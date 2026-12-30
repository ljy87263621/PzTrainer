#include "bridge/player_ammo_bridge.hpp"

#include <jni.h>

#include <algorithm>
#include <string>

#include "bridge/jni_game_bridge.hpp"
#include "bridge/local_player_access.hpp"

namespace pztrainer::bridge {
namespace {

struct Bindings {
    bool ready = false;
    jclass iso_player = nullptr;
    jclass inventory_item = nullptr;
    jclass hand_weapon = nullptr;
    jmethodID get_primary_item = nullptr;
    jmethodID is_ranged = nullptr;
    jmethodID uses_external_magazine = nullptr;
    jmethodID contains_clip = nullptr;
    jmethodID get_current_ammo = nullptr;
    jmethodID set_current_ammo = nullptr;
    jmethodID get_max_ammo = nullptr;
};

Bindings g_bindings;
PlayerAmmoStatus g_status;
bool g_enabled_requested = false;

bool ClearException(JNIEnv* env) {
    if (!env->ExceptionCheck()) return false;
    env->ExceptionClear();
    return true;
}

jclass LoadGlobalClass(JNIEnv* env, const char* binary_name) {
    jclass class_loader_class = env->FindClass("java/lang/ClassLoader");
    if (class_loader_class == nullptr || ClearException(env)) return nullptr;
    const jmethodID get_system_loader = env->GetStaticMethodID(
        class_loader_class, "getSystemClassLoader", "()Ljava/lang/ClassLoader;");
    const jmethodID load_class = env->GetMethodID(
        class_loader_class, "loadClass", "(Ljava/lang/String;)Ljava/lang/Class;");
    jobject loader = get_system_loader == nullptr
        ? nullptr
        : env->CallStaticObjectMethod(class_loader_class, get_system_loader);
    env->DeleteLocalRef(class_loader_class);
    if (loader == nullptr || load_class == nullptr || ClearException(env)) {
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
    if (local == nullptr || ClearException(env)) return nullptr;
    jclass global = static_cast<jclass>(env->NewGlobalRef(local));
    env->DeleteLocalRef(local);
    return global;
}

bool Initialize(JNIEnv* env) {
    if (g_bindings.ready) return true;
    g_bindings.iso_player = LoadGlobalClass(env, "zombie/characters/IsoPlayer");
    g_bindings.inventory_item = LoadGlobalClass(env, "zombie/inventory/InventoryItem");
    g_bindings.hand_weapon = LoadGlobalClass(env, "zombie/inventory/types/HandWeapon");
    if (!g_bindings.iso_player || !g_bindings.inventory_item || !g_bindings.hand_weapon) {
        return false;
    }

    g_bindings.get_primary_item = env->GetMethodID(
        g_bindings.iso_player, "getPrimaryHandItem",
        "()Lzombie/inventory/InventoryItem;");
    g_bindings.is_ranged = env->GetMethodID(g_bindings.hand_weapon, "isRanged", "()Z");
    g_bindings.uses_external_magazine = env->GetMethodID(
        g_bindings.hand_weapon, "usesExternalMagazine", "()Z");
    g_bindings.contains_clip = env->GetMethodID(
        g_bindings.hand_weapon, "isContainsClip", "()Z");
    g_bindings.get_current_ammo = env->GetMethodID(
        g_bindings.inventory_item, "getCurrentAmmoCount", "()I");
    g_bindings.set_current_ammo = env->GetMethodID(
        g_bindings.inventory_item, "setCurrentAmmoCount", "(I)V");
    g_bindings.get_max_ammo = env->GetMethodID(
        g_bindings.inventory_item, "getMaxAmmo", "()I");
    g_bindings.ready = !ClearException(env) && g_bindings.get_primary_item != nullptr &&
        g_bindings.is_ranged != nullptr &&
        g_bindings.uses_external_magazine != nullptr &&
        g_bindings.contains_clip != nullptr && g_bindings.get_current_ammo != nullptr &&
        g_bindings.set_current_ammo != nullptr && g_bindings.get_max_ammo != nullptr;
    return g_bindings.ready;
}

void ResetWeaponState(const char* message) {
    g_status.firearm_ready = false;
    g_status.current_ammo = 0;
    g_status.maximum_ammo = 0;
    g_status.refill_ammo = 0;
    g_status.message = message;
}

}  // namespace

void UpdatePlayerAmmoBridge() {
    g_status.enabled = g_enabled_requested;
    JNIEnv* env = GetCurrentJniEnvironment();
    if (env == nullptr || !Initialize(env)) {
        g_status.initialized = false;
        g_status.player_ready = false;
        g_status.session_mode = PlayerResourceSessionMode::Unknown;
        ResetWeaponState("无限子弹桥接尚未初始化");
        return;
    }

    g_status.initialized = true;
    std::string reason;
    jobject player = AcquireSinglePlayerForWrite(env, reason, &g_status.session_mode);
    if (!player) {
        g_status.enabled = false;
        g_status.player_ready = false;
        ResetWeaponState(reason.c_str());
        return;
    }
    g_status.player_ready = true;

    jobject weapon = env->CallObjectMethod(player, g_bindings.get_primary_item);
    if (weapon == nullptr || ClearException(env) ||
        env->IsInstanceOf(weapon, g_bindings.hand_weapon) != JNI_TRUE ||
        env->CallBooleanMethod(weapon, g_bindings.is_ranged) != JNI_TRUE ||
        ClearException(env)) {
        if (weapon != nullptr) env->DeleteLocalRef(weapon);
        env->DeleteLocalRef(player);
        ResetWeaponState("当前主手不是远程枪械");
        return;
    }

    const bool external_magazine = env->CallBooleanMethod(
        weapon, g_bindings.uses_external_magazine) == JNI_TRUE;
    const bool contains_clip = env->CallBooleanMethod(
        weapon, g_bindings.contains_clip) == JNI_TRUE;
    g_status.current_ammo = env->CallIntMethod(weapon, g_bindings.get_current_ammo);
    g_status.maximum_ammo = env->CallIntMethod(weapon, g_bindings.get_max_ammo);
    g_status.refill_ammo = std::max(0, g_status.maximum_ammo - 1);
    if (ClearException(env)) {
        env->DeleteLocalRef(weapon);
        env->DeleteLocalRef(player);
        ResetWeaponState("读取枪械弹药状态失败");
        return;
    }
    g_status.firearm_ready = true;

    if (!g_enabled_requested) {
        g_status.message = "无限子弹待命";
    } else if (external_magazine && !contains_clip) {
        g_status.message = "外置弹匣枪尚未装入弹匣";
    } else if (g_status.maximum_ammo <= 1) {
        g_status.message = "该枪械没有可用的弹匣容量";
    } else if (g_status.current_ammo <= 1 &&
               g_status.current_ammo < g_status.refill_ammo) {
        env->CallVoidMethod(
            weapon, g_bindings.set_current_ammo, g_status.refill_ammo);
        if (!ClearException(env)) {
            g_status.current_ammo = g_status.refill_ammo;
            ++g_status.refill_count;
            g_status.message = "已补充弹药至弹匣容量减一";
        } else {
            g_status.message = "写入枪械弹药失败";
        }
    } else {
        g_status.message = "无限子弹运行中";
    }

    env->DeleteLocalRef(weapon);
    env->DeleteLocalRef(player);
}

const PlayerAmmoStatus& GetPlayerAmmoStatus() {
    return g_status;
}

void SetInfiniteAmmoEnabled(bool enabled) {
    g_enabled_requested = enabled;
    g_status.enabled = enabled;
}

}  // namespace pztrainer::bridge
