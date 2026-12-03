#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKDROPCELLPOSITIONGENERATOR_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKDROPCELLPOSITIONGENERATOR_H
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
// package org.allbinary.media.graphics.geography.map.racetrack.drop

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct BasicArrayListUtil BasicArrayListUtil;
typedef struct CommonStrings CommonStrings;
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellHistory GeographicMapCellHistory;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCellTypeFactory GeographicMapCellTypeFactory;
typedef struct BaseDropCellPositionGenerator BaseDropCellPositionGenerator;
typedef struct BaseRaceTrackGeographicMap BaseRaceTrackGeographicMap;
typedef struct NullRaceTrackGeographicMap NullRaceTrackGeographicMap;
typedef struct RaceTrackGeographicMapCellType RaceTrackGeographicMapCellType;
typedef struct RaceTrackGeographicMapCellTypeFactory RaceTrackGeographicMapCellTypeFactory;
typedef struct RaceTrackGeographicMapInterface RaceTrackGeographicMapInterface;
typedef struct RaceTrackRoadsGeographicMapCellHistoryFactory RaceTrackRoadsGeographicMapCellHistoryFactory;
typedef struct GameTickTimeDelayHelperFactory GameTickTimeDelayHelperFactory;
typedef struct TimeDelayHelper TimeDelayHelper;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/map/drop/BaseDropCellPositionGenerator.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RaceTrackDropCellPositionGenerator RaceTrackDropCellPositionGenerator;
struct RaceTrackDropCellPositionGenerator {
    BaseDropCellPositionGenerator base;
    BasicArrayList* list;
    TimeDelayHelper* timeDelayHelper;
    int32_t STRAIGHTAWAY;
    RaceTrackGeographicMapInterface* raceTrackGeographicMap;
    GeographicMapCellTypeFactory* raceTrackGeographicMapCellTypeFactory;
    BasicArrayListUtil* basicArrayListUtil;
};


RaceTrackDropCellPositionGenerator* RaceTrackDropCellPositionGenerator_new(void);

void RaceTrackDropCellPositionGenerator_init(RaceTrackDropCellPositionGenerator* this);


bool RaceTrackDropCellPositionGenerator_isDropAllowedAt(RaceTrackDropCellPositionGenerator* this, GeographicMapCellPosition* geographicMapCellPosition);

void RaceTrackDropCellPositionGenerator_update(RaceTrackDropCellPositionGenerator* this, AllBinaryGameLayerManager* allBinaryGameLayerManager, BasicGeographicMap* geographicMapInterface);

void RaceTrackDropCellPositionGenerator_processTick(RaceTrackDropCellPositionGenerator* this, AllBinaryLayerManager* allBinaryLayerManager);

void RaceTrackDropCellPositionGenerator_drop(RaceTrackDropCellPositionGenerator* this, AllBinaryLayerManager* allBinaryLayerManager, int32_t index);
#define RaceTrackDropCellPositionGenerator_new0 RaceTrackDropCellPositionGenerator_new
#define RaceTrackDropCellPositionGenerator_init0 RaceTrackDropCellPositionGenerator_init
#ifndef RaceTrackDropCellPositionGenerator_getName
#define RaceTrackDropCellPositionGenerator_getName BaseDropCellPositionGenerator_getName
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RaceTrackDropCellPositionGenerator_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RaceTrackDropCellPositionGenerator_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKDROPCELLPOSITIONGENERATOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKDROPCELLPOSITIONGENERATOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKDROPCELLPOSITIONGENERATOR_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/map/drop/BaseDropCellPositionGenerator.h"

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapInterface.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapInterface.h"
#endif
#if __has_include("org/allbinary/time/TimeDelayHelper.h")
#include "org/allbinary/time/TimeDelayHelper.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKDROPCELLPOSITIONGENERATOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
