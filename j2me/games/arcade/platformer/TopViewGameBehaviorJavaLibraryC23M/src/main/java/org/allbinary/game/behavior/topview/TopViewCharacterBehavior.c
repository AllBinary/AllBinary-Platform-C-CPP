// Generated Code Do Not Modify
#include "org/allbinary/game/behavior/topview/TopViewCharacterBehavior.h"
#include "org/allbinary/direction/Direction.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#include "org/allbinary/media/graphics/geography/map/topview/BasicTopViewGeographicMapCellTypeFactory.h"
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif






void TopViewCharacterBehavior_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void TopViewCharacterBehavior_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TopViewCharacterBehavior", nullptr);
    java_register_method("TopViewCharacterBehavior", "<new>", (void*) TopViewCharacterBehavior_new);
    java_register_method("TopViewCharacterBehavior", "terrainEvent", (void*) TopViewCharacterBehavior_terrainEvent);
    java_register_method("TopViewCharacterBehavior", "terrainMove", (void*) TopViewCharacterBehavior_terrainMove);
    java_register_method("TopViewCharacterBehavior", "hasSolidBlock", (void*) TopViewCharacterBehavior_hasSolidBlock);
}

void TopViewCharacterBehavior_init(TopViewCharacterBehavior* this) {
    TopViewCharacterBehavior_register();
}

TopViewCharacterBehavior* TopViewCharacterBehavior_new(void) {
    TopViewCharacterBehavior* this = java_object_alloc(sizeof(TopViewCharacterBehavior), "TopViewCharacterBehavior");
    TopViewCharacterBehavior_init(this);
    return this;
}


// throws Exception
void TopViewCharacterBehavior_terrainEvent(TopViewCharacterBehavior* this, AllBinaryLayer* layer, Direction* direction, int32_t x, int32_t y, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellPosition* geographicMapCellPosition) {
}


void TopViewCharacterBehavior_terrainMove(TopViewCharacterBehavior* this, AllBinaryLayer* layer, BasicGeographicMap** geographicMapInterfaceArray, int32_t x, int32_t y) {
}


bool TopViewCharacterBehavior_hasSolidBlock(TopViewCharacterBehavior* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray) {
        int32_t size = java_array_length(geographicMapInterfaceArray);
        BasicTopViewGeographicMapCellTypeFactory* basicTopViewGeographicMapCellTypeFactory = nullptr;
        for (int32_t index = 0; index < size; index++) {
            basicTopViewGeographicMapCellTypeFactory = ((BasicTopViewGeographicMapCellTypeFactory*) BasicGeographicMap_getGeographicMapCellTypeFactory(geographicMapInterfaceArray[index]));
            if (BasicTopViewGeographicMapCellType_isType(basicTopViewGeographicMapCellTypeFactory->BLOCK_CELL_TYPE, geographicMapCellTypeArray[index])) {
                return true;
            }
        }
        return false;
}

