// Exercise the real binary reader/writer without invoking live game setters.
#include "../src/settings/configuration_store.cpp"
#include "configuration_bridge_stubs.hpp"
#include "features/visual/item_esp_settings.hpp"
#include <cassert>
#include <iostream>
#include <iterator>
#include <limits>
#include <sstream>

namespace {
using namespace pztrainer::settings;
using pztrainer::bridge::LuaScriptConfiguration;
using pztrainer::bridge::LuaConfiguredControlType;
using pztrainer::features::visual::GetItemEspSettings;

std::string bytes(const std::filesystem::path& path) {
    std::ifstream input(path,std::ios::binary);
    return {std::istreambuf_iterator<char>(input),std::istreambuf_iterator<char>()};
}

void writeBytes(const std::filesystem::path& path, const std::string& data) {
    std::ofstream output(path, std::ios::binary | std::ios::trunc);
    output.write(data.data(), data.size());
    assert(output);
}

LuaScriptConfiguration itemScript() {
    LuaScriptConfiguration script;
    script.path = L"C:\\旧目录\\ITEM_ESP.lua";
    script.auto_reload = true;
    using Type = LuaConfiguredControlType;
    const auto add = [&](const char* label, Type type) -> auto& {
        auto& value = script.controls.emplace_back();
        value.category = "物品 ESP";
        value.label = label;
        value.type = type;
        return value;
    };
    add("启用物品 ESP", Type::Toggle).toggle = true;
    add("启用物品 ESP", Type::Toggle).toggle = false;
    add("显示名称", Type::Toggle).toggle = false;
    add("显示图标", Type::Toggle).toggle = false;
    add("名称仅实际可见", Type::Toggle).toggle = true;
    add("图标仅实际可见", Type::Toggle).toggle = true;
    add("显示地面物品", Type::Toggle).toggle = false;
    add("显示容器物品", Type::Toggle).toggle = false;
    add("显示范围（格）", Type::Slider).value = 26;
    add("最大显示条目", Type::Slider).value = 237.9f;
    auto& color = add("ESP 颜色", Type::Color);
    color.color[0] = 0.9f;
    color.color[1] = 0.1f;
    color.color[2] = 0.2f;
    color.color[3] = 0.6f;
    add("物品黑名单", Type::ItemMultiSelect).selected_items = {
        "Mod.物品", "Base.Axe", "Base.Axe", "", "NoModule", ".Name", "Base.",
        "Base.\n", std::string("Base.\0X", 7), "Base.\xff", "Base." + std::string(256, 'x')};
    return script;
}

void checkMigrated(const ItemEspSettings& items) {
    assert(items.enabled && !items.show_names && !items.show_icons);
    assert(items.visible_names && items.visible_icons);
    assert(!items.show_ground && !items.show_containers);
    assert(items.range == 26 && items.maximum == 237);
    assert((items.color == std::array<float, 4>{0.9f, 0.1f, 0.2f, 0.6f}));
    assert((items.blacklist == std::vector<std::string>{"Base.Axe", "Mod.物品"}));
}

void checkDefaults(const ItemEspSettings& items) {
    assert(!items.enabled && items.show_names && items.show_icons);
    assert(!items.visible_names && !items.visible_icons);
    assert(items.show_ground && items.show_containers);
    assert(items.range == 12 && items.maximum == 120);
    assert(items.color == ItemEspSettings{}.color && items.blacklist.empty());
}

// Build historical files directly so a change to the current trailer cannot
// silently alter the input used by the upgrade tests.
std::string legacyFile(std::uint32_t version, const ConfigurationPayload& payload,
                       const std::vector<LuaScriptConfiguration>& scripts,
                       bool missing_visibility = false) {
    std::ostringstream out(std::ios::binary);
    const auto writePayload = [&](const auto& data) {
        const FileHeader header{kMagic, version, static_cast<std::uint32_t>(sizeof(data))};
        assert(WriteValue(out, header) && WriteValue(out, data));
    };
    if (version == 1) {
        writePayload(ConfigurationPayloadV1{});
        return out.str();
    }
    if (version == 8) {
        writePayload(ConfigurationPayloadV8{});
        assert(WriteLuaConfiguration(out, scripts));
        return out.str();
    }
    assert(version == 20 || version == 21);
    writePayload(payload);
    assert(WriteLuaConfiguration(out, scripts));
    pztrainer::bridge::ExtensionOptions extensions{};
    extensions.flags = 17;
    extensions.kill_range = 8;
    const std::array<std::uint8_t, 4> viewpoint{1, 0, 0, 1};
    assert(WriteValue(out, extensions.flags) && WriteValue(out, extensions.kill_range));
    assert(WriteValue(out, viewpoint) && WriteValue(out, std::uint8_t{1}));
    if (version == 21) {
        if (missing_visibility) {
            assert(WriteValue(out, std::uint32_t{0}));
        } else {
            pztrainer::features::visual::VisibilityOptions visibility{};
            visibility.only_visible[0][0] = 1;
            assert(WriteVisibilityOptions(out, visibility));
        }
    }
    return out.str();
}

void testHistoricalFiles(const std::filesystem::path& root, const ConfigurationPayload& payload) {
    std::string error;
    StoredConfiguration stored;
    const auto path = root / "historical.pzcfg";
    auto script = itemScript();
    for (auto& control : script.controls) {
        if (control.label == "显示范围（格）") control.value = -123;
        if (control.label == "最大显示条目") control.value = 1e30f;
        if (control.label == "ESP 颜色") {
            control.color[0] = std::numeric_limits<float>::quiet_NaN();
            control.color[1] = -1;
            control.color[2] = 9;
        }
    }
    writeBytes(path, legacyFile(8, payload, {script}));
    assert(ReadAndUpgradeConfigurationFile(path, stored, error));
    assert(stored.item_esp.enabled && stored.lua_configuration.empty());
    assert(stored.item_esp.range == 2 && stored.item_esp.maximum == 300);
    assert((stored.item_esp.color == std::array<float, 4>{0.25f, 0, 1, 0.6f}));
    writeBytes(path, legacyFile(1, payload, {}));
    assert(ReadAndUpgradeConfigurationFile(path, stored, error));
    checkDefaults(stored.item_esp);
    assert(!stored.has_lua_configuration);
    writeBytes(path, legacyFile(21, payload, {}, true));
    assert(ReadAndUpgradeConfigurationFile(path, stored, error));
    assert(stored.missing_visibility_options);
    assert(ReadAndUpgradeConfigurationFile(path, stored, error));
    assert(stored.source_version == 22 && !stored.missing_visibility_options);
    assert(stored.visibility.only_visible == pztrainer::features::visual::VisibilityOptions{}.only_visible);
    checkDefaults(stored.item_esp);

    const auto previous = bytes(root / "historical.pzcfg.v21.bak");
    auto disabled = itemScript();
    disabled.controls.front().toggle = false;
    for (auto& control : disabled.controls) {
        if (control.label == "显示范围（格）") control.value = std::numeric_limits<float>::infinity();
    }
    const auto replacement = legacyFile(21, payload, {disabled});
    writeBytes(path, replacement);
    assert(ReadAndUpgradeConfigurationFile(path, stored, error));
    assert(!stored.item_esp.enabled && stored.item_esp.range == 12 && stored.item_esp.maximum == 237);
    assert(stored.lua_configuration.empty());
    assert(bytes(root / "historical.pzcfg.v21.bak") == previous);
    assert(bytes(root / "historical.pzcfg.v21.1.bak") == replacement);

    const auto blocked = root / "blocked.pzcfg";
    writeBytes(blocked, replacement);
    assert(std::filesystem::create_directory(root / "blocked.pzcfg.v21.bak"));
    assert(!ReadAndUpgradeConfigurationFile(blocked, stored, error));
    assert(bytes(blocked) == replacement);
}

void testInvalidFiles(const std::filesystem::path& root, const ConfigurationPayload& payload) {
    const auto path = root / "invalid.pzcfg";
    auto data = legacyFile(21, payload, {});
    const auto start = data.size();
    const std::uint32_t version = 22;
    std::memcpy(data.data() + offsetof(FileHeader, version), &version, sizeof(version));
    std::ostringstream trailer(std::ios::binary);
    ItemEspSettings settings;
    settings.blacklist = {"Base.Axe"};
    assert(WriteItemEsp(trailer, settings));
    data += trailer.str();
    StoredConfiguration stored;
    std::string error;
    writeBytes(path, data);
    assert(ReadAndUpgradeConfigurationFile(path, stored, error));
    stored.item_esp.range = 32;
    const auto reject = [&](const std::string& bad) {
        writeBytes(path, bad);
        assert(!ReadAndUpgradeConfigurationFile(path, stored, error));
        assert(stored.item_esp.range == 32 && bytes(path) == bad);
    };
    reject(data.substr(0, start));
    reject(data.substr(0, data.size() - 1));
    reject(data + "x");
    const auto corrupt = [&](std::size_t offset, auto value) {
        auto bad = data;
        std::memcpy(bad.data() + start + offset, &value, sizeof(value));
        reject(bad);
    };
    constexpr std::size_t range = 7;
    constexpr std::size_t color = range + 2 * sizeof(int);
    constexpr std::size_t count = color + 4 * sizeof(float);
    corrupt(0, std::uint8_t{2});
    corrupt(range, 36);
    corrupt(range + sizeof(int), 19);
    corrupt(color, std::numeric_limits<float>::infinity());
    corrupt(color, -0.1f);
    corrupt(count, std::uint32_t{4097});
    corrupt(count + sizeof(std::uint32_t), std::uint32_t{257});
    corrupt(count + 2 * sizeof(std::uint32_t), '\0');
    auto old = legacyFile(21, payload, {itemScript()});
    const auto scriptName = old.find("ITEM_ESP.lua");
    assert(scriptName != std::string::npos);
    auto invalidPath = old;
    invalidPath[scriptName] = '\0';
    reject(invalidPath);
    invalidPath[scriptName] = '\xff';
    reject(invalidPath);
    auto invalidToggle = old;
    const auto label = invalidToggle.find("启用物品 ESP");
    assert(label != std::string::npos);
    invalidToggle[label + std::strlen("启用物品 ESP") + 2] = 2;
    reject(invalidToggle);
    old.pop_back();
    reject(old);
    assert(!std::filesystem::exists(root / "invalid.pzcfg.v21.bak"));
}
}  // namespace
int main(int argc,char** argv) {
    using namespace pztrainer::settings;
    const auto root = std::filesystem::temp_directory_path() /
        ("pztrainer-config-upgrade-" + std::to_string(GetCurrentProcessId()) +
         "-" + std::to_string(GetTickCount64()));
    assert(std::filesystem::create_directory(root));
    InitializeUiPreferences(root);
    const auto path=root/"fixture.pzcfg";
    ConfigurationPayload payload{}; payload.ui_scale_percent=134;
    payload.zombies.model_edge_glow=true; payload.character.no_clip=true;
    pztrainer::bridge::LuaScriptConfiguration lua; lua.path="example.lua";lua.auto_reload=true;
    pztrainer::bridge::LuaControlConfiguration control;control.label="new-feature-test";control.toggle=true;
    lua.controls.push_back(control);
    std::vector<pztrainer::bridge::LuaScriptConfiguration> scripts{lua};
    pztrainer::bridge::ExtensionOptions extensions{};
    std::array<std::uint8_t,4> viewpoint{1,0,0,1};
    pztrainer::features::visual::VisibilityOptions visibility{};visibility.only_visible[0][0]=1;
    std::string error;
    testHistoricalFiles(root, payload);
    testInvalidFiles(root, payload);
    auto& items = GetItemEspSettings();
    checkDefaults(items);
    items.enabled = true;
    items.show_icons = false;
    items.visible_names = true;
    items.show_containers = false;
    items.range = 35;
    items.maximum = 20;
    items.blacklist = {"Base.Axe", "Base.Axe"};
    pztrainer::bridge::applied_lua = {itemScript(), lua};
    assert(SaveConfiguration("native", error));
    items = {};
    assert(LoadConfiguration("native", error));
    assert(items.enabled && items.range == 35 && items.maximum == 20);
    assert(items.show_names && !items.show_icons && items.visible_names && !items.visible_icons);
    assert(items.show_ground && !items.show_containers);
    assert(items.blacklist == std::vector<std::string>{"Base.Axe"});
    assert(pztrainer::bridge::applied_lua.size() == 1);
    const auto nativePath = ConfigurationDirectory() / "native.pzcfg";
    const auto nativeBytes = bytes(nativePath);
    items.blacklist.push_back("Base." + std::string(256, 'x'));
    assert(!SaveConfiguration("native", error) && bytes(nativePath) == nativeBytes);
    items.blacklist.assign(4097, "Base.Axe");
    assert(!SaveConfiguration("native", error) && bytes(nativePath) == nativeBytes);
    assert(LoadConfiguration("native", error));
    assert(WriteConfigurationFile(path, payload, {itemScript()}, extensions, viewpoint,
                                  1, visibility, items, error));
    StoredConfiguration mixed;
    assert(ReadAndUpgradeConfigurationFile(path, mixed, error));
    assert(mixed.lua_configuration.empty() && mixed.item_esp.range == 35);
    assert(WriteConfigurationFile(path,payload,scripts,extensions,viewpoint,1,visibility,items,error));
    StoredConfiguration current;assert(ReadAndUpgradeConfigurationFile(path,current,error));
    assert(current.source_version==22 && current.visibility.only_visible[0][0]==1);
    assert(current.lua_configuration.size()==1 && current.lua_configuration[0].controls[0].toggle);
    assert(current.payload.ui_scale_percent==134 && current.payload.character.no_clip);
    const auto legacy = legacyFile(20, payload, scripts);
    writeBytes(path, legacy);
    StoredConfiguration upgraded;assert(ReadAndUpgradeConfigurationFile(path,upgraded,error));
    assert(upgraded.source_version==20 && upgraded.visibility.only_visible==pztrainer::features::visual::VisibilityOptions{}.only_visible);
    assert(upgraded.payload.zombies.model_edge_glow && upgraded.payload.character.no_clip);
    assert(upgraded.fast_aiming_delay==1 && upgraded.viewpoint_flags==viewpoint);
    assert(bytes(std::filesystem::path(path.wstring()+L".v20.bak"))==legacy);
    checkDefaults(upgraded.item_esp);
    StoredConfiguration reloaded;assert(ReadAndUpgradeConfigurationFile(path,reloaded,error));assert(reloaded.source_version==22);
    assert(reloaded.lua_configuration.size() == 1 && reloaded.lua_configuration[0].controls[0].toggle);
    assert(reloaded.payload.zombies.model_edge_glow && reloaded.payload.character.no_clip);
    assert(reloaded.extensions.flags == 17 && reloaded.extensions.kill_range == 8);
    auto otherFile = itemScript();
    otherFile.path = "my_item_esp.lua";
    auto otherCategory = itemScript();
    for (auto& entry : otherCategory.controls) entry.category = "物品 ESP 2";
    auto duplicate = itemScript();
    duplicate.path = "examples/item_esp.lua";
    duplicate.controls.front().toggle = false;
    const auto v21 = legacyFile(21, payload, {lua, itemScript(), otherFile, duplicate, otherCategory});
    const auto startup=ConfigurationDirectory()/"startup.pzcfg";
    writeBytes(startup, v21);
    assert(SetDefaultConfiguration("startup",error));
    pztrainer::features::visual::GetVisualSettings().zombie_esp=false;
    LoadDefaultConfigurationOnce();
    assert(pztrainer::features::visual::GetVisualSettings().zombie_esp);
    assert(!DefaultConfigurationLoadMessage().empty());
    checkMigrated(items);
    assert(bytes(ConfigurationDirectory() / "startup.pzcfg.v21.bak") == v21);
    const auto& applied = pztrainer::bridge::applied_lua;
    assert(applied.size() == 3 && applied[0].controls[0].toggle && applied[0].auto_reload);
    assert(applied[1].path == otherFile.path && applied[2].controls[0].category == "物品 ESP 2");
    const auto converted = bytes(startup);
    assert(ReadAndUpgradeConfigurationFile(startup, reloaded, error));
    assert(reloaded.source_version == 22 && bytes(startup) == converted);
    assert(reloaded.visibility.only_visible[0][0] == 1 && reloaded.lua_configuration.size() == 3);
    checkMigrated(reloaded.item_esp);
    items = {};
    pztrainer::features::visual::GetVisualSettings().zombie_esp=false;
    LoadDefaultConfigurationOnce();assert(!pztrainer::features::visual::GetVisualSettings().zombie_esp);
    checkDefaults(items);
    assert(LoadConfiguration("startup", error));
    checkMigrated(items);
    writeBytes(startup, converted.substr(0, converted.size() - 1));
    assert(!LoadConfiguration("startup", error));
    checkMigrated(items);
    assert(applied.size() == 3);
    writeBytes(startup, legacy);
    assert(LoadConfiguration("startup", error));
    checkDefaults(items);
    assert(DeleteConfiguration("startup",error));assert(DefaultConfigurationName().empty());
    const auto good=bytes(path);auto corrupt=good;corrupt.pop_back();
    {std::ofstream output(path,std::ios::binary|std::ios::trunc);output.write(corrupt.data(),corrupt.size());}
    StoredConfiguration invalid;assert(!ReadAndUpgradeConfigurationFile(path,invalid,error));assert(bytes(path)==corrupt);
    if(argc>1) {
        const auto fixture=root/"user-copy.pzcfg";std::filesystem::copy_file(std::filesystem::u8path(argv[1]),fixture);
        StoredConfiguration user; if(!ReadAndUpgradeConfigurationFile(fixture,user,error)){std::cerr<<error;return 1;}
        assert(user.payload.ui_scale_percent>=50);
        std::cout<<"Saved user configuration copy read/upgraded successfully\n";
    }
    std::cout << "v22 native item ESP, v1/v8/v20/v21 upgrades, default loading, "
                 "Lua preservation, backups and invalid data checks passed\n";
}
