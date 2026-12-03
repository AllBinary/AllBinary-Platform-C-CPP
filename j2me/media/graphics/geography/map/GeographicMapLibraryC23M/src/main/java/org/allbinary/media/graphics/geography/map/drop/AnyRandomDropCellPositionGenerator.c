// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/drop/AnyRandomDropCellPositionGenerator.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/game/rand/MyRandomFactory.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/logic/NullUtil.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#if __has_include("org/allbinary/media/graphics/geography/map/drop/BaseDropCellPositionGenerator.h")
#include "org/allbinary/media/graphics/geography/map/drop/BaseDropCellPositionGenerator.h"
#endif
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif





void AnyRandomDropCellPositionGenerator_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void AnyRandomDropCellPositionGenerator_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("AnyRandomDropCellPositionGenerator", "BaseDropCellPositionGenerator");
    java_register_method("AnyRandomDropCellPositionGenerator", "<new>", (void*) AnyRandomDropCellPositionGenerator_new);
    java_register_method("AnyRandomDropCellPositionGenerator", "update", (void*) AnyRandomDropCellPositionGenerator_update);
    java_register_method("AnyRandomDropCellPositionGenerator", "processTick", (void*) AnyRandomDropCellPositionGenerator_processTick);
}

static void AnyRandomDropCellPositionGenerator_initFields(AnyRandomDropCellPositionGenerator* this) {
    this->list = BasicArrayListD_new();
    this->geographicMapInterface = NullUtil_getInstance()->NULL_OBJECT;
}

void AnyRandomDropCellPositionGenerator_init(AnyRandomDropCellPositionGenerator* this) {
    AnyRandomDropCellPositionGenerator_register();
    BaseDropCellPositionGenerator_init(&this->base);
    AnyRandomDropCellPositionGenerator_initFields(this);
}

AnyRandomDropCellPositionGenerator* AnyRandomDropCellPositionGenerator_new(void) {
    AnyRandomDropCellPositionGenerator* this = java_object_alloc(sizeof(AnyRandomDropCellPositionGenerator), "AnyRandomDropCellPositionGenerator");
    AnyRandomDropCellPositionGenerator_init(this);
    return this;
}


// throws Exception
void AnyRandomDropCellPositionGenerator_update(AnyRandomDropCellPositionGenerator* this, AllBinaryGameLayerManager* allBinaryGameLayerManager, BasicGeographicMap* geographicMapInterface) {
        this->geographicMapInterface = geographicMapInterface;
        BasicGeographicMapCellPositionFactory* basicGeographicMapCellPositionFactory = BasicGeographicMap_getGeographicMapCellPositionFactory(geographicMapInterface);
        MyRandomFactory* randomFactory = MyRandomFactory_getInstance();
        AllBinaryTiledLayer* tiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface);
        int32_t total = AllBinaryTiledLayer_getColumns(tiledLayer) * AllBinaryTiledLayer_getRows(tiledLayer);
        int32_t randomColumn = 0;
        int32_t randomRow = 0;
        GeographicMapCellPosition* geographicMapCellPosition = nullptr;
        for (int32_t index = total; --index >= 0; ) {
            randomColumn = MyRandomFactory_getAbsoluteNextInt(randomFactory, AllBinaryTiledLayer_getColumns(tiledLayer));
            randomRow = MyRandomFactory_getAbsoluteNextInt(randomFactory, AllBinaryTiledLayer_getRows(tiledLayer));
            geographicMapCellPosition = BasicGeographicMapCellPositionFactory_getAt(basicGeographicMapCellPositionFactory, randomColumn, randomRow);
            if (BaseDropCellPositionGenerator_isDropAllowedAt((void*) this, geographicMapCellPosition)) {
                BasicArrayList_add(this->list, geographicMapCellPosition);
            }
        }
}


// throws Exception
void AnyRandomDropCellPositionGenerator_processTick(AnyRandomDropCellPositionGenerator* this, AllBinaryLayerManager* allBinaryLayerManager) {
}

