#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKADJACENTDROPCELLPOSITIONGENERATOR_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKADJACENTDROPCELLPOSITIONGENERATOR_H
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
typedef struct RaceTrackDropCellPositionGenerator RaceTrackDropCellPositionGenerator;
typedef struct RaceTrackAdjacentDropLayerFactory RaceTrackAdjacentDropLayerFactory;
typedef struct GroupCommonFactory GroupCommonFactory;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct Direction Direction;
typedef struct DirectionFactory DirectionFactory;
typedef struct BasicGroupFactory BasicGroupFactory;
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct LayerCoveringCellPositionsUtil LayerCoveringCellPositionsUtil;
typedef struct GPoint GPoint;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct StdUtil StdUtil;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct BasicGeographicMapCellPositionFactory BasicGeographicMapCellPositionFactory;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCellType GeographicMapCellType;
typedef struct GeographicMapDirectionUtil GeographicMapDirectionUtil;
typedef struct SimpleGeographicMapCellPositionFactory SimpleGeographicMapCellPositionFactory;
typedef struct DropCellPositionGeneratorInterface DropCellPositionGeneratorInterface;
typedef struct DropCellPositionHistory DropCellPositionHistory;
typedef struct BaseRaceTrackGeographicMap BaseRaceTrackGeographicMap;
typedef struct RaceTrackGeographicMapCellType RaceTrackGeographicMapCellType;
typedef struct RaceTrackGeographicMapCellTypeFactory RaceTrackGeographicMapCellTypeFactory;
typedef struct ABHashtable ABHashtable;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/map/racetrack/drop/RaceTrackDropCellPositionGenerator.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RaceTrackAdjacentDropCellPositionGenerator RaceTrackAdjacentDropCellPositionGenerator;
struct RaceTrackAdjacentDropCellPositionGenerator {
    RaceTrackDropCellPositionGenerator base;
    LayerCoveringCellPositionsUtil* layerCoveringCellPositionsUtil;
    GroupCommonFactory* groupCommonFactory;
    GeographicMapCellPosition** surroundingCellPositions;
    ABHashtable* hashtable;
    GeographicMapDirectionUtil* geographicMapDirectionUtil;
};


RaceTrackAdjacentDropCellPositionGenerator* RaceTrackAdjacentDropCellPositionGenerator_new(void);

DropCellPositionGeneratorInterface* RaceTrackAdjacentDropCellPositionGenerator_getInstance(void);

void RaceTrackAdjacentDropCellPositionGenerator_init(RaceTrackAdjacentDropCellPositionGenerator* this);


void RaceTrackAdjacentDropCellPositionGenerator_update(RaceTrackAdjacentDropCellPositionGenerator* this, AllBinaryGameLayerManager* allBinaryGameLayerManager, BasicGeographicMap* geographicMapInterface);

void RaceTrackAdjacentDropCellPositionGenerator_drop(RaceTrackAdjacentDropCellPositionGenerator* this, AllBinaryLayerManager* allBinaryLayerManager, int32_t index);
#define RaceTrackAdjacentDropCellPositionGenerator_new0 RaceTrackAdjacentDropCellPositionGenerator_new
#define RaceTrackAdjacentDropCellPositionGenerator_init0 RaceTrackAdjacentDropCellPositionGenerator_init
#ifndef RaceTrackAdjacentDropCellPositionGenerator_isDropAllowedAt
#define RaceTrackAdjacentDropCellPositionGenerator_isDropAllowedAt RaceTrackDropCellPositionGenerator_isDropAllowedAt
#endif
#ifndef RaceTrackAdjacentDropCellPositionGenerator_processTick
#define RaceTrackAdjacentDropCellPositionGenerator_processTick RaceTrackDropCellPositionGenerator_processTick
#endif
#ifndef RaceTrackAdjacentDropCellPositionGenerator_getName
#define RaceTrackAdjacentDropCellPositionGenerator_getName BaseDropCellPositionGenerator_getName
#endif
#ifndef RaceTrackAdjacentDropCellPositionGenerator_isDropAllowedAt
#define RaceTrackAdjacentDropCellPositionGenerator_isDropAllowedAt BaseDropCellPositionGenerator_isDropAllowedAt
#endif
#ifndef RaceTrackAdjacentDropCellPositionGenerator_processTick
#define RaceTrackAdjacentDropCellPositionGenerator_processTick BaseDropCellPositionGenerator_processTick
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RaceTrackAdjacentDropCellPositionGenerator_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RaceTrackAdjacentDropCellPositionGenerator_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKADJACENTDROPCELLPOSITIONGENERATOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKADJACENTDROPCELLPOSITIONGENERATOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKADJACENTDROPCELLPOSITIONGENERATOR_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/map/racetrack/drop/RaceTrackDropCellPositionGenerator.h"

#if __has_include("org/allbinary/game/identification/GroupCommonFactory.h")
#include "org/allbinary/game/identification/GroupCommonFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/geographic/map/LayerCoveringCellPositionsUtil.h")
#include "org/allbinary/game/layer/geographic/map/LayerCoveringCellPositionsUtil.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapDirectionUtil.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapDirectionUtil.h"
#endif
#if __has_include("org/allbinary/util/ABHashtable.h")
#include "org/allbinary/util/ABHashtable.h"
#endif

#if __has_include("org/allbinary/media/graphics/geography/map/drop/DropCellPositionGeneratorInterface.h")
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionGeneratorInterface.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKADJACENTDROPCELLPOSITIONGENERATOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
