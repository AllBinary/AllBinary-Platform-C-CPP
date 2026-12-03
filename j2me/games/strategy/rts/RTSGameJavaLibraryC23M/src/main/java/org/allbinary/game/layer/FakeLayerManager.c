// Generated Code Do Not Modify
#include "org/allbinary/game/layer/FakeLayerManager.h"
#include "org/allbinary/game/GameInfo.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#if __has_include("org/allbinary/game/layer/AllBinaryGameLayerManager.h")
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif







void FakeLayerManager_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void FakeLayerManager_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("FakeLayerManager", "AllBinaryGameLayerManager");
    java_register_method("FakeLayerManager", "getGeographicMapInterface", (void*) FakeLayerManager_getGeographicMapInterface);
    java_register_method("FakeLayerManager", "setGeographicMapInterface", (void*) FakeLayerManager_setGeographicMapInterface);
    java_register_method("FakeLayerManager", "geographicMapCellTypeArray", (void*) FakeLayerManager_geographicMapCellTypeArray);
}

static void FakeLayerManager_initFields(FakeLayerManager* this) {
    this->geographicMapInterfaceArray = (BasicGeographicMap_staticInit(), BasicGeographicMap_NULL_BASIC_GEOGRAPHIC_MAP_ARRAY);
    this->cachedGeographicMapCellTypes = (GeographicMapCellType_staticInit(), GeographicMapCellType_NULL_GEOGRAPHIC_MAP_CELL_TYPE_ARRAY);
}


void FakeLayerManager_init(FakeLayerManager* this, GameInfo* gameInfo) {
    FakeLayerManager_register();
        AllBinaryGameLayerManager_init(&this->base, BasicColorFactory_getInstance()->BLACK, BasicColorFactory_getInstance()->WHITE, gameInfo);
        FakeLayerManager_initFields(this);
}

FakeLayerManager* FakeLayerManager_new(GameInfo* gameInfo) {
    FakeLayerManager* this = java_object_alloc(sizeof(FakeLayerManager), "FakeLayerManager");
    FakeLayerManager_init(this, gameInfo);
    return this;
}


BasicGeographicMap** FakeLayerManager_getGeographicMapInterface(FakeLayerManager* this) {
        return this->geographicMapInterfaceArray;
}


void FakeLayerManager_setGeographicMapInterface(FakeLayerManager* this, BasicGeographicMap** geographicMapInterfaceArray) {
        this->geographicMapInterfaceArray = geographicMapInterfaceArray;
        this->cachedGeographicMapCellTypes = ((GeographicMapCellType**) java_array_new(sizeof(GeographicMapCellType*), java_array_length(this->geographicMapInterfaceArray)));
}


GeographicMapCellType** FakeLayerManager_geographicMapCellTypeArray(FakeLayerManager* this) {
        return this->cachedGeographicMapCellTypes;
}

