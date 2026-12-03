// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/BasicGeographicMapFactory.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionBaseFactory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h"
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackInfo.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackInfo.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/AllBinaryTiledLayerFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/AllBinaryTiledLayerFactoryInterface.h"
#endif
#if __has_include("org/allbinary/logic/math/SmallIntegerSingletonFactory.h")
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif




void BasicGeographicMapFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void BasicGeographicMapFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BasicGeographicMapFactory", nullptr);
    java_register_method("BasicGeographicMapFactory", "<new>", (void*) BasicGeographicMapFactory_new);
    java_register_method("BasicGeographicMapFactory", "getInstance", (void*) BasicGeographicMapFactory_getInstance);
}

void BasicGeographicMapFactory_init(BasicGeographicMapFactory* this) {
    BasicGeographicMapFactory_register();
}

BasicGeographicMapFactory* BasicGeographicMapFactory_new(void) {
    BasicGeographicMapFactory* this = java_object_alloc(sizeof(BasicGeographicMapFactory), "BasicGeographicMapFactory");
    BasicGeographicMapFactory_init(this);
    return this;
}


// throws Exception
BasicGeographicMap* BasicGeographicMapFactory_getInstance(BasicGeographicMapFactory* this, RaceTrackInfo* raceTrackInfo, RaceTrackData* raceTrackData, AllBinaryTiledLayerFactoryInterface* tiledLayerFactoryInterface, GeographicMapCellPositionFactoryInterface* geographicMapCellPositionFactoryInterface, GeographicMapCellTypeFactory* geographicMapCellTypeFactory) {
        return BasicGeographicMap_new(SmallIntegerSingletonFactory_getAt(SmallIntegerSingletonFactory_getInstance(), Integer_intValue(RaceTrackInfo_getId(raceTrackInfo)) + 100 + 1), RaceTrackInfo_getName(raceTrackInfo), RaceTrackData_getCellTypeIdToGeographicMapCellTypeArray(raceTrackData), AllBinaryTiledLayerFactoryInterface_getMiniInstance(tiledLayerFactoryInterface, raceTrackData), BasicColorFactory_getInstance()->CLEAR_COLOR, BasicColorFactory_getInstance()->CLEAR_COLOR, geographicMapCellPositionFactoryInterface, GeographicMapCellPositionBaseFactory_new(), geographicMapCellTypeFactory);
}

