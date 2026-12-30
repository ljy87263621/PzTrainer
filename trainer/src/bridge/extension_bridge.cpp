#include "bridge/extension_bridge.hpp"
#include "bridge/creation_ticket.hpp"
#include "bridge/pienz_snapshot.hpp"

#include <Windows.h>
#include <algorithm>
#include <chrono>
#include <sstream>
#include <unordered_map>

#include "bridge/jni_game_bridge.hpp"
#include "bridge/local_player_access.hpp"
#include "bridge/lua_ui_bridge.hpp"
#include "features/vehicle/vehicle_physics_bridge.hpp"
#include "features/visual/item_esp_settings.hpp"
#include "settings/ui_preferences.hpp"

namespace pztrainer::bridge {
namespace {

ExtensionOptions g_options;
std::string g_status = "等待游戏 Java 桥接";
std::string g_native_error;
std::string g_catalogue;
std::string g_pienz_catalogue;
std::vector<CreationOption> g_creation;
std::vector<PienzBuildCatalogEntry> g_pienz_build_catalog;
std::string g_pienz_sprite_payload;
std::vector<PienzSpriteImage> g_pienz_sprite_images;
std::vector<PienzTaskStatus> g_pienz_tasks;
std::vector<PienzPlayerEntry> g_pienz_players;
std::string g_heartbeat;
std::unordered_map<std::string, std::string> g_access;
std::chrono::steady_clock::time_point g_access_time{};
jclass g_runtime = nullptr;
jmethodID g_update = nullptr;
jmethodID g_item_esp = nullptr;
jmethodID g_item_status = nullptr;
jmethodID g_option_restriction = nullptr;
std::string g_item_message = "等待游戏角色";
jmethodID g_snapshot = nullptr;
jmethodID g_command = nullptr;
std::chrono::steady_clock::time_point g_next_update{};

bool ClearException(JNIEnv* env) {
    if (!env->ExceptionCheck()) return false;
    env->ExceptionClear();
    g_status = "扩展接口执行失败，请检查游戏版本与内嵌桥接";
    return true;
}

jstring ToJava(JNIEnv* env, const std::string& value) {
    const int count = MultiByteToWideChar(CP_UTF8, MB_ERR_INVALID_CHARS,
        value.data(), static_cast<int>(value.size()), nullptr, 0);
    if (count == 0 && !value.empty()) return nullptr;
    std::wstring wide(count, L'\0');
    if (count > 0) MultiByteToWideChar(CP_UTF8, MB_ERR_INVALID_CHARS,
        value.data(), static_cast<int>(value.size()), wide.data(), count);
    return env->NewString(reinterpret_cast<const jchar*>(wide.data()), count);
}

std::string FromJava(JNIEnv* env, jstring value) {
    if (value == nullptr) return {};
    const jsize length = env->GetStringLength(value);
    const jchar* chars = env->GetStringChars(value, nullptr);
    if (chars == nullptr) return {};
    const int count = WideCharToMultiByte(CP_UTF8, 0,
        reinterpret_cast<const wchar_t*>(chars), length, nullptr, 0, nullptr, nullptr);
    std::string result(count, '\0');
    if (count > 0) WideCharToMultiByte(CP_UTF8, 0,
        reinterpret_cast<const wchar_t*>(chars), length, result.data(), count, nullptr, nullptr);
    env->ReleaseStringChars(value, chars);
    return result;
}

bool Initialize(JNIEnv* env) {
    if (g_runtime != nullptr) return true;
    jclass local = LoadEmbeddedJavaClass(env, "pztrainer.extensions.ExtensionRuntime", g_status);
    if (local == nullptr) return false;
    g_update = env->GetStaticMethodID(local, "update", "(IIZZ)V");
    g_snapshot = env->GetStaticMethodID(local, "snapshot", "()Ljava/lang/String;");
    g_command = env->GetStaticMethodID(local, "command", "(Ljava/lang/String;Ljava/lang/String;I)Z");
    g_item_esp = env->GetStaticMethodID(local, "itemEsp", "(IIIFFFFLjava/lang/String;)V");
    g_item_status = env->GetStaticMethodID(local, "itemEspStatus", "()Ljava/lang/String;");
    g_option_restriction = env->GetStaticMethodID(local, "nativeOptionRestriction",
        "(Lzombie/characters/IsoPlayer;Z)Ljava/lang/String;");
    if (!ClearException(env) && g_update && g_snapshot && g_command && g_item_esp &&
        g_item_status && g_option_restriction)
        g_runtime = static_cast<jclass>(env->NewGlobalRef(local));
    env->DeleteLocalRef(local);
    return g_runtime != nullptr;
}

void UpdateItemEsp(JNIEnv* env) {
    using namespace features::visual;
    const auto& options = GetItemEspSettings();
    static ItemEspSettings last;
    static bool sent = false;
    if (!sent || last.enabled != options.enabled || last.show_names != options.show_names ||
        last.show_icons != options.show_icons || last.visible_names != options.visible_names ||
        last.visible_icons != options.visible_icons || last.show_ground != options.show_ground ||
        last.show_containers != options.show_containers || last.range != options.range ||
        last.maximum != options.maximum || last.color != options.color || last.blacklist != options.blacklist) {
        std::string types;
        for (const auto& name : options.blacklist) {
            if (name.empty() || name.find_first_of("\r\n") != std::string::npos) continue;
            types += name;
            types.push_back('\n');
        }
        jstring blacklist = ToJava(env, types);
        if (ClearException(env) || !blacklist) {
            g_item_message = "无法同步物品黑名单";
            return;
        }
        const jint flags = (options.enabled ? 1 : 0) | (options.show_names ? 2 : 0) |
            (options.show_icons ? 4 : 0) | (options.visible_names ? 8 : 0) |
            (options.visible_icons ? 16 : 0) | (options.show_ground ? 32 : 0) |
            (options.show_containers ? 64 : 0);
        env->CallStaticVoidMethod(g_runtime, g_item_esp, flags, options.range, options.maximum,
            options.color[0], options.color[1], options.color[2], options.color[3], blacklist);
        env->DeleteLocalRef(blacklist);
        if (ClearException(env)) {
            g_item_message = "物品 ESP 设置未能应用";
            return;
        }
        last = options;
        sent = true;
    }
    if (!options.enabled) {
        g_item_message = "物品 ESP 已关闭";
        return;
    }
    jstring message = static_cast<jstring>(env->CallStaticObjectMethod(g_runtime, g_item_status));
    if (!ClearException(env)) g_item_message = FromJava(env, message);
    if (message) env->DeleteLocalRef(message);
}

}  // namespace

ExtensionOptions& GetExtensionOptions() { return g_options; }
const std::string& GetExtensionStatus() { return g_status; }
const std::string& GetItemEspStatus() { return g_item_message; }
const std::vector<CreationOption>& GetCreationOptions() { return g_creation; }
const std::vector<PienzBuildCatalogEntry>& GetPienzBuildCatalog() { return g_pienz_build_catalog; }
const std::vector<PienzSpriteImage>& GetPienzSpriteImages() { return g_pienz_sprite_images; }
const std::vector<PienzTaskStatus>& GetPienzTaskStatuses() {
    static const std::vector<PienzTaskStatus> empty;
    return std::chrono::steady_clock::now() - g_access_time > std::chrono::seconds(2) ? empty : g_pienz_tasks;
}
const std::vector<PienzPlayerEntry>& GetPienzPlayers() {
    static const std::vector<PienzPlayerEntry> empty;
    return std::chrono::steady_clock::now() - g_access_time > std::chrono::seconds(2) ? empty : g_pienz_players;
}
bool ExtensionBridgeReady() { return g_runtime != nullptr; }

std::string NativeOptionDisabledReason(JNIEnv* env, jobject player, NativePlayerOption option) {
    if (!env || !player || !g_runtime) return "等待角色与游戏桥接";
    jstring result = static_cast<jstring>(env->CallStaticObjectMethod(g_runtime,
        g_option_restriction, player, option == NativePlayerOption::TimedAction ? JNI_TRUE : JNI_FALSE));
    if (ClearException(env) || !result) return "无法确认当前角色权限";
    std::string reason = FromJava(env, result);
    env->DeleteLocalRef(result);
    return ClearException(env) ? "无法确认当前角色权限" : reason;
}
std::string ExtensionDisabledReason(const std::string& key) {
    if (!ExtensionBridgeReady()) return "等待游戏桥接初始化";
    if (settings::IsSafeModeEnabled() && key.rfind("pienz_", 0) == 0)
        return "安全模式已开启，扩展操作已暂停";
    if (std::chrono::steady_clock::now() - g_access_time > std::chrono::seconds(2)) return "等待会话状态更新";
    const auto found = g_access.find(key);
    return found == g_access.end() ? "等待功能状态更新" : found->second;
}

void UpdateExtensionBridge(bool controls_blocked) {
    const auto now = std::chrono::steady_clock::now();
    if (now < g_next_update) return;
    g_next_update = now + std::chrono::milliseconds(g_runtime == nullptr ? 1000 : 100);
    JNIEnv* env = GetCurrentJniEnvironment();
    if (env == nullptr || !Initialize(env)) return;
    UpdateItemEsp(env);
    if ((g_options.flags & 1024) != 0 && ExtensionDisabledReason("flag:1024").empty() &&
        !features::EnsureVehiclePhysicsBridge(env, g_status)) {
        g_native_error = g_status;
        g_options.flags &= ~1024;
        return;
    }
    if ((g_options.flags & 1024) != 0) g_native_error.clear();
    env->CallStaticVoidMethod(g_runtime, g_update,
        g_options.flags & 2047, std::clamp(g_options.kill_range, 1, 30),
        controls_blocked ? JNI_TRUE : JNI_FALSE,
        settings::IsSafeModeEnabled() ? JNI_TRUE : JNI_FALSE);
    if (ClearException(env)) return;
    jstring result = static_cast<jstring>(env->CallStaticObjectMethod(g_runtime, g_snapshot));
    if (ClearException(env)) { if (result) env->DeleteLocalRef(result); return; }
    std::string text = FromJava(env, result);
    if (result) env->DeleteLocalRef(result);
    const auto heartbeat_separator = text.find('\x18');
    if (heartbeat_separator == std::string::npos) {
        g_access.clear(); g_pienz_tasks.clear(); g_pienz_players.clear();
        g_status = "桥接快照协议不匹配，请重新构建完整包";
        return;
    }
    const auto heartbeat = text.substr(heartbeat_separator + 1);
    if (heartbeat != g_heartbeat) { g_heartbeat = heartbeat; g_access_time = now; }
    text.resize(heartbeat_separator);
    const auto roster_separator = text.find('\x19');
    g_pienz_players = ParsePienzPlayers(roster_separator == std::string::npos ? "" : text.substr(roster_separator + 1));
    if (roster_separator != std::string::npos) text.resize(roster_separator);
    const auto task_separator = text.find('\x1a');
    g_pienz_tasks = ParsePienzTasks(task_separator == std::string::npos ? "" : text.substr(task_separator + 1));
    if (task_separator != std::string::npos) text.resize(task_separator);
    const auto access_end = text.find('\x1d');
    if (access_end == std::string::npos) { g_access.clear(); return; }
    g_access.clear();
    std::istringstream access_lines(text.substr(0, access_end));
    std::string access_line;
    while (std::getline(access_lines, access_line)) {
        const auto tab = access_line.find('\t');
        if (tab != std::string::npos) g_access.emplace(access_line.substr(0, tab), access_line.substr(tab + 1));
    }
    text.erase(0, access_end + 1);
    const auto separator = text.find('\x1e');
    g_status = (g_native_error.empty() ? "" : g_native_error + "\n") + text.substr(0, separator);
    const std::string payload = separator == std::string::npos ? "" : text.substr(separator + 1);
    const auto build_separator = payload.find('\x1f');
    const std::string catalogue = build_separator == std::string::npos ? payload : payload.substr(0, build_separator);
    const std::string build_payload = build_separator == std::string::npos ? "" : payload.substr(build_separator + 1);
    const auto image_separator = build_payload.find('\x1c');
    const std::string build_catalogue = image_separator == std::string::npos ? build_payload : build_payload.substr(0, image_separator);
    const std::string sprite_payload = image_separator == std::string::npos ? "" : build_payload.substr(image_separator + 1);
    if (catalogue != g_catalogue) {
        g_catalogue = catalogue;
        g_creation.clear();
        std::istringstream lines(catalogue);
        std::string line;
        while (std::getline(lines, line)) {
            const auto first = line.find('\t');
            const auto second = first == std::string::npos ? first : line.find('\t', first + 1);
            if (second == std::string::npos) continue;
            g_creation.push_back({line.substr(0, first), line.substr(first + 1, second - first - 1), line.substr(second + 1)});
        }
    }
    std::string line;
    if (build_catalogue != g_pienz_catalogue) {
        g_pienz_catalogue = build_catalogue;
        g_pienz_build_catalog.clear();
        std::istringstream build_lines(build_catalogue);
        while (std::getline(build_lines, line)) {
        std::vector<std::string> fields;
        std::size_t start = 0;
        while (start <= line.size()) {
            const auto end = line.find('\t', start);
            fields.push_back(line.substr(start, end == std::string::npos ? end : end - start));
            if (end == std::string::npos) break;
            start = end + 1;
        }
        if (fields.size() < 9) continue;
        int kind = 0;
        int build_kind = 0;
        try {
            kind = std::stoi(fields[0]);
            build_kind = std::stoi(fields[5]);
        } catch (...) { continue; }
            if (kind == 18) {
            PienzBuildCatalogEntry entry;
            entry.kind = kind;
            entry.build_kind = build_kind;
            entry.definition = fields[1];
            entry.label = fields[2];
            entry.category = fields[3];
            entry.group = fields[4];
            g_pienz_build_catalog.push_back(std::move(entry));
            } else if (kind == 19 && !g_pienz_build_catalog.empty()) {
            auto found = std::find_if(g_pienz_build_catalog.rbegin(), g_pienz_build_catalog.rend(),
                [&fields](const PienzBuildCatalogEntry& entry) { return entry.definition == fields[1]; });
            if (found != g_pienz_build_catalog.rend()) {
                if (found->source_mod.empty()) found->source_mod = fields[3];
                if (!fields[2].empty() && found->sprites.size() < 16) found->sprites.push_back(fields[2]);
            }
            }
        }
    }
    if (sprite_payload == g_pienz_sprite_payload) return;
    g_pienz_sprite_payload = sprite_payload;
    g_pienz_sprite_images.clear();
    std::istringstream sprite_lines(sprite_payload);
    while (std::getline(sprite_lines, line)) {
        std::vector<std::string> fields;
        std::size_t start = 0;
        while (start <= line.size()) {
            const auto end = line.find('\t', start);
            fields.push_back(line.substr(start, end == std::string::npos ? end : end - start));
            if (end == std::string::npos) break;
            start = end + 1;
        }
        if (fields.size() != 12) continue;
        try {
            PienzSpriteImage image;
            image.sprite = fields[0];
            image.texture_id = std::stoi(fields[1]);
            image.x_start = std::stof(fields[2]); image.y_start = std::stof(fields[3]);
            image.x_end = std::stof(fields[4]); image.y_end = std::stof(fields[5]);
            image.width = std::stoi(fields[6]); image.height = std::stoi(fields[7]);
            image.width_orig = std::stoi(fields[8]); image.height_orig = std::stoi(fields[9]);
            image.offset_x = std::stof(fields[10]); image.offset_y = std::stof(fields[11]);
            if (image.texture_id > 0 && !image.sprite.empty()) g_pienz_sprite_images.push_back(std::move(image));
        } catch (...) {}
    }
}

bool QueueExtensionCommand(const char* action, const std::string& payload, int radius) {
    const std::string reason = ExtensionDisabledReason(action);
    if (!reason.empty()) { g_status = reason; return false; }
    JNIEnv* env = GetCurrentJniEnvironment();
    if (env == nullptr || g_runtime == nullptr) { g_status = "扩展桥接尚未就绪"; return false; }
    jstring name = ToJava(env, action);
    std::string encoded=payload;
    const std::string operation=action;
    if (operation.rfind("creator_",0)==0 && operation!="creator_refresh") {
        const auto session=std::find_if(g_creation.begin(),g_creation.end(),[](const CreationOption& row) { return row.kind=="session"; });
        if (session==g_creation.end() || !BuildCreationTicket(session->key,payload,encoded)) {
            env->DeleteLocalRef(name);g_status="创建接口缺少会话身份，请刷新创建界面";return false;
        }
    }
    jstring value = ToJava(env, encoded);
    bool accepted = false;
    if (!ClearException(env) && name && value) {
        accepted = env->CallStaticBooleanMethod(g_runtime, g_command,
            name, value, std::clamp(radius, 1, 15)) == JNI_TRUE;
        if (ClearException(env)) accepted = false;
    }
    if (name) env->DeleteLocalRef(name);
    if (value) env->DeleteLocalRef(value);
    g_status = accepted ? "已提交，等待游戏主线程执行" : "操作未提交，请等待上一项操作完成";
    return accepted;
}

bool QueuePienzLoadedCorpseCleanup() {
    if (settings::IsSafeModeEnabled()) {
        g_status = "安全模式已开启：PienZ 已加载区块尸体清理已禁用";
        return false;
    }
    return QueueExtensionCommand("pienz_corpses_loaded", {}, 1);
}

}  // namespace pztrainer::bridge
