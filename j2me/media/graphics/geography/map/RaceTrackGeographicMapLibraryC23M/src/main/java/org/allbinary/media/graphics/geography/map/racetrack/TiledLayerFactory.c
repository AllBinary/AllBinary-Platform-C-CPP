// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/TiledLayerFactory.h"
#include "javax/microedition/lcdui/game/TiledLayer.h"
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h"
#endif





void TiledLayerFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void TiledLayerFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TiledLayerFactory", nullptr);
    java_register_method("TiledLayerFactory", "<new>", (void*) TiledLayerFactory_new);
    java_register_method("TiledLayerFactory", "getInstance", (void*) TiledLayerFactory_getInstance);
    java_register_method("TiledLayerFactory", "getMiniInstance", (void*) TiledLayerFactory_getMiniInstance);
}

void TiledLayerFactory_init(TiledLayerFactory* this) {
    TiledLayerFactory_register();
}

TiledLayerFactory* TiledLayerFactory_new(void) {
    TiledLayerFactory* this = java_object_alloc(sizeof(TiledLayerFactory), "TiledLayerFactory");
    TiledLayerFactory_init(this);
    return this;
}


TiledLayer* TiledLayerFactory_getInstance(TiledLayerFactory* this, RaceTrackData* raceTrackData) {
        int32_t** mapArray = RaceTrackData_getMapArray(raceTrackData);
        return TiledLayer_new(java_array_length(mapArray[0]), java_array_length(mapArray), RaceTrackData_getTileSetImage(raceTrackData), RaceTrackData_getCellWidth(raceTrackData), RaceTrackData_getCellHeight(raceTrackData));
}


TiledLayer* TiledLayerFactory_getMiniInstance(TiledLayerFactory* this, RaceTrackData* raceTrackData) {
        int32_t** mapArray = RaceTrackData_getMapArray(raceTrackData);
        return TiledLayer_new(java_array_length(mapArray[0]), java_array_length(mapArray), RaceTrackData_getMiniTileSetImage(raceTrackData), RaceTrackData_getMiniCellWidth(raceTrackData), RaceTrackData_getMiniCellHeight(raceTrackData));
}

