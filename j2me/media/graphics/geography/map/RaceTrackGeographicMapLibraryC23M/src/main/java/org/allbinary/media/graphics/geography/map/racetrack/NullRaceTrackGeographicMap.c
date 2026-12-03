// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/NullRaceTrackGeographicMap.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/graphics/color/BasicColor.h"
#include "org/allbinary/layer/Layer.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapInterface.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackInfo.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackInfo.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h"
#endif


NullRaceTrackGeographicMap* NullRaceTrackGeographicMap_NULL_RACE_TRACK_GEOGRAPHIC_MAP;



















void NullRaceTrackGeographicMap_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    NullRaceTrackGeographicMap_NULL_RACE_TRACK_GEOGRAPHIC_MAP = NullRaceTrackGeographicMap_new();
}

void NullRaceTrackGeographicMap_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("NullRaceTrackGeographicMap", nullptr);
    java_register_method("NullRaceTrackGeographicMap", "<new>", (void*) NullRaceTrackGeographicMap_new);
    java_register_method("NullRaceTrackGeographicMap", "getId", (void*) NullRaceTrackGeographicMap_getId);
    java_register_method("NullRaceTrackGeographicMap", "getName", (void*) NullRaceTrackGeographicMap_getName);
    java_register_method("NullRaceTrackGeographicMap", "reset", (void*) NullRaceTrackGeographicMap_reset);
    java_register_method("NullRaceTrackGeographicMap", "getAllBinaryTiledLayer", (void*) NullRaceTrackGeographicMap_getAllBinaryTiledLayer);
    java_register_method("NullRaceTrackGeographicMap", "getCellPositionsAt", (void*) NullRaceTrackGeographicMap_getCellPositionsAt);
    java_register_method("NullRaceTrackGeographicMap", "getCellPositionAtXY", (void*) NullRaceTrackGeographicMap_getCellPositionAtXY);
    java_register_method("NullRaceTrackGeographicMap", "getCellPositionAtXYNoThrow", (void*) NullRaceTrackGeographicMap_getCellPositionAtXYNoThrow);
    java_register_method("NullRaceTrackGeographicMap", "getCellTypeFromMapCellTypeInt", (void*) NullRaceTrackGeographicMap_getCellTypeFromMapCellTypeInt);
    java_register_method("NullRaceTrackGeographicMap", "getCellTypeAtXY", (void*) NullRaceTrackGeographicMap_getCellTypeAtXY);
    java_register_method("NullRaceTrackGeographicMap", "getCellTypeAt", (void*) NullRaceTrackGeographicMap_getCellTypeAt);
    java_register_method("NullRaceTrackGeographicMap", "getGeographicMapCellPositionFactory", (void*) NullRaceTrackGeographicMap_getGeographicMapCellPositionFactory);
    java_register_method("NullRaceTrackGeographicMap", "getGeographicMapCellPositionFactoryInterface", (void*) NullRaceTrackGeographicMap_getGeographicMapCellPositionFactoryInterface);
    java_register_method("NullRaceTrackGeographicMap", "getForegroundBasicColor", (void*) NullRaceTrackGeographicMap_getForegroundBasicColor);
    java_register_method("NullRaceTrackGeographicMap", "getBackgroundBasicColor", (void*) NullRaceTrackGeographicMap_getBackgroundBasicColor);
    java_register_method("NullRaceTrackGeographicMap", "getRaceTrackInfo", (void*) NullRaceTrackGeographicMap_getRaceTrackInfo);
    java_register_method("NullRaceTrackGeographicMap", "setRaceTrackInfo", (void*) NullRaceTrackGeographicMap_setRaceTrackInfo);
    java_register_method("NullRaceTrackGeographicMap", "getRaceTrackData", (void*) NullRaceTrackGeographicMap_getRaceTrackData);
    java_register_method("NullRaceTrackGeographicMap", "setRaceTrackData", (void*) NullRaceTrackGeographicMap_setRaceTrackData);
}

void NullRaceTrackGeographicMap_init(NullRaceTrackGeographicMap* this) {
    NullRaceTrackGeographicMap_register();
}

NullRaceTrackGeographicMap* NullRaceTrackGeographicMap_new(void) {
    NullRaceTrackGeographicMap* this = java_object_alloc(sizeof(NullRaceTrackGeographicMap), "NullRaceTrackGeographicMap");
    NullRaceTrackGeographicMap_init(this);
    return this;
}


int32_t NullRaceTrackGeographicMap_getId(NullRaceTrackGeographicMap* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


const char* NullRaceTrackGeographicMap_getName(NullRaceTrackGeographicMap* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


void NullRaceTrackGeographicMap_reset(NullRaceTrackGeographicMap* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


AllBinaryTiledLayer* NullRaceTrackGeographicMap_getAllBinaryTiledLayer(NullRaceTrackGeographicMap* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
bool NullRaceTrackGeographicMap_getCellPositionsAt(NullRaceTrackGeographicMap* this, Layer* layer, GeographicMapCellPosition*** currentCellPositionArray, GeographicMapCellPosition*** cellPositionArray) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
GeographicMapCellPosition* NullRaceTrackGeographicMap_getCellPositionAtXY(NullRaceTrackGeographicMap* this, int32_t x, int32_t y) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
GeographicMapCellPosition* NullRaceTrackGeographicMap_getCellPositionAtXYNoThrow(NullRaceTrackGeographicMap* this, int32_t x, int32_t y) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t NullRaceTrackGeographicMap_getCellTypeFromMapCellTypeInt(NullRaceTrackGeographicMap* this, int32_t cellTypeId) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
GeographicMapCellType* NullRaceTrackGeographicMap_getCellTypeAtXY(NullRaceTrackGeographicMap* this, int32_t x, int32_t y) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
GeographicMapCellType* NullRaceTrackGeographicMap_getCellTypeAt(NullRaceTrackGeographicMap* this, GeographicMapCellPosition* geographicMapCellPosition) {
        java_throw(java_exception_new("RuntimeException", ""));
}


BasicGeographicMapCellPositionFactory* NullRaceTrackGeographicMap_getGeographicMapCellPositionFactory(NullRaceTrackGeographicMap* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


GeographicMapCellPositionFactoryInterface* NullRaceTrackGeographicMap_getGeographicMapCellPositionFactoryInterface(NullRaceTrackGeographicMap* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


BasicColor* NullRaceTrackGeographicMap_getForegroundBasicColor(NullRaceTrackGeographicMap* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


BasicColor* NullRaceTrackGeographicMap_getBackgroundBasicColor(NullRaceTrackGeographicMap* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


RaceTrackInfo* NullRaceTrackGeographicMap_getRaceTrackInfo(NullRaceTrackGeographicMap* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


void NullRaceTrackGeographicMap_setRaceTrackInfo(NullRaceTrackGeographicMap* this, RaceTrackInfo* aRaceTrackInfo) {
        java_throw(java_exception_new("RuntimeException", ""));
}


RaceTrackData* NullRaceTrackGeographicMap_getRaceTrackData(NullRaceTrackGeographicMap* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


void NullRaceTrackGeographicMap_setRaceTrackData(NullRaceTrackGeographicMap* this, RaceTrackData* raceTrackData) {
        java_throw(java_exception_new("RuntimeException", ""));
}

