#include <Windows.h>
#include <cassert>
#include <filesystem>
#include <iostream>
#include "bridge/item_bridge.hpp"
#include "bridge/jni_game_bridge.hpp"
#include "bridge/moveable_item_catalog.hpp"
#include "bridge/recorded_media_catalog.hpp"

namespace pztrainer::bridge {
// Load the freshly compiled helpers from the fixture classpath, without resource packaging.
JNIEnv* fixture_env = nullptr;
JNIEnv* GetCurrentJniEnvironment() { return fixture_env; }
jclass PreparedSpawnItemHelper(JNIEnv* env, std::string&) {
    static jclass helper = env->FindClass("pztrainer/player/items/PreparedSpawnItems");
    return helper;
}
std::size_t AppendRecordedMediaCatalog(JNIEnv*, std::vector<ItemCatalogEntry>&, std::string&) {
    return 0;
}
std::size_t AppendMoveableItemCatalog(JNIEnv*, std::vector<ItemCatalogEntry>&, std::string&) {
    return 0;
}
}

using namespace pztrainer::bridge;

static void CheckResult(int expected) {
    const auto& result = GetLastItemSpawnResult();
    const auto deadline = GetTickCount64() + 8000;
    while (result.pending && GetTickCount64() < deadline) {
        UpdateItemBridge();
        Sleep(2);
    }
    if (result.pending || result.created_count != expected) std::cerr << result.message << '\n';
    assert(!result.pending && result.succeeded == (expected > 0) && result.created_count == expected);
}

int wmain(int argc, wchar_t** argv) {
    _set_error_mode(_OUT_TO_STDERR);
    _set_abort_behavior(0, _WRITE_ABORT_MSG | _CALL_REPORTFAULT);
    assert(argc == 3);
    const std::filesystem::path game(argv[1]), jdk(argv[2]);
    SetDllDirectoryW((jdk / L"bin").c_str());
    auto module = LoadLibraryW((jdk / L"bin/server/jvm.dll").c_str());
    assert(module);
    auto create = reinterpret_cast<jint(JNICALL*)(JavaVM**, void**, void*)>(
        GetProcAddress(module, "JNI_CreateJavaVM"));
    assert(create);
    std::string classpath = "-Djava.class.path=fixtures;helpers;" + (game / L"projectzomboid.jar").u8string();
    std::string home = "-Duser.home=" + (std::filesystem::current_path() / L"profile").u8string();
    JavaVMOption options[]{{classpath.data(), nullptr}, {home.data(), nullptr}};
    JavaVMInitArgs args{};
    args.version = JNI_VERSION_1_8;
    args.nOptions = 2;
    args.options = options;
    JavaVM* vm = nullptr;
    assert(create(&vm, reinterpret_cast<void**>(&fixture_env), &args) == JNI_OK);
    auto env = fixture_env;
    auto fixture = env->FindClass("PreparedItemRoutesTest");
    assert(fixture);
    auto prepare = env->GetStaticMethodID(fixture, "prepare", "()V");
    auto player = env->GetStaticMethodID(fixture, "localPlayer", "()Lzombie/characters/IsoPlayer;");
    assert(prepare && player);
    env->CallStaticVoidMethod(fixture, prepare);
    if (env->ExceptionCheck()) { env->ExceptionDescribe(); return 1; }
    constexpr auto backpack = ItemSpawnDestination::Backpack;
    constexpr auto local = ItemSpawnMethod::Game;
    assert(GetItemSessionMode() == ItemSessionMode::DedicatedServer);
    assert(!SpawnItem("Base.Moveable", 1, backpack, local).pending);
    env->CallStaticObjectMethod(fixture, player);
    assert(!env->ExceptionCheck() && GetItemSessionMode() == ItemSessionMode::Local);
    for (int old = 1; old <= 10; ++old) {
        assert(!SpawnItem("Base.Moveable", 1, backpack, static_cast<ItemSpawnMethod>(old)).pending);
    }
    for (const char* type : {"Base.Moveable", "Moveables.location_business_office_generic_01_18",
                             "RecordedMedia:retail-test", "Base.Disc_Retail"}) {
        assert(SpawnItem(type, 2, backpack, local).pending);
        CheckResult(2);
    }
    assert(GetItemSessionMode(ItemSpawnDestination::Ground) == ItemSessionMode::NoSquare);
    assert(!SpawnItem("Base.Moveable", 1, ItemSpawnDestination::Ground, local).pending);
    assert(SpawnItem("Base.Moveable", 2, backpack, local).pending);
    env->CallStaticObjectMethod(fixture, player);
    CheckResult(0);
    auto client = env->FindClass("zombie/network/GameClient");
    auto flag = env->GetStaticFieldID(client, "client", "Z");
    assert(SpawnItem("Base.Moveable", 1, backpack, local).pending);
    env->SetStaticBooleanField(client, flag, JNI_TRUE);
    CheckResult(0);
    assert(!SpawnItem("Base.Moveable", 1, backpack, local).pending);
    assert(!env->ExceptionCheck());
    assert(vm->DestroyJavaVM() == JNI_OK);
    std::cout << "Local JNI dispatch, quantity, target and session guards passed.\n";
}
