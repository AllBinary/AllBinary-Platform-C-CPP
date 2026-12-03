#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPINTERFACE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPINTERFACE_H
/*
 *
 * AllBinary Open License Version 1
 * Copyright (c) 2011 AllBinary
 * 
 * By agreeing to this license you and any business entity you represent are
 * legally bound to the AllBinary Open License Version 1 legal agreement.
 * 
 * You may obtain the AllBinary Open License Version 1 legal agreement from
 * AllBinary or the root directory of AllBinary's AllBinary Platform repository.
 * 
 * Created By: Travis Berthelot
 *  
 */
// Generated Code Do Not Modify
// package org.allbinary.media.graphics.geography.map.racetrack

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct RaceTrackInfo RaceTrackInfo;
typedef struct RaceTrackData RaceTrackData;
typedef struct GeographicMapInterface GeographicMapInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/map/GeographicMapInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RaceTrackGeographicMapInterface RaceTrackGeographicMapInterface;
struct RaceTrackGeographicMapInterface {
    RaceTrackInfo* (*getRaceTrackInfo)(void* this);
    void (*setRaceTrackInfo)(void* this, RaceTrackInfo* aRaceTrackInfo);
    RaceTrackData* (*getRaceTrackData)(void* this);
    void (*setRaceTrackData)(void* this, RaceTrackData* raceTrackData);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RaceTrackGeographicMapInterface_staticInit(void);

static inline RaceTrackInfo* RaceTrackGeographicMapInterface_getRaceTrackInfo(void* this) {
    return ((__typeof__(((RaceTrackGeographicMapInterface*) nullptr)->getRaceTrackInfo)) java_method_of(this, "getRaceTrackInfo"))(this);
}

static inline void RaceTrackGeographicMapInterface_setRaceTrackInfo(void* this, RaceTrackInfo* aRaceTrackInfo) {
    ((__typeof__(((RaceTrackGeographicMapInterface*) nullptr)->setRaceTrackInfo)) java_method_of(this, "setRaceTrackInfo"))(this, aRaceTrackInfo);
}

static inline RaceTrackData* RaceTrackGeographicMapInterface_getRaceTrackData(void* this) {
    return ((__typeof__(((RaceTrackGeographicMapInterface*) nullptr)->getRaceTrackData)) java_method_of(this, "getRaceTrackData"))(this);
}

static inline void RaceTrackGeographicMapInterface_setRaceTrackData(void* this, RaceTrackData* raceTrackData) {
    ((__typeof__(((RaceTrackGeographicMapInterface*) nullptr)->setRaceTrackData)) java_method_of(this, "setRaceTrackData"))(this, raceTrackData);
}
#define RaceTrackGeographicMapInterface_getId GeographicMapInterface_getId
#define RaceTrackGeographicMapInterface_getName GeographicMapInterface_getName
#define RaceTrackGeographicMapInterface_reset GeographicMapInterface_reset
#define RaceTrackGeographicMapInterface_getAllBinaryTiledLayer GeographicMapInterface_getAllBinaryTiledLayer
#define RaceTrackGeographicMapInterface_getCellPositionsAt GeographicMapInterface_getCellPositionsAt
#define RaceTrackGeographicMapInterface_getCellPositionAtXY GeographicMapInterface_getCellPositionAtXY
#define RaceTrackGeographicMapInterface_getCellPositionAtXYNoThrow GeographicMapInterface_getCellPositionAtXYNoThrow
#define RaceTrackGeographicMapInterface_getCellTypeFromMapCellTypeInt GeographicMapInterface_getCellTypeFromMapCellTypeInt
#define RaceTrackGeographicMapInterface_getCellTypeAtXY GeographicMapInterface_getCellTypeAtXY
#define RaceTrackGeographicMapInterface_getCellTypeAt GeographicMapInterface_getCellTypeAt
#define RaceTrackGeographicMapInterface_getGeographicMapCellPositionFactory GeographicMapInterface_getGeographicMapCellPositionFactory
#define RaceTrackGeographicMapInterface_getGeographicMapCellPositionFactoryInterface GeographicMapInterface_getGeographicMapCellPositionFactoryInterface
#define RaceTrackGeographicMapInterface_getForegroundBasicColor GeographicMapInterface_getForegroundBasicColor
#define RaceTrackGeographicMapInterface_getBackgroundBasicColor GeographicMapInterface_getBackgroundBasicColor


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPINTERFACE_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/map/GeographicMapInterface.h"



#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
