// Generated Code Do Not Modify
#include "org/allbinary/game/behavior/topview/NonPlayerTopViewCharacterBehavior.h"
#include "org/allbinary/media/graphics/geography/map/MultiGeographicMapBehavior.h"
#include "org/allbinary/direction/Direction.h"
#include "org/allbinary/direction/DirectionFactory.h"
#include "org/allbinary/game/terrain/BasicTerrainInfo.h"
#include "org/allbinary/game/terrain/TerrainEvent.h"
#include "org/allbinary/game/terrain/TerrainEventCircularStaticPool.h"
#include "org/allbinary/game/terrain/TerrainEventHandler.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/math/AngleFactory.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#include "org/allbinary/media/graphics/geography/map/SimpleGeographicMapCellPositionFactory.h"
#if __has_include("org/allbinary/game/behavior/topview/TopViewCharacterBehavior.h")
#include "org/allbinary/game/behavior/topview/TopViewCharacterBehavior.h"
#endif
#if __has_include("org/allbinary/math/AngleFactory.h")
#include "org/allbinary/math/AngleFactory.h"
#endif
#if __has_include("org/allbinary/game/behavior/topview/AllBinaryTiledLayer.h")
#include "org/allbinary/game/behavior/topview/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h")
#include "org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/direction/AllBinaryTiledLayer.h")
#include "org/allbinary/direction/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/direction/AllBinaryTiledLayer.h")
#include "org/allbinary/direction/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/terrain/AllBinaryTiledLayer.h")
#include "org/allbinary/game/terrain/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/terrain/AllBinaryTiledLayer.h")
#include "org/allbinary/game/terrain/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/terrain/AllBinaryTiledLayer.h")
#include "org/allbinary/game/terrain/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/terrain/AllBinaryTiledLayer.h")
#include "org/allbinary/game/terrain/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/math/AllBinaryTiledLayer.h")
#include "org/allbinary/math/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h")
#include "org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h")
#include "org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h")
#include "org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h")
#include "org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h")
#include "org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/direction/DirectionFactory.h")
#include "org/allbinary/direction/DirectionFactory.h"
#endif
#if __has_include("org/allbinary/direction/DirectionFactory.h")
#include "org/allbinary/direction/DirectionFactory.h"
#endif
#if __has_include("org/allbinary/game/terrain/TerrainEventCircularStaticPool.h")
#include "org/allbinary/game/terrain/TerrainEventCircularStaticPool.h"
#endif
#if __has_include("org/allbinary/game/terrain/TerrainEventHandler.h")
#include "org/allbinary/game/terrain/TerrainEventHandler.h"
#endif





void NonPlayerTopViewCharacterBehavior_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void NonPlayerTopViewCharacterBehavior_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("NonPlayerTopViewCharacterBehavior", "TopViewCharacterBehavior");
    java_register_method("NonPlayerTopViewCharacterBehavior", "<new>", (void*) NonPlayerTopViewCharacterBehavior_new);
    java_register_method("NonPlayerTopViewCharacterBehavior", "terrainEvent", (void*) NonPlayerTopViewCharacterBehavior_terrainEvent);
    java_register_method("NonPlayerTopViewCharacterBehavior", "terrainMove", (void*) NonPlayerTopViewCharacterBehavior_terrainMove);
}

static void NonPlayerTopViewCharacterBehavior_initFields(NonPlayerTopViewCharacterBehavior* this) {
    this->geographicMapBehavior = MultiGeographicMapBehavior_new();
    this->CLIFF = BasicTerrainInfo_new(AngleFactory_getInstance()->DOWN);
}

void NonPlayerTopViewCharacterBehavior_init(NonPlayerTopViewCharacterBehavior* this) {
    NonPlayerTopViewCharacterBehavior_register();
    TopViewCharacterBehavior_init(&this->base);
    NonPlayerTopViewCharacterBehavior_initFields(this);
}

NonPlayerTopViewCharacterBehavior* NonPlayerTopViewCharacterBehavior_new(void) {
    NonPlayerTopViewCharacterBehavior* this = java_object_alloc(sizeof(NonPlayerTopViewCharacterBehavior), "NonPlayerTopViewCharacterBehavior");
    NonPlayerTopViewCharacterBehavior_init(this);
    return this;
}


// throws Exception
void NonPlayerTopViewCharacterBehavior_terrainEvent(NonPlayerTopViewCharacterBehavior* this, AllBinaryLayer* layer, Direction* direction, int32_t x, int32_t y, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, GeographicMapCellPosition* geographicMapCellPosition) {
        int32_t maxColumns = AllBinaryTiledLayer_getColumns(BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterfaceArray[0]));
        if (CellPosition_getColumn(geographicMapCellPosition) > 0 && CellPosition_getColumn(geographicMapCellPosition) < maxColumns) {
            GeographicMapCellPosition* nextTerrainGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
            BasicGeographicMapCellPositionFactory* geographicMapCellPositionFactory = BasicGeographicMap_getGeographicMapCellPositionFactory(geographicMapInterfaceArray[0]);
            if (direction == DirectionFactory_getInstance()->LEFT) {
                nextTerrainGeographicMapCellPosition = BasicGeographicMapCellPositionFactory_getAt(geographicMapCellPositionFactory, CellPosition_getColumn(geographicMapCellPosition) - 1, CellPosition_getRow(geographicMapCellPosition));
            } else if (direction == DirectionFactory_getInstance()->RIGHT) {
                nextTerrainGeographicMapCellPosition = BasicGeographicMapCellPositionFactory_getAt(geographicMapCellPositionFactory, CellPosition_getColumn(geographicMapCellPosition) + 1, CellPosition_getRow(geographicMapCellPosition));
            }
            MultiGeographicMapBehavior_getCellTypeAt(this->geographicMapBehavior, geographicMapInterfaceArray, geographicMapCellTypeArray, nextTerrainGeographicMapCellPosition);
            bool hasSolidBlock = TopViewCharacterBehavior_hasSolidBlock((void*) this, geographicMapInterfaceArray, geographicMapCellTypeArray);
            if (!hasSolidBlock) {
                TerrainEvent* terrainEvent = TerrainEventCircularStaticPool_getNext(TerrainEventCircularStaticPool_getInstance(), this->CLIFF);
                TerrainEventHandler_fireEvent(TerrainEventHandler_getInstance(layer), terrainEvent);
            }
        }
}


void NonPlayerTopViewCharacterBehavior_terrainMove(NonPlayerTopViewCharacterBehavior* this, AllBinaryLayer* layer, BasicGeographicMap** geographicMapInterfaceArray, int32_t x, int32_t y) {
        AllBinaryLayer_moveDXY(layer, x, y);
}

