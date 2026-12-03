#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_NULLRACETRACKGEOGRAPHICMAP_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_NULLRACETRACKGEOGRAPHICMAP_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2025 AllBinary 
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
typedef struct RaceTrackGeographicMapInterface RaceTrackGeographicMapInterface;
typedef struct RaceTrackInfo RaceTrackInfo;
typedef struct RaceTrackData RaceTrackData;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct BasicColor BasicColor;
typedef struct Layer Layer;
typedef struct BasicGeographicMapCellPositionFactory BasicGeographicMapCellPositionFactory;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCellPositionFactoryInterface GeographicMapCellPositionFactoryInterface;
typedef struct GeographicMapCellType GeographicMapCellType;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Integer.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct NullRaceTrackGeographicMap NullRaceTrackGeographicMap;
struct NullRaceTrackGeographicMap {
    RaceTrackGeographicMapInterface RaceTrackGeographicMapInterface_interface;
};

extern NullRaceTrackGeographicMap* NullRaceTrackGeographicMap_NULL_RACE_TRACK_GEOGRAPHIC_MAP;

NullRaceTrackGeographicMap* NullRaceTrackGeographicMap_new(void);
void NullRaceTrackGeographicMap_init(NullRaceTrackGeographicMap* this);

int32_t NullRaceTrackGeographicMap_getId(NullRaceTrackGeographicMap* this);

const char* NullRaceTrackGeographicMap_getName(NullRaceTrackGeographicMap* this);

void NullRaceTrackGeographicMap_reset(NullRaceTrackGeographicMap* this);

AllBinaryTiledLayer* NullRaceTrackGeographicMap_getAllBinaryTiledLayer(NullRaceTrackGeographicMap* this);

bool NullRaceTrackGeographicMap_getCellPositionsAt(NullRaceTrackGeographicMap* this, Layer* layer, GeographicMapCellPosition*** currentCellPositionArray, GeographicMapCellPosition*** cellPositionArray);

GeographicMapCellPosition* NullRaceTrackGeographicMap_getCellPositionAtXY(NullRaceTrackGeographicMap* this, int32_t x, int32_t y);

GeographicMapCellPosition* NullRaceTrackGeographicMap_getCellPositionAtXYNoThrow(NullRaceTrackGeographicMap* this, int32_t x, int32_t y);

int32_t NullRaceTrackGeographicMap_getCellTypeFromMapCellTypeInt(NullRaceTrackGeographicMap* this, int32_t cellTypeId);

GeographicMapCellType* NullRaceTrackGeographicMap_getCellTypeAtXY(NullRaceTrackGeographicMap* this, int32_t x, int32_t y);

GeographicMapCellType* NullRaceTrackGeographicMap_getCellTypeAt(NullRaceTrackGeographicMap* this, GeographicMapCellPosition* geographicMapCellPosition);

BasicGeographicMapCellPositionFactory* NullRaceTrackGeographicMap_getGeographicMapCellPositionFactory(NullRaceTrackGeographicMap* this);

GeographicMapCellPositionFactoryInterface* NullRaceTrackGeographicMap_getGeographicMapCellPositionFactoryInterface(NullRaceTrackGeographicMap* this);

BasicColor* NullRaceTrackGeographicMap_getForegroundBasicColor(NullRaceTrackGeographicMap* this);

BasicColor* NullRaceTrackGeographicMap_getBackgroundBasicColor(NullRaceTrackGeographicMap* this);

RaceTrackInfo* NullRaceTrackGeographicMap_getRaceTrackInfo(NullRaceTrackGeographicMap* this);

void NullRaceTrackGeographicMap_setRaceTrackInfo(NullRaceTrackGeographicMap* this, RaceTrackInfo* aRaceTrackInfo);

RaceTrackData* NullRaceTrackGeographicMap_getRaceTrackData(NullRaceTrackGeographicMap* this);

void NullRaceTrackGeographicMap_setRaceTrackData(NullRaceTrackGeographicMap* this, RaceTrackData* raceTrackData);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void NullRaceTrackGeographicMap_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void NullRaceTrackGeographicMap_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_NULLRACETRACKGEOGRAPHICMAP_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_NULLRACETRACKGEOGRAPHICMAP_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_NULLRACETRACKGEOGRAPHICMAP_H_AFTER_STRUCT

#include "java/lang/Integer.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapInterface.h"


#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColor.h")
#include "org/allbinary/graphics/color/BasicColor.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellType.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_NULLRACETRACKGEOGRAPHICMAP_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
