#include <cassert>
#include <cstdlib>
#include "bridge/item_catalog_search.hpp"
using namespace pztrainer::bridge;
int main() {
    _set_error_mode(_OUT_TO_STDERR); _set_abort_behavior(0,_WRITE_ABORT_MSG|_CALL_REPORTFAULT);
    assert(IsDynamicMoveableItemType("Moveables.location_business_office_generic_01_18"));
    assert(!IsDynamicMoveableItemType("Moveables.Moveable"));
    assert(!IsDynamicMoveableItemType("Moveables."));
    assert(!IsDynamicMoveableItemType("Base.Axe"));
    ItemCatalogEntry divider;
    divider.full_type="Moveables.furniture_office_01_0";
    divider.display_name="蓝色隔间";
    divider.search_terms=MoveableSearchTerms("Blue Cubicle",divider.display_name);
    assert(ItemCatalogMatchesSearch(divider,"隔板"));
    assert(ItemCatalogMatchesSearch(divider,"隔断"));
    assert(ItemCatalogMatchesSearch(divider,"CUBICLE"));
    assert(ItemCatalogMatchesSearch(divider,"FURNITURE_OFFICE"));
    assert(!ItemCatalogMatchesSearch(divider,"冰箱"));
    ItemCatalogEntry ordinary;
    ordinary.full_type="Base.Axe"; ordinary.display_name="斧头";
    assert(ItemCatalogMatchesSearch(ordinary,"axe"));
    assert(ItemCatalogMatchesSearch(ordinary,"斧头"));
    assert(ItemCatalogMatchesSearch(ordinary,""));
    assert(!ItemCatalogMatchesSearch(ordinary,"隔板"));
    assert(MoveableSearchTerms("Chair","椅子").find("隔板")==std::string::npos);
    for (const std::string key : {divider.full_type, std::string("RecordedMedia:programme"),
             std::string("Base.VHS_Retail"), std::string("Base.VHS_Home"),
             std::string("Base.Disc_Retail"), ordinary.full_type}) {
        assert(PreparedItemSupportsMethod(key, ItemSpawnMethod::Game));
        for (int index = 1; index <= 11; ++index) {
            const auto removed = static_cast<ItemSpawnMethod>(index);
            assert(!PreparedItemSupportsMethod(key, removed));
            assert(ItemSpawnMethodMask(removed) == 0);
        }
    }
    assert(!PreparedItemSupportsMethod("", ItemSpawnMethod::Game));
}
