#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_BASERACETRACKGEOGRAPHICMAP_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_BASERACETRACKGEOGRAPHICMAP_H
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
typedef struct RaceTrackGeographicMapInterface RaceTrackGeographicMapInterface;
typedef struct RaceTrackInfo RaceTrackInfo;
typedef struct RaceTrackData RaceTrackData;
typedef struct CommonStrings CommonStrings;
typedef struct LogUtil LogUtil;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct StringMaker StringMaker;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellPositionBaseFactory GeographicMapCellPositionBaseFactory;
typedef struct GeographicMapCellPositionFactoryInterface GeographicMapCellPositionFactoryInterface;
typedef struct GeographicMapCellTypeFactory GeographicMapCellTypeFactory;
typedef struct BasicColor BasicColor;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCellType GeographicMapCellType;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "java/lang/Integer.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct BaseRaceTrackGeographicMap BaseRaceTrackGeographicMap;
struct BaseRaceTrackGeographicMap {
    BasicGeographicMap base;
    RaceTrackGeographicMapInterface RaceTrackGeographicMapInterface_interface;
    LogUtil* logUtil;
    RaceTrackInfo* raceTrackInfo;
    RaceTrackData* raceTrackData;
    BasicGeographicMap* miniGeographicMap;
};


BaseRaceTrackGeographicMap* BaseRaceTrackGeographicMap_new(RaceTrackInfo* raceTrackInfo, RaceTrackData* raceTrackData, AllBinaryTiledLayer* tiledLayer, BasicGeographicMap* miniGeographicMap, GeographicMapCellPositionFactoryInterface* geographicMapCellPositionFactoryInterface, GeographicMapCellPositionBaseFactory* geographicMapCellPositionBaseFactory, GeographicMapCellTypeFactory* geographicMapCellTypeFactory);

void BaseRaceTrackGeographicMap_init(BaseRaceTrackGeographicMap* this, RaceTrackInfo* raceTrackInfo, RaceTrackData* raceTrackData, AllBinaryTiledLayer* tiledLayer, BasicGeographicMap* miniGeographicMap, GeographicMapCellPositionFactoryInterface* geographicMapCellPositionFactoryInterface, GeographicMapCellPositionBaseFactory* geographicMapCellPositionBaseFactory, GeographicMapCellTypeFactory* geographicMapCellTypeFactory);

RaceTrackInfo* BaseRaceTrackGeographicMap_getRaceTrackInfo(BaseRaceTrackGeographicMap* this);

void BaseRaceTrackGeographicMap_setRaceTrackInfo(BaseRaceTrackGeographicMap* this, RaceTrackInfo* aRaceTrackInfo);

void BaseRaceTrackGeographicMap_setMiniBasicGeographicMap(BaseRaceTrackGeographicMap* this, BasicGeographicMap* miniBasicGeographicMap);

BasicGeographicMap* BaseRaceTrackGeographicMap_getMiniBasicGeographicMap(BaseRaceTrackGeographicMap* this);

RaceTrackData* BaseRaceTrackGeographicMap_getRaceTrackData(BaseRaceTrackGeographicMap* this);

void BaseRaceTrackGeographicMap_setRaceTrackData(BaseRaceTrackGeographicMap* this, RaceTrackData* raceTrackData);

int32_t BaseRaceTrackGeographicMap_getId(BaseRaceTrackGeographicMap* this);

const char* BaseRaceTrackGeographicMap_getName(BaseRaceTrackGeographicMap* this);

void BaseRaceTrackGeographicMap_reset(BaseRaceTrackGeographicMap* this);

AllBinaryTiledLayer* BaseRaceTrackGeographicMap_getAllBinaryTiledLayer(BaseRaceTrackGeographicMap* this);

int32_t BaseRaceTrackGeographicMap_getCellTypeFromMapCellTypeInt(BaseRaceTrackGeographicMap* this, int32_t cellTypeId);

GeographicMapCellType* BaseRaceTrackGeographicMap_getCellTypeAt(BaseRaceTrackGeographicMap* this, GeographicMapCellPosition* cellPosition);

BasicColor* BaseRaceTrackGeographicMap_getForegroundBasicColor(BaseRaceTrackGeographicMap* this);

BasicColor* BaseRaceTrackGeographicMap_getBackgroundBasicColor(BaseRaceTrackGeographicMap* this);
#define BaseRaceTrackGeographicMap_new7 BaseRaceTrackGeographicMap_new
#define BaseRaceTrackGeographicMap_init7 BaseRaceTrackGeographicMap_init
#ifndef BaseRaceTrackGeographicMap_getCellPosition
#define BaseRaceTrackGeographicMap_getCellPosition BasicGeographicMap_getCellPosition
#endif
#ifndef BaseRaceTrackGeographicMap_getCellPositionNoThrow
#define BaseRaceTrackGeographicMap_getCellPositionNoThrow BasicGeographicMap_getCellPositionNoThrow
#endif
#ifndef BaseRaceTrackGeographicMap_isOfFourDirections
#define BaseRaceTrackGeographicMap_isOfFourDirections BasicGeographicMap_isOfFourDirections
#endif
#ifndef BaseRaceTrackGeographicMap_getCellPositionAtXY
#define BaseRaceTrackGeographicMap_getCellPositionAtXY BasicGeographicMap_getCellPositionAtXY
#endif
#ifndef BaseRaceTrackGeographicMap_getCellPositionAtXYNoThrow
#define BaseRaceTrackGeographicMap_getCellPositionAtXYNoThrow BasicGeographicMap_getCellPositionAtXYNoThrow
#endif
#ifndef BaseRaceTrackGeographicMap_isOnMap
#define BaseRaceTrackGeographicMap_isOnMap BasicGeographicMap_isOnMap
#endif
#ifndef BaseRaceTrackGeographicMap_getCellPositionAtNoThrow
#define BaseRaceTrackGeographicMap_getCellPositionAtNoThrow BasicGeographicMap_getCellPositionAtNoThrow
#endif
#ifndef BaseRaceTrackGeographicMap_getCellPositionsAt
#define BaseRaceTrackGeographicMap_getCellPositionsAt BasicGeographicMap_getCellPositionsAt
#endif
#ifndef BaseRaceTrackGeographicMap_getCellTypeAtXY
#define BaseRaceTrackGeographicMap_getCellTypeAtXY BasicGeographicMap_getCellTypeAtXY
#endif
#ifndef BaseRaceTrackGeographicMap_getGeographicMapCellPositionFactory
#define BaseRaceTrackGeographicMap_getGeographicMapCellPositionFactory BasicGeographicMap_getGeographicMapCellPositionFactory
#endif
#ifndef BaseRaceTrackGeographicMap_getGeographicMapCellPositionFactoryInterface
#define BaseRaceTrackGeographicMap_getGeographicMapCellPositionFactoryInterface BasicGeographicMap_getGeographicMapCellPositionFactoryInterface
#endif
#ifndef BaseRaceTrackGeographicMap_getGeographicMapCellTypeFactory
#define BaseRaceTrackGeographicMap_getGeographicMapCellTypeFactory BasicGeographicMap_getGeographicMapCellTypeFactory
#endif
#ifndef BaseRaceTrackGeographicMap_setForegroundBasicColor
#define BaseRaceTrackGeographicMap_setForegroundBasicColor SimpleGeographicMap_setForegroundBasicColor
#endif
#ifndef BaseRaceTrackGeographicMap_setBackgroundBasicColor
#define BaseRaceTrackGeographicMap_setBackgroundBasicColor SimpleGeographicMap_setBackgroundBasicColor
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BaseRaceTrackGeographicMap_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void BaseRaceTrackGeographicMap_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_BASERACETRACKGEOGRAPHICMAP_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_BASERACETRACKGEOGRAPHICMAP_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_BASERACETRACKGEOGRAPHICMAP_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "java/lang/Integer.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapInterface.h"

#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackInfo.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackInfo.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h"
#endif

#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColor.h")
#include "org/allbinary/graphics/color/BasicColor.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellType.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_BASERACETRACKGEOGRAPHICMAP_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
