// Generated Code Do Not Modify
#include "org/allbinary/game/layer/AllBinaryTiledLayerFactory.h"
#include "javax/microedition/lcdui/game/TiledLayer.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackInfo.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/TiledLayerFactory.h"
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryJ2METiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryJ2METiledLayer.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif





void AllBinaryTiledLayerFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void AllBinaryTiledLayerFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("AllBinaryTiledLayerFactory", nullptr);
    java_register_method("AllBinaryTiledLayerFactory", "<new>", (void*) AllBinaryTiledLayerFactory_new);
    java_register_method("AllBinaryTiledLayerFactory", "getInstance", (void*) AllBinaryTiledLayerFactory_getInstance);
    java_register_method("AllBinaryTiledLayerFactory", "getMiniInstance", (void*) AllBinaryTiledLayerFactory_getMiniInstance);
}

void AllBinaryTiledLayerFactory_init(AllBinaryTiledLayerFactory* this) {
    AllBinaryTiledLayerFactory_register();
}

AllBinaryTiledLayerFactory* AllBinaryTiledLayerFactory_new(void) {
    AllBinaryTiledLayerFactory* this = java_object_alloc(sizeof(AllBinaryTiledLayerFactory), "AllBinaryTiledLayerFactory");
    AllBinaryTiledLayerFactory_init(this);
    return this;
}


// throws Exception
AllBinaryTiledLayer* AllBinaryTiledLayerFactory_getInstance(AllBinaryTiledLayerFactory* this, RaceTrackInfo* raceTrackInfo, RaceTrackData* raceTrackData) {
        AllBinaryTiledLayer* allbinaryTiledLayer = nullptr;
        TiledLayer* tiledLayer = TiledLayerFactory_getInstance(TiledLayerFactory_new(), raceTrackData);
        allbinaryTiledLayer = AllBinaryJ2METiledLayer_new(RaceTrackData_getId(raceTrackData), tiledLayer, RaceTrackData_getMapArray(raceTrackData), BasicColor_intValue(BasicColorFactory_getInstance()->RED));
        AllBinaryTiledLayer_setCells(allbinaryTiledLayer, RaceTrackData_getMapArray(raceTrackData));
        return allbinaryTiledLayer;
}


// throws Exception
AllBinaryTiledLayer* AllBinaryTiledLayerFactory_getMiniInstance(AllBinaryTiledLayerFactory* this, RaceTrackData* raceTrackData) {
        SmallIntegerSingletonFactory* smallIntegerSingletonFactory = SmallIntegerSingletonFactory_getInstance();
        TiledLayer* tiledLayer = TiledLayerFactory_getMiniInstance(TiledLayerFactory_new(), raceTrackData);
        AllBinaryTiledLayer* allbinaryTiledLayer = AllBinaryJ2METiledLayer_new(SmallIntegerSingletonFactory_getAt(smallIntegerSingletonFactory, Integer_intValue(RaceTrackData_getId(raceTrackData)) + 100 + 1), tiledLayer, RaceTrackData_getMapArray(raceTrackData), BasicColor_intValue(BasicColorFactory_getInstance()->RED));
        AllBinaryTiledLayer_setCells(allbinaryTiledLayer, RaceTrackData_getMapArray(raceTrackData));
        return allbinaryTiledLayer;
}

