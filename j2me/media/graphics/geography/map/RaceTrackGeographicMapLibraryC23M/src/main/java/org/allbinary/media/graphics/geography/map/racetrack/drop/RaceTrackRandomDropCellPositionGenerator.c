// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/drop/RaceTrackRandomDropCellPositionGenerator.h"
#include "org/allbinary/game/layer/pickup/PickedUpLayerInterfaceFactoryInterface.h"
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/game/layer/drop/DropLayerFactory.h"
#include "org/allbinary/game/layer/pickup/PickupLayerCircularStaticPool.h"
#include "org/allbinary/game/layer/pickup/RaceTrackPickupLayer.h"
#include "org/allbinary/game/rand/MyRandomFactory.h"
#include "org/allbinary/graphics/GPoint.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/drop/RaceTrackDropCellPositionGenerator.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/drop/RaceTrackDropCellPositionGenerator.h"
#endif
#if __has_include("org/allbinary/game/layer/drop/DropLayerFactory.h")
#include "org/allbinary/game/layer/drop/DropLayerFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/PickupLayerCircularStaticPool.h")
#include "org/allbinary/game/layer/pickup/PickupLayerCircularStaticPool.h"
#endif


static RaceTrackRandomDropCellPositionGenerator* RaceTrackRandomDropCellPositionGenerator_SINGLETON;





void RaceTrackRandomDropCellPositionGenerator_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    RaceTrackRandomDropCellPositionGenerator_SINGLETON = RaceTrackRandomDropCellPositionGenerator_new();
}

void RaceTrackRandomDropCellPositionGenerator_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RaceTrackRandomDropCellPositionGenerator", "RaceTrackDropCellPositionGenerator");
    java_register_method("RaceTrackRandomDropCellPositionGenerator", "<new>", (void*) RaceTrackRandomDropCellPositionGenerator_new);
    java_register_method("RaceTrackRandomDropCellPositionGenerator", "update", (void*) RaceTrackRandomDropCellPositionGenerator_update);
    java_register_method("RaceTrackRandomDropCellPositionGenerator", "drop", (void*) RaceTrackRandomDropCellPositionGenerator_drop);
}

static void RaceTrackRandomDropCellPositionGenerator_initFields(RaceTrackRandomDropCellPositionGenerator* this) {
    this->myRandomFactory = MyRandomFactory_getInstance();
    this->cellsPerRowOrColumn = 3;
    this->totalCells = this->cellsPerRowOrColumn * this->cellsPerRowOrColumn;
    this->rowArray = ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){ 0, 1, 2, 0, 1, 2, 0, 1, 2 }) / sizeof(int32_t), (int32_t[]){ 0, 1, 2, 0, 1, 2, 0, 1, 2 }));
    this->columnArray = ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){ 0, 0, 0, 1, 1, 1, 2, 2, 2 }) / sizeof(int32_t), (int32_t[]){ 0, 0, 0, 1, 1, 1, 2, 2, 2 }));
    this->cellWidth = 0;
    this->cellHeight = 0;
}


RaceTrackRandomDropCellPositionGenerator* RaceTrackRandomDropCellPositionGenerator_getInstance(void) {
        return (RaceTrackRandomDropCellPositionGenerator_staticInit(), RaceTrackRandomDropCellPositionGenerator_SINGLETON);
}


void RaceTrackRandomDropCellPositionGenerator_init(RaceTrackRandomDropCellPositionGenerator* this) {
    RaceTrackRandomDropCellPositionGenerator_register();
    RaceTrackDropCellPositionGenerator_init(&this->base);
    RaceTrackRandomDropCellPositionGenerator_initFields(this);
}

RaceTrackRandomDropCellPositionGenerator* RaceTrackRandomDropCellPositionGenerator_new(void) {
    RaceTrackRandomDropCellPositionGenerator* this = java_object_alloc(sizeof(RaceTrackRandomDropCellPositionGenerator), "RaceTrackRandomDropCellPositionGenerator");
    RaceTrackRandomDropCellPositionGenerator_init(this);
    return this;
}


// throws Exception
void RaceTrackRandomDropCellPositionGenerator_update(RaceTrackRandomDropCellPositionGenerator* this, AllBinaryGameLayerManager* allBinaryGameLayerManager, BasicGeographicMap* geographicMapInterface) {
        RaceTrackDropCellPositionGenerator_update((&this->base), allBinaryGameLayerManager, geographicMapInterface);
        AllBinaryTiledLayer* tiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface);
        this->cellWidth = AllBinaryTiledLayer_getCellWidth(tiledLayer) / this->cellsPerRowOrColumn;
        this->cellHeight = AllBinaryTiledLayer_getCellHeight(tiledLayer) / this->cellsPerRowOrColumn;
}


// throws Exception
void RaceTrackRandomDropCellPositionGenerator_drop(RaceTrackRandomDropCellPositionGenerator* this, AllBinaryLayerManager* allBinaryLayerManager, int32_t index) {
        GeographicMapCellPosition* geographicMapCellPosition = ((GeographicMapCellPosition*) BasicArrayList_get(this->base.list, index));
        GPoint* point = GeographicMapCellPosition_getPoint(geographicMapCellPosition);
        int32_t randomCell = MyRandomFactory_getAbsoluteNextInt(this->myRandomFactory, this->totalCells);
        int32_t row = this->rowArray[randomCell];
        int32_t column = this->columnArray[randomCell];
        int32_t x = GPoint_getX(point) + (row * this->cellWidth);
        int32_t y = GPoint_getY(point) + (column * this->cellHeight);
        PickedUpLayerInterfaceFactoryInterface* pickedUpLayerInterfaceFactory = DropLayerFactory_getRandomInstance(DropLayerFactory_getInstance());
        AllBinaryTiledLayer* tiledLayer = GeographicMapInterface_getAllBinaryTiledLayer(this->base.raceTrackGeographicMap);
        RaceTrackPickupLayer* pickupLayer = ((RaceTrackPickupLayer*) PickupLayerCircularStaticPool_getInstanceXYZ(PickupLayerCircularStaticPool_getInstance(), pickedUpLayerInterfaceFactory, x, y, AllBinaryTiledLayer_getZP(tiledLayer) + 3));
        RaceTrackPickupLayer_setTiledLayer(pickupLayer, tiledLayer);
        AllBinaryLayerManager_append(allBinaryLayerManager, pickupLayer);
}

