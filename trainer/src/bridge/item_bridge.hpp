#pragma once

#include <cstdint>
#include <string>
#include <vector>

namespace pztrainer::bridge {

enum class ItemSpawnDestination {
    Backpack,
    Ground,
};

enum class ItemSpawnMethod {
    Game,
};

enum class ItemSessionMode {
    Unknown,
    NoPlayer,
    NoInventory,
    NoSquare,
    Local,
    MultiplayerClient,
    DedicatedServer,
};

constexpr std::uint32_t ItemSpawnMethodMask(ItemSpawnMethod method) {
    return method == ItemSpawnMethod::Game ? 1u : 0u;
}

struct ItemCatalogEntry {
    std::string full_type;
    std::string display_name;
    std::string category;
    std::string search_terms;
    std::string recorded_media_base_type;
    unsigned int texture_id = 0;
    float uv_min_x = 0.0f;
    float uv_min_y = 0.0f;
    float uv_max_x = 1.0f;
    float uv_max_y = 1.0f;
    int texture_width = 0;
    int texture_height = 0;
    std::uint32_t spawn_method_mask = 0;
};

struct ItemSpawnResult {
    bool attempted = false;
    bool pending = false;
    bool succeeded = false;
    int created_count = 0;
    std::string message;
};

bool RefreshItemCatalog();
bool ForceRefreshItemCatalog();
void UpdateItemBridge();
ItemSessionMode GetItemSessionMode(ItemSpawnDestination destination = ItemSpawnDestination::Backpack);
const char* ItemSpawnBlockReason(ItemSessionMode mode);
const std::vector<ItemCatalogEntry>& GetItemCatalog();
const std::string& GetItemCatalogStatus();
const ItemSpawnResult& GetLastItemSpawnResult();
const ItemSpawnResult& SpawnItem(const std::string& full_type, int quantity,
                                 ItemSpawnDestination destination,
                                 ItemSpawnMethod method);

}  // namespace pztrainer::bridge
