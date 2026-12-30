#include "bridge/experience_bridge.hpp"

#include <jni.h>

#include <algorithm>
#include <array>
#include <chrono>
#include <cmath>
#include <string>
#include <utility>

#include "bridge/jni_game_bridge.hpp"

namespace pztrainer::bridge {
namespace {

struct SkillDefinition {
    const char* id;
    const char* display_name;
    const char* category;
};

constexpr std::array<SkillDefinition, 35> kSkills{{
    {"Fitness", "健身", "体能"},
    {"Strength", "力量", "体能"},
    {"Sprinting", "冲刺", "敏捷"},
    {"Lightfoot", "轻巧", "敏捷"},
    {"Nimble", "灵活", "敏捷"},
    {"Sneak", "潜行", "敏捷"},
    {"Axe", "斧类", "战斗"},
    {"Blunt", "长钝器", "战斗"},
    {"SmallBlunt", "短钝器", "战斗"},
    {"Spear", "长矛", "战斗"},
    {"LongBlade", "长刃", "战斗"},
    {"SmallBlade", "短刃", "战斗"},
    {"Maintenance", "维护", "战斗"},
    {"Aiming", "瞄准", "枪械"},
    {"Reloading", "装填", "枪械"},
    {"Woodwork", "木工", "制作"},
    {"Cooking", "烹饪", "制作"},
    {"Farming", "耕作", "制作"},
    {"Doctor", "急救", "制作"},
    {"Electricity", "电工", "制作"},
    {"MetalWelding", "金属加工", "制作"},
    {"Mechanics", "机械", "制作"},
    {"Tailoring", "裁缝", "制作"},
    {"Blacksmith", "锻造", "制作"},
    {"FlintKnapping", "燧石打制", "制作"},
    {"Masonry", "石工", "制作"},
    {"Pottery", "陶艺", "制作"},
    {"Carving", "雕刻", "制作"},
    {"Glassmaking", "玻璃制作", "制作"},
    {"Butchering", "屠宰", "生存"},
    {"Husbandry", "畜牧", "生存"},
    {"Fishing", "钓鱼", "生存"},
    {"Trapping", "捕猎", "生存"},
    {"PlantScavenging", "搜寻", "生存"},
    {"Tracking", "追踪", "生存"},
}};

struct Bindings {
    bool ready = false;
    jclass game_client = nullptr;
    jclass game_server = nullptr;
    jclass iso_player = nullptr;
    jclass xp = nullptr;
    jclass perks = nullptr;
    jclass perk = nullptr;
    jfieldID client_flag = nullptr;
    jfieldID server_flag = nullptr;
    jmethodID get_player = nullptr;
    jmethodID get_current_square = nullptr;
    jmethodID get_xp = nullptr;
    jmethodID get_perk_level = nullptr;
    jmethodID xp_get = nullptr;
    jmethodID xp_get_multiplier = nullptr;
    jmethodID xp_add = nullptr;
    jmethodID xp_add_no_multiplier = nullptr;
    jmethodID perk_total_xp_for_level = nullptr;
};

Bindings g_bindings;
ExperienceStatus g_status;
std::vector<jobject> g_perks;
jobject g_bound_player = nullptr;
std::chrono::steady_clock::time_point g_next_refresh{};

bool ClearException(JNIEnv* env) {
    if (!env->ExceptionCheck()) return false;
    env->ExceptionClear();
    return true;
}

bool LoadGlobalClass(JNIEnv* env, const char* binary_name, jclass& target) {
    if (target != nullptr) return true;
    jclass class_loader_class = env->FindClass("java/lang/ClassLoader");
    if (ClearException(env) || class_loader_class == nullptr) return false;
    const jmethodID get_system_loader = env->GetStaticMethodID(
        class_loader_class, "getSystemClassLoader", "()Ljava/lang/ClassLoader;");
    if (ClearException(env) || get_system_loader == nullptr) {
        env->DeleteLocalRef(class_loader_class);
        return false;
    }
    const jmethodID load_class = env->GetMethodID(
        class_loader_class, "loadClass", "(Ljava/lang/String;)Ljava/lang/Class;");
    if (ClearException(env) || load_class == nullptr) {
        env->DeleteLocalRef(class_loader_class);
        return false;
    }
    jobject loader = env->CallStaticObjectMethod(class_loader_class, get_system_loader);
    env->DeleteLocalRef(class_loader_class);
    if (ClearException(env) || loader == nullptr) return false;

    std::string dotted_name(binary_name);
    std::replace(dotted_name.begin(), dotted_name.end(), '/', '.');
    jstring name = env->NewStringUTF(dotted_name.c_str());
    jclass local = name == nullptr
        ? nullptr
        : static_cast<jclass>(env->CallObjectMethod(loader, load_class, name));
    if (name != nullptr) env->DeleteLocalRef(name);
    env->DeleteLocalRef(loader);
    if (ClearException(env) || local == nullptr) return false;
    target = static_cast<jclass>(env->NewGlobalRef(local));
    env->DeleteLocalRef(local);
    return !ClearException(env) && target != nullptr;
}

bool Initialize(JNIEnv* env) {
    if (g_bindings.ready) return true;
    if (!LoadGlobalClass(env, "zombie/network/GameClient", g_bindings.game_client) ||
        !LoadGlobalClass(env, "zombie/network/GameServer", g_bindings.game_server) ||
        !LoadGlobalClass(env, "zombie/characters/IsoPlayer", g_bindings.iso_player) ||
        !LoadGlobalClass(env, "zombie/characters/IsoGameCharacter$XP", g_bindings.xp) ||
        !LoadGlobalClass(env, "zombie/characters/skills/PerkFactory$Perks", g_bindings.perks) ||
        !LoadGlobalClass(env, "zombie/characters/skills/PerkFactory$Perk", g_bindings.perk)) {
        return false;
    }

    g_bindings.client_flag = env->GetStaticFieldID(g_bindings.game_client, "client", "Z");
    if (ClearException(env) || g_bindings.client_flag == nullptr) return false;
    g_bindings.server_flag = env->GetStaticFieldID(g_bindings.game_server, "server", "Z");
    if (ClearException(env) || g_bindings.server_flag == nullptr) return false;
    g_bindings.get_player = env->GetStaticMethodID(
        g_bindings.iso_player, "getInstance", "()Lzombie/characters/IsoPlayer;");
    if (ClearException(env) || g_bindings.get_player == nullptr) return false;
    g_bindings.get_current_square = env->GetMethodID(
        g_bindings.iso_player, "getCurrentSquare", "()Lzombie/iso/IsoGridSquare;");
    if (ClearException(env) || g_bindings.get_current_square == nullptr) return false;
    g_bindings.get_xp = env->GetMethodID(
        g_bindings.iso_player, "getXp", "()Lzombie/characters/IsoGameCharacter$XP;");
    if (ClearException(env) || g_bindings.get_xp == nullptr) return false;
    g_bindings.get_perk_level = env->GetMethodID(
        g_bindings.iso_player, "getPerkLevel", "(Lzombie/characters/skills/PerkFactory$Perk;)I");
    if (ClearException(env) || g_bindings.get_perk_level == nullptr) return false;
    g_bindings.xp_get = env->GetMethodID(
        g_bindings.xp, "getXP", "(Lzombie/characters/skills/PerkFactory$Perk;)F");
    if (ClearException(env) || g_bindings.xp_get == nullptr) return false;
    g_bindings.xp_get_multiplier = env->GetMethodID(
        g_bindings.xp, "getMultiplier", "(Lzombie/characters/skills/PerkFactory$Perk;)F");
    if (ClearException(env) || g_bindings.xp_get_multiplier == nullptr) return false;
    g_bindings.xp_add = env->GetMethodID(
        g_bindings.xp, "AddXP", "(Lzombie/characters/skills/PerkFactory$Perk;F)V");
    if (ClearException(env) || g_bindings.xp_add == nullptr) return false;
    g_bindings.xp_add_no_multiplier = env->GetMethodID(
        g_bindings.xp, "AddXP", "(Lzombie/characters/skills/PerkFactory$Perk;FZ)V");
    if (ClearException(env) || g_bindings.xp_add_no_multiplier == nullptr) return false;
    g_bindings.perk_total_xp_for_level = env->GetMethodID(
        g_bindings.perk, "getTotalXpForLevel", "(I)F");
    if (ClearException(env) || g_bindings.perk_total_xp_for_level == nullptr) return false;

    g_bindings.ready = true;
    return true;
}

ExperienceSessionMode DetectSessionMode(JNIEnv* env) {
    const bool client = env->GetStaticBooleanField(
        g_bindings.game_client, g_bindings.client_flag) == JNI_TRUE;
    if (ClearException(env)) return ExperienceSessionMode::Unknown;
    const bool server = env->GetStaticBooleanField(
        g_bindings.game_server, g_bindings.server_flag) == JNI_TRUE;
    if (ClearException(env)) return ExperienceSessionMode::Unknown;
    if (server) return ExperienceSessionMode::DedicatedServer;
    if (client) return ExperienceSessionMode::MultiplayerClient;
    return ExperienceSessionMode::Local;
}

jobject CurrentPlayer(JNIEnv* env) {
    jobject player = env->CallStaticObjectMethod(g_bindings.iso_player, g_bindings.get_player);
    if (ClearException(env) || player == nullptr) return nullptr;
    jobject square = env->CallObjectMethod(player, g_bindings.get_current_square);
    if (ClearException(env) || square == nullptr) {
        env->DeleteLocalRef(player);
        return nullptr;
    }
    env->DeleteLocalRef(square);
    return player;
}

void ReleaseCatalog(JNIEnv* env) {
    for (jobject perk : g_perks) env->DeleteGlobalRef(perk);
    g_perks.clear();
    g_status.entries.clear();
}

void ResetPlayerSession(JNIEnv* env, const char* message) {
    const bool had_session = g_bound_player != nullptr;
    if (g_bound_player != nullptr) {
        env->DeleteGlobalRef(g_bound_player);
        g_bound_player = nullptr;
    }
    ReleaseCatalog(env);
    g_status.player_ready = false;
    g_status.message = message;
    if (had_session) ++g_status.session_generation;
}

bool BuildCatalog(JNIEnv* env) {
    for (const SkillDefinition& definition : kSkills) {
        const jfieldID field = env->GetStaticFieldID(
            g_bindings.perks, definition.id,
            "Lzombie/characters/skills/PerkFactory$Perk;");
        if (ClearException(env) || field == nullptr) return false;
        jobject perk = env->GetStaticObjectField(g_bindings.perks, field);
        if (ClearException(env) || perk == nullptr) return false;
        jobject global = env->NewGlobalRef(perk);
        env->DeleteLocalRef(perk);
        if (ClearException(env) || global == nullptr) return false;
        g_perks.push_back(global);

        SkillExperienceEntry entry;
        entry.id = definition.id;
        entry.display_name = definition.display_name;
        entry.category = definition.category;
        g_status.entries.push_back(std::move(entry));
    }
    return true;
}

std::size_t FindSkill(const std::string& id) {
    for (std::size_t index = 0; index < g_status.entries.size(); ++index) {
        if (g_status.entries[index].id == id) return index;
    }
    return g_status.entries.size();
}

bool ReadSkill(JNIEnv* env, jobject player, jobject xp, jobject perk,
               SkillExperienceEntry& entry) {
    entry.level = env->CallIntMethod(player, g_bindings.get_perk_level, perk);
    if (ClearException(env) || entry.level < 0 || entry.level > 10) return false;
    entry.total_xp = env->CallFloatMethod(xp, g_bindings.xp_get, perk);
    if (ClearException(env) || !std::isfinite(entry.total_xp)) return false;
    entry.multiplier = env->CallFloatMethod(xp, g_bindings.xp_get_multiplier, perk);
    if (ClearException(env) || !std::isfinite(entry.multiplier)) return false;
    entry.level_start_xp = entry.level == 0 ? 0.0f : env->CallFloatMethod(
        perk, g_bindings.perk_total_xp_for_level, entry.level);
    if (ClearException(env)) return false;
    entry.next_level_xp = entry.level == 10 ? entry.total_xp : env->CallFloatMethod(
        perk, g_bindings.perk_total_xp_for_level, entry.level + 1);
    if (ClearException(env)) return false;
    entry.max_level_xp = env->CallFloatMethod(perk, g_bindings.perk_total_xp_for_level, 10);
    return !ClearException(env) && std::isfinite(entry.level_start_xp) &&
        std::isfinite(entry.next_level_xp) && std::isfinite(entry.max_level_xp);
}

void RefreshValues(JNIEnv* env, jobject player) {
    g_status.player_ready = false;
    jobject xp = env->CallObjectMethod(player, g_bindings.get_xp);
    if (ClearException(env) || xp == nullptr) {
        g_status.message = "无法读取玩家经验数据";
        return;
    }
    for (std::size_t index = 0; index < g_perks.size(); ++index) {
        if (!ReadSkill(env, player, xp, g_perks[index], g_status.entries[index])) {
            env->DeleteLocalRef(xp);
            g_status.message = "刷新技能经验失败";
            return;
        }
    }
    env->DeleteLocalRef(xp);
    g_status.player_ready = true;
    g_status.message = g_status.session_mode == ExperienceSessionMode::Local
        ? "单机使用游戏原生经验系统" : "请先进入单机存档";
}

enum class SkillChange { AddExperience, RaiseLevel };

bool ApplySkillChange(const std::string& id, SkillChange change, float amount) {
    const std::size_t index = FindSkill(id);
    if (!g_status.initialized || index >= g_perks.size() || index >= g_status.entries.size() ||
        !CanEditSkill(g_status.session_mode, g_status.player_ready, g_status.entries[index].level)) {
        return false;
    }
    const bool raise_level = change == SkillChange::RaiseLevel;
    if (!raise_level && (!std::isfinite(amount) || amount <= 0.0f)) return false;

    // The UI snapshot can be up to 250 ms old. Revalidate the player and session.
    g_next_refresh = std::chrono::steady_clock::now();
    JNIEnv* env = GetCurrentJniEnvironment();
    if (env == nullptr || g_bound_player == nullptr) return false;
    jobject player = CurrentPlayer(env);
    if (player == nullptr) return false;
    const bool same_player = env->IsSameObject(player, g_bound_player) == JNI_TRUE;
    if (ClearException(env) || !same_player) {
        env->DeleteLocalRef(player);
        return false;
    }
    jobject xp = env->CallObjectMethod(player, g_bindings.get_xp);
    if (ClearException(env) || xp == nullptr) {
        env->DeleteLocalRef(player);
        return false;
    }

    jobject perk = g_perks[index];
    SkillExperienceEntry& current = g_status.entries[index];
    bool succeeded = false;
    const bool ready = ReadSkill(env, player, xp, perk, current);
    if (raise_level) amount = current.next_level_xp - current.total_xp;
    if (ready && current.level < 10 && std::isfinite(amount) && amount > 0.0f &&
        DetectSessionMode(env) == ExperienceSessionMode::Local) {
        const int old_level = current.level;
        const float old_xp = current.total_xp;
        if (raise_level) {
            // The third parameter is noMultiplier, so boosts cannot skip a level.
            env->CallVoidMethod(xp, g_bindings.xp_add_no_multiplier, perk, amount, JNI_TRUE);
        } else {
            env->CallVoidMethod(xp, g_bindings.xp_add, perk, amount);
        }
        succeeded = !ClearException(env) && ReadSkill(env, player, xp, perk, current) &&
            (raise_level ? current.level == old_level + 1 : current.total_xp > old_xp);
    }
    env->DeleteLocalRef(xp);
    env->DeleteLocalRef(player);
    return succeeded;
}

}  // namespace

void UpdateExperienceBridge() {
    const auto now = std::chrono::steady_clock::now();
    if (now < g_next_refresh) return;
    g_next_refresh = now + std::chrono::milliseconds(250);

    JNIEnv* env = GetCurrentJniEnvironment();
    if (env == nullptr) {
        g_status.session_mode = ExperienceSessionMode::Unknown;
        g_status.initialized = false;
        g_status.player_ready = false;
        g_status.message = "等待 JVM";
        return;
    }
    if (!Initialize(env)) {
        g_status.session_mode = ExperienceSessionMode::Unknown;
        g_status.initialized = false;
        g_status.player_ready = false;
        g_status.message = "初始化技能经验接口失败";
        return;
    }

    g_status.initialized = true;
    const ExperienceSessionMode mode = DetectSessionMode(env);
    const bool mode_changed = mode != g_status.session_mode;
    g_status.session_mode = mode;

    jobject player = CurrentPlayer(env);
    if (player == nullptr) {
        ResetPlayerSession(env, "等待进入游戏角色");
        return;
    }

    const bool player_changed = g_bound_player == nullptr ||
        env->IsSameObject(g_bound_player, player) != JNI_TRUE;
    if (mode_changed || player_changed) {
        if (g_bound_player != nullptr) env->DeleteGlobalRef(g_bound_player);
        g_bound_player = env->NewGlobalRef(player);
        ReleaseCatalog(env);
        g_status.player_ready = false;
        ++g_status.session_generation;
        if (ClearException(env) || g_bound_player == nullptr) {
            env->DeleteLocalRef(player);
            g_status.message = "等待玩家对象";
            return;
        }
    }
    if (g_perks.empty() && !BuildCatalog(env)) {
        ReleaseCatalog(env);
        env->DeleteLocalRef(player);
        g_status.player_ready = false;
        g_status.message = "读取技能目录失败";
        return;
    }
    RefreshValues(env, player);
    env->DeleteLocalRef(player);
}

const ExperienceStatus& GetExperienceStatus() {
    return g_status;
}

bool AddSkillExperience(const std::string& id, float amount) {
    return ApplySkillChange(id, SkillChange::AddExperience, amount);
}

bool AddSkillLevel(const std::string& id) {
    return ApplySkillChange(id, SkillChange::RaiseLevel, 0.0f);
}

}  // namespace pztrainer::bridge
