#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKRANDOMDROPCELLPOSITIONGENERATOR_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKRANDOMDROPCELLPOSITIONGENERATOR_H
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
typedef struct PickedUpLayerInterfaceFactoryInterface PickedUpLayerInterfaceFactoryInterface;
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct DropLayerFactory DropLayerFactory;
typedef struct PickupLayerCircularStaticPool PickupLayerCircularStaticPool;
typedef struct RaceTrackPickupLayer RaceTrackPickupLayer;
typedef struct MyRandomFactory MyRandomFactory;
typedef struct GPoint GPoint;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/map/racetrack/drop/RaceTrackDropCellPositionGenerator.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RaceTrackRandomDropCellPositionGenerator RaceTrackRandomDropCellPositionGenerator;
struct RaceTrackRandomDropCellPositionGenerator {
    RaceTrackDropCellPositionGenerator base;
    MyRandomFactory* myRandomFactory;
    int32_t cellsPerRowOrColumn;
    int32_t totalCells;
    int32_t* rowArray;
    int32_t* columnArray;
    int32_t cellWidth;
    int32_t cellHeight;
};


RaceTrackRandomDropCellPositionGenerator* RaceTrackRandomDropCellPositionGenerator_new(void);

RaceTrackRandomDropCellPositionGenerator* RaceTrackRandomDropCellPositionGenerator_getInstance(void);

void RaceTrackRandomDropCellPositionGenerator_init(RaceTrackRandomDropCellPositionGenerator* this);

void RaceTrackRandomDropCellPositionGenerator_update(RaceTrackRandomDropCellPositionGenerator* this, AllBinaryGameLayerManager* allBinaryGameLayerManager, BasicGeographicMap* geographicMapInterface);

void RaceTrackRandomDropCellPositionGenerator_drop(RaceTrackRandomDropCellPositionGenerator* this, AllBinaryLayerManager* allBinaryLayerManager, int32_t index);
#define RaceTrackRandomDropCellPositionGenerator_new0 RaceTrackRandomDropCellPositionGenerator_new
#define RaceTrackRandomDropCellPositionGenerator_init0 RaceTrackRandomDropCellPositionGenerator_init
#ifndef RaceTrackRandomDropCellPositionGenerator_isDropAllowedAt
#define RaceTrackRandomDropCellPositionGenerator_isDropAllowedAt RaceTrackDropCellPositionGenerator_isDropAllowedAt
#endif
#ifndef RaceTrackRandomDropCellPositionGenerator_processTick
#define RaceTrackRandomDropCellPositionGenerator_processTick RaceTrackDropCellPositionGenerator_processTick
#endif
#ifndef RaceTrackRandomDropCellPositionGenerator_getName
#define RaceTrackRandomDropCellPositionGenerator_getName BaseDropCellPositionGenerator_getName
#endif
#ifndef RaceTrackRandomDropCellPositionGenerator_isDropAllowedAt
#define RaceTrackRandomDropCellPositionGenerator_isDropAllowedAt BaseDropCellPositionGenerator_isDropAllowedAt
#endif
#ifndef RaceTrackRandomDropCellPositionGenerator_processTick
#define RaceTrackRandomDropCellPositionGenerator_processTick BaseDropCellPositionGenerator_processTick
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RaceTrackRandomDropCellPositionGenerator_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RaceTrackRandomDropCellPositionGenerator_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKRANDOMDROPCELLPOSITIONGENERATOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKRANDOMDROPCELLPOSITIONGENERATOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKRANDOMDROPCELLPOSITIONGENERATOR_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/map/racetrack/drop/RaceTrackDropCellPositionGenerator.h"

#if __has_include("org/allbinary/game/rand/MyRandomFactory.h")
#include "org/allbinary/game/rand/MyRandomFactory.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKRANDOMDROPCELLPOSITIONGENERATOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
