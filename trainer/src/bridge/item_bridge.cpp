#include "bridge/item_bridge.hpp"
#include "bridge/moveable_item_catalog.hpp"
#include "bridge/recorded_media_catalog.hpp"
#include "bridge/item_catalog_search.hpp"

#include "vmprotect.hpp"

#include <jni.h>

#include <algorithm>
#include <chrono>
#include <string>
#include <utility>

#include "bridge/jni_game_bridge.hpp"
#include "bridge/main_thread_invoker.hpp"

namespace pztrainer::bridge {
namespace {

struct Bindings {
    bool ready = false;
    jclass game_client = nullptr;
    jclass game_server = nullptr;
    jclass iso_player = nullptr;
    jclass script_manager = nullptr;
    jclass array_list = nullptr;
    jclass script_item = nullptr;
    jclass texture = nullptr;
    jfieldID client_flag = nullptr;
    jfieldID server_flag = nullptr;
    jfieldID script_manager_instance = nullptr;
    jmethodID get_player = nullptr;
    jmethodID get_all_items = nullptr;
    jmethodID list_size = nullptr;
    jmethodID list_get = nullptr;
    jmethodID item_hidden = nullptr;
    jmethodID item_obsolete = nullptr;
    jmethodID item_full_name = nullptr;
    jmethodID item_display_name = nullptr;
    jmethodID item_category = nullptr;
    jmethodID item_texture = nullptr;
    jmethodID player_dead = nullptr;
    jmethodID get_inventory = nullptr;
    jmethodID get_square = nullptr;
    jmethodID texture_id = nullptr;
    jmethodID texture_x_start = nullptr;
    jmethodID texture_y_start = nullptr;
    jmethodID texture_x_end = nullptr;
    jmethodID texture_y_end = nullptr;
    jmethodID texture_width = nullptr;
    jmethodID texture_height = nullptr;
};

Bindings g_bindings;
std::vector<ItemCatalogEntry> g_catalog;
std::string g_catalog_status;
ItemSpawnResult g_last_result;

struct LocalSpawnTask {
    std::string full_type;
    int requested_count = 0;
    ItemSpawnDestination destination = ItemSpawnDestination::Backpack;
    jobject player = nullptr;
    AsyncObjectMethodCall call;
};

LocalSpawnTask g_local_spawn_task;
constexpr std::chrono::milliseconds kLocalSpawnStageTimeout{2000};

bool ClearException(JNIEnv* env) {
    if (!env->ExceptionCheck()) return false;
    env->ExceptionClear();
    return true;
}

jclass LoadGlobalClass(JNIEnv* env, const char* binary_name) {
    jclass class_loader_class = env->FindClass("java/lang/ClassLoader");
    if (ClearException(env) || class_loader_class == nullptr) return nullptr;
    const jmethodID get_system_loader = env->GetStaticMethodID(
        class_loader_class, "getSystemClassLoader", "()Ljava/lang/ClassLoader;");
    const jmethodID load_class = env->GetMethodID(
        class_loader_class, "loadClass", "(Ljava/lang/String;)Ljava/lang/Class;");
    jobject loader = get_system_loader == nullptr
        ? nullptr
        : env->CallStaticObjectMethod(class_loader_class, get_system_loader);
    env->DeleteLocalRef(class_loader_class);
    if (ClearException(env) || loader == nullptr || load_class == nullptr) {
        if (loader != nullptr) env->DeleteLocalRef(loader);
        return nullptr;
    }

    std::string dotted_name(binary_name);
    std::replace(dotted_name.begin(), dotted_name.end(), '/', '.');
    jstring name = env->NewStringUTF(dotted_name.c_str());
    jclass local = name == nullptr
        ? nullptr
        : static_cast<jclass>(env->CallObjectMethod(loader, load_class, name));
    if (name != nullptr) env->DeleteLocalRef(name);
    env->DeleteLocalRef(loader);
    if (ClearException(env) || local == nullptr) return nullptr;
    jclass global = static_cast<jclass>(env->NewGlobalRef(local));
    env->DeleteLocalRef(local);
    return global;
}

std::string JavaString(JNIEnv* env, jstring value) {
    if (value == nullptr) return {};
    const char* utf = env->GetStringUTFChars(value, nullptr);
    if (ClearException(env) || utf == nullptr) return {};
    std::string result(utf);
    env->ReleaseStringUTFChars(value, utf);
    return result;
}

PZ_VMP_NOINLINE bool Initialize(JNIEnv* env) {
    if (g_bindings.ready) return true;
    PZ_VMP_BEGIN_MUTATION("PZ.DLL.ItemCoreBindings");
    g_bindings.game_client = LoadGlobalClass(env, "zombie/network/GameClient");
    g_bindings.game_server = LoadGlobalClass(env, "zombie/network/GameServer");
    g_bindings.iso_player = LoadGlobalClass(env, "zombie/characters/IsoPlayer");
    g_bindings.script_manager = LoadGlobalClass(env, "zombie/scripting/ScriptManager");
    g_bindings.array_list = LoadGlobalClass(env, "java/util/ArrayList");
    g_bindings.script_item = LoadGlobalClass(env, "zombie/scripting/objects/Item");
    g_bindings.texture = LoadGlobalClass(env, "zombie/core/textures/Texture");
    if (g_bindings.game_client == nullptr || g_bindings.game_server == nullptr ||
        g_bindings.iso_player == nullptr || g_bindings.script_manager == nullptr ||
        g_bindings.array_list == nullptr || g_bindings.script_item == nullptr ||
        g_bindings.texture == nullptr) {
        return false;
    }

    g_bindings.client_flag = env->GetStaticFieldID(g_bindings.game_client, "client", "Z");
    g_bindings.server_flag = env->GetStaticFieldID(g_bindings.game_server, "server", "Z");
    g_bindings.script_manager_instance = env->GetStaticFieldID(
        g_bindings.script_manager, "instance", "Lzombie/scripting/ScriptManager;");
    g_bindings.get_player = env->GetStaticMethodID(
        g_bindings.iso_player, "getInstance", "()Lzombie/characters/IsoPlayer;");
    g_bindings.get_all_items = env->GetMethodID(
        g_bindings.script_manager, "getAllItems", "()Ljava/util/ArrayList;");
    g_bindings.list_size = env->GetMethodID(g_bindings.array_list, "size", "()I");
    g_bindings.list_get = env->GetMethodID(
        g_bindings.array_list, "get", "(I)Ljava/lang/Object;");
    g_bindings.item_hidden = env->GetMethodID(g_bindings.script_item, "isHidden", "()Z");
    g_bindings.item_obsolete = env->GetMethodID(g_bindings.script_item, "getObsolete", "()Z");
    g_bindings.item_full_name = env->GetMethodID(
        g_bindings.script_item, "getFullName", "()Ljava/lang/String;");
    g_bindings.item_display_name = env->GetMethodID(
        g_bindings.script_item, "getDisplayName", "()Ljava/lang/String;");
    g_bindings.item_category = env->GetMethodID(
        g_bindings.script_item, "getDisplayCategory", "()Ljava/lang/String;");
    g_bindings.item_texture = env->GetMethodID(
        g_bindings.script_item, "getNormalTexture", "()Lzombie/core/textures/Texture;");
    g_bindings.player_dead = env->GetMethodID(g_bindings.iso_player, "isDead", "()Z");
    g_bindings.get_inventory = env->GetMethodID(
        g_bindings.iso_player, "getInventory", "()Lzombie/inventory/ItemContainer;");
    g_bindings.get_square = env->GetMethodID(
        g_bindings.iso_player, "getCurrentSquare", "()Lzombie/iso/IsoGridSquare;");
    g_bindings.texture_id = env->GetMethodID(g_bindings.texture, "getID", "()I");
    g_bindings.texture_x_start = env->GetMethodID(g_bindings.texture, "getXStart", "()F");
    g_bindings.texture_y_start = env->GetMethodID(g_bindings.texture, "getYStart", "()F");
    g_bindings.texture_x_end = env->GetMethodID(g_bindings.texture, "getXEnd", "()F");
    g_bindings.texture_y_end = env->GetMethodID(g_bindings.texture, "getYEnd", "()F");
    g_bindings.texture_width = env->GetMethodID(g_bindings.texture, "getWidth", "()I");
    g_bindings.texture_height = env->GetMethodID(g_bindings.texture, "getHeight", "()I");
    g_bindings.ready = !ClearException(env) && g_bindings.client_flag != nullptr &&
        g_bindings.server_flag != nullptr && g_bindings.player_dead != nullptr &&
        g_bindings.get_inventory != nullptr && g_bindings.get_square != nullptr &&
        g_bindings.script_manager_instance != nullptr &&
        g_bindings.get_player != nullptr && g_bindings.get_all_items != nullptr &&
        g_bindings.list_size != nullptr && g_bindings.list_get != nullptr &&
        g_bindings.item_hidden != nullptr && g_bindings.item_obsolete != nullptr &&
        g_bindings.item_full_name != nullptr && g_bindings.item_display_name != nullptr &&
        g_bindings.item_category != nullptr && g_bindings.item_texture != nullptr &&
        g_bindings.texture_id != nullptr && g_bindings.texture_x_start != nullptr &&
        g_bindings.texture_y_start != nullptr && g_bindings.texture_x_end != nullptr &&
        g_bindings.texture_y_end != nullptr && g_bindings.texture_width != nullptr &&
        g_bindings.texture_height != nullptr;
    PZ_VMP_END();
    return g_bindings.ready;
}

void DeleteLocalRef(JNIEnv* env, jobject value) {
    if (value != nullptr) env->DeleteLocalRef(value);
}

void DeleteGlobalRef(JNIEnv* env, jobject& value) {
    if (value != nullptr) env->DeleteGlobalRef(value);
    value = nullptr;
}

void ResetLocalSpawnTask(JNIEnv* env) {
    ResetObjectMethodCall(env, g_local_spawn_task.call);
    DeleteGlobalRef(env, g_local_spawn_task.player);
    g_local_spawn_task = LocalSpawnTask{};
    g_last_result.pending = false;
}

void FailLocalSpawnTask(JNIEnv* env, const std::string& reason) {
    g_last_result.message = "生成失败：" + g_local_spawn_task.full_type + " · " + reason;
    if (g_last_result.created_count > 0) {
        g_last_result.message += "（已完成 " + std::to_string(g_last_result.created_count) + " 个）";
    }
    ResetLocalSpawnTask(env);
}

bool QueueLocalItem(JNIEnv* env, LocalSpawnTask& task, std::string& error) {
    jclass helper = PreparedSpawnItemHelper(env, error);
    if (!helper) return false;
    jmethodID constructor = env->GetMethodID(
        helper, "<init>", "(Lzombie/characters/IsoPlayer;Ljava/lang/String;ZJ)V");
    if (ClearException(env) || !constructor) {
        error = "本地物品组件版本不匹配";
        return false;
    }
    jstring key = env->NewStringUTF(task.full_type.c_str());
    jobject request = key ? env->NewObject(helper, constructor, task.player, key,
        task.destination == ItemSpawnDestination::Ground ? JNI_TRUE : JNI_FALSE,
        static_cast<jlong>(kLocalSpawnStageTimeout.count())) : nullptr;
    DeleteLocalRef(env, key);
    const bool queued = !ClearException(env) && request &&
        QueueObjectMethodOnMainThread(env, request, "execute", {}, task.call);
    DeleteLocalRef(env, request);
    return queued;
}

void AdvanceLocalSpawnTask(JNIEnv* env) {
    LocalSpawnTask& task = g_local_spawn_task;
    if (const char* reason = ItemSpawnBlockReason(GetItemSessionMode(task.destination))) {
        FailLocalSpawnTask(env, reason);
        return;
    }
    jobject player = env->CallStaticObjectMethod(g_bindings.iso_player, g_bindings.get_player);
    const bool same_player = !ClearException(env) && player && env->IsSameObject(player, task.player);
    DeleteLocalRef(env, player);
    if (!same_player) {
        FailLocalSpawnTask(env, "当前角色已切换");
        return;
    }

    std::string error;
    if (!task.call.queue_item) {
        if (!QueueLocalItem(env, task, error)) {
            FailLocalSpawnTask(env, error.empty() ? "无法提交主线程任务" : error);
        }
        return;
    }
    jobject item = nullptr;
    const auto state = PollObjectMethodOnMainThread(
        env, task.call, kLocalSpawnStageTimeout, &item, &error);
    if (state == AsyncObjectMethodState::Pending) return;
    const bool inserted = state == AsyncObjectMethodState::Succeeded && item != nullptr;
    DeleteLocalRef(env, item);
    if (!inserted) {
        if (state == AsyncObjectMethodState::TimedOut) error = "主线程任务超时，已停止后续生成";
        FailLocalSpawnTask(env, error.empty() ? "物品或生成目标不可用" : error);
        return;
    }

    ++g_last_result.created_count;
    const auto count = std::to_string(g_last_result.created_count);
    if (g_last_result.created_count == task.requested_count) {
        g_last_result.succeeded = true;
        g_last_result.message = "已生成 " + count +
            (task.destination == ItemSpawnDestination::Backpack ? " 个到背包" : " 个到地面");
        ResetLocalSpawnTask(env);
    } else {
        g_last_result.message = "正在生成 " + task.full_type + " · " + count +
            "/" + std::to_string(task.requested_count);
    }
}

}  // namespace

bool RefreshItemCatalogInternal(bool force_refresh) {
    JNIEnv* env = GetCurrentJniEnvironment();
    if (env == nullptr || !Initialize(env)) return false;
    if (!force_refresh && !g_catalog.empty()) return true;

    jobject manager = env->GetStaticObjectField(
        g_bindings.script_manager, g_bindings.script_manager_instance);
    jobject items = manager == nullptr
        ? nullptr
        : env->CallObjectMethod(manager, g_bindings.get_all_items);
    if (manager != nullptr) env->DeleteLocalRef(manager);
    if (ClearException(env) || items == nullptr) {
        if (items != nullptr) env->DeleteLocalRef(items);
        return false;
    }

    const jint count = env->CallIntMethod(items, g_bindings.list_size);
    if (ClearException(env) || count <= 0) {
        env->DeleteLocalRef(items);
        return false;
    }
    std::vector<ItemCatalogEntry> refreshed_catalog;
    refreshed_catalog.reserve(static_cast<std::size_t>(count));
    for (jint index = 0; index < count; ++index) {
        jobject item = env->CallObjectMethod(items, g_bindings.list_get, index);
        if (ClearException(env) || item == nullptr) {
            if (item != nullptr) env->DeleteLocalRef(item);
            continue;
        }
        const bool hidden = env->CallBooleanMethod(item, g_bindings.item_hidden) == JNI_TRUE;
        const bool obsolete = env->CallBooleanMethod(item, g_bindings.item_obsolete) == JNI_TRUE;
        if (ClearException(env) || hidden || obsolete) {
            env->DeleteLocalRef(item);
            continue;
        }

        jstring full_name = static_cast<jstring>(
            env->CallObjectMethod(item, g_bindings.item_full_name));
        jstring display_name = static_cast<jstring>(
            env->CallObjectMethod(item, g_bindings.item_display_name));
        jstring category = static_cast<jstring>(
            env->CallObjectMethod(item, g_bindings.item_category));
        ItemCatalogEntry entry{};
        entry.full_type = JavaString(env, full_name);
        entry.display_name = JavaString(env, display_name);
        entry.category = JavaString(env, category);
        entry.spawn_method_mask = ItemSpawnMethodMask(ItemSpawnMethod::Game);
        if (full_name != nullptr) env->DeleteLocalRef(full_name);
        if (display_name != nullptr) env->DeleteLocalRef(display_name);
        if (category != nullptr) env->DeleteLocalRef(category);
        if (ClearException(env) || entry.full_type.empty() || entry.display_name.empty()) {
            env->DeleteLocalRef(item);
            continue;
        }
        if (entry.category.empty()) entry.category = "其他";

        jobject texture = env->CallObjectMethod(item, g_bindings.item_texture);
        if (texture != nullptr && !ClearException(env)) {
            const jint texture_id = env->CallIntMethod(texture, g_bindings.texture_id);
            entry.texture_id = texture_id > 0 ? static_cast<unsigned int>(texture_id) : 0;
            entry.uv_min_x = env->CallFloatMethod(texture, g_bindings.texture_x_start);
            entry.uv_min_y = env->CallFloatMethod(texture, g_bindings.texture_y_start);
            entry.uv_max_x = env->CallFloatMethod(texture, g_bindings.texture_x_end);
            entry.uv_max_y = env->CallFloatMethod(texture, g_bindings.texture_y_end);
            entry.texture_width = env->CallIntMethod(texture, g_bindings.texture_width);
            entry.texture_height = env->CallIntMethod(texture, g_bindings.texture_height);
            ClearException(env);
            env->DeleteLocalRef(texture);
        } else {
            ClearException(env);
        }
        env->DeleteLocalRef(item);
        refreshed_catalog.push_back(std::move(entry));
    }
    env->DeleteLocalRef(items);
    const std::size_t regular_count = refreshed_catalog.size();
    std::string moveable_error;
    const std::size_t furniture_count = AppendMoveableItemCatalog(env, refreshed_catalog, moveable_error);
    std::string media_error;
    const std::size_t media_count=AppendRecordedMediaCatalog(env,refreshed_catalog,media_error);
    std::sort(refreshed_catalog.begin(), refreshed_catalog.end(),
              [](const ItemCatalogEntry& left, const ItemCatalogEntry& right) {
                  if (left.category != right.category) return left.category < right.category;
                  if (left.display_name != right.display_name) return left.display_name < right.display_name;
                  return left.full_type < right.full_type;
              });
    if (refreshed_catalog.empty()) return false;
    g_catalog = std::move(refreshed_catalog);
    g_catalog_status = "普通物品 " + std::to_string(regular_count) +
        " · 家具图块物品 " + std::to_string(furniture_count);
    g_catalog_status += " · 录制节目 " + std::to_string(media_count);
    if (!moveable_error.empty()) g_catalog_status += " · " + moveable_error;
    if (!media_error.empty()) g_catalog_status += " · " + media_error;
    return true;
}

bool RefreshItemCatalog() {
    return RefreshItemCatalogInternal(false);
}

bool ForceRefreshItemCatalog() {
    return RefreshItemCatalogInternal(true);
}

const std::string& GetItemCatalogStatus() { return g_catalog_status; }

void UpdateItemBridge() {
    if (!g_last_result.pending) return;
    JNIEnv* env = GetCurrentJniEnvironment();
    if (env) AdvanceLocalSpawnTask(env);
}

const std::vector<ItemCatalogEntry>& GetItemCatalog() {
    return g_catalog;
}

const ItemSpawnResult& GetLastItemSpawnResult() {
    return g_last_result;
}

ItemSessionMode GetItemSessionMode(ItemSpawnDestination destination) {
    JNIEnv* env = GetCurrentJniEnvironment();
    if (env == nullptr || !Initialize(env)) return ItemSessionMode::Unknown;
    const bool multiplayer_client =
        env->GetStaticBooleanField(
            g_bindings.game_client, g_bindings.client_flag) == JNI_TRUE;
    const bool multiplayer_server =
        env->GetStaticBooleanField(
            g_bindings.game_server, g_bindings.server_flag) == JNI_TRUE;
    if (ClearException(env)) return ItemSessionMode::Unknown;
    if (multiplayer_client) return ItemSessionMode::MultiplayerClient;
    if (multiplayer_server) return ItemSessionMode::DedicatedServer;
    jobject player = env->CallStaticObjectMethod(g_bindings.iso_player, g_bindings.get_player);
    if (ClearException(env)) return ItemSessionMode::Unknown;
    if (!player) return ItemSessionMode::NoPlayer;
    const bool dead = env->CallBooleanMethod(player, g_bindings.player_dead) == JNI_TRUE;
    const bool ground = destination == ItemSpawnDestination::Ground;
    const auto getter = ground ? g_bindings.get_square : g_bindings.get_inventory;
    jobject target = dead || env->ExceptionCheck() ? nullptr : env->CallObjectMethod(player, getter);
    DeleteLocalRef(env, player);
    const bool available = target != nullptr;
    DeleteLocalRef(env, target);
    if (ClearException(env)) return ItemSessionMode::Unknown;
    if (dead) return ItemSessionMode::NoPlayer;
    if (!available) return ground ? ItemSessionMode::NoSquare : ItemSessionMode::NoInventory;
    return ItemSessionMode::Local;
}

const char* ItemSpawnBlockReason(ItemSessionMode mode) {
    switch (mode) {
        case ItemSessionMode::Local: return nullptr;
        case ItemSessionMode::NoPlayer: return "请先进入存档并选择存活的角色";
        case ItemSessionMode::NoInventory: return "当前角色的背包尚未就绪";
        case ItemSessionMode::NoSquare: return "当前角色所在的地块尚未加载";
        case ItemSessionMode::MultiplayerClient:
        case ItemSessionMode::DedicatedServer:
            return "联机时仅可浏览目录，授权管理员可使用游戏内的添加物品功能";
        default: return "无法确认当前会话，暂时无法生成物品";
    }
}

PZ_VMP_NOINLINE const ItemSpawnResult& SpawnItem(const std::string& full_type, int quantity,
                                 ItemSpawnDestination destination,
                                 ItemSpawnMethod method) {
    PZ_VMP_BEGIN_MUTATION("PZ.DLL.ItemSpawnDispatch");
    if (g_last_result.pending) {
        g_last_result.message = "已有单机生成任务正在执行：" +
            g_local_spawn_task.full_type + " · " +
            std::to_string(g_last_result.created_count) + "/" +
            std::to_string(g_local_spawn_task.requested_count);
        return g_last_result;
    }
    g_last_result = ItemSpawnResult{};
    g_last_result.attempted = true;
    if (!PreparedItemSupportsMethod(full_type, method) ||
        (destination != ItemSpawnDestination::Backpack && destination != ItemSpawnDestination::Ground)) {
        g_last_result.message = "物品类型或生成方式无效";
        return g_last_result;
    }
    if (const char* reason = ItemSpawnBlockReason(GetItemSessionMode(destination))) {
        g_last_result.message = reason;
        return g_last_result;
    }
    JNIEnv* env = GetCurrentJniEnvironment();
    if (!env) {
        g_last_result.message = "物品桥接尚未初始化";
        return g_last_result;
    }
    const int safe_quantity = std::clamp(quantity, 1, 100);
    jobject player = env->CallStaticObjectMethod(g_bindings.iso_player, g_bindings.get_player);
    if (ClearException(env) || player == nullptr) {
        if (player != nullptr) env->DeleteLocalRef(player);
        g_last_result.message = "请先进入单机存档";
        return g_last_result;
    }
    g_local_spawn_task = LocalSpawnTask{};
    g_local_spawn_task.full_type = full_type;
    g_local_spawn_task.requested_count = safe_quantity;
    g_local_spawn_task.destination = destination;
    g_local_spawn_task.player = env->NewGlobalRef(player);
    env->DeleteLocalRef(player);
    if (ClearException(env) || g_local_spawn_task.player == nullptr) {
        ResetLocalSpawnTask(env);
        g_last_result.message = "无法保存当前玩家对象";
        return g_last_result;
    }
    g_last_result.pending = true;
    g_last_result.message = "已排队生成 " + full_type + " · 0/" +
        std::to_string(safe_quantity);
    PZ_VMP_END();
    return g_last_result;
}

}  // namespace pztrainer::bridge
