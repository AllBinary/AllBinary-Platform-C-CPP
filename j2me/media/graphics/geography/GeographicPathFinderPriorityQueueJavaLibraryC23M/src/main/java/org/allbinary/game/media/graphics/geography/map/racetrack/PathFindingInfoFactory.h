#ifndef ORG_ALLBINARY_GAME_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_PATHFINDINGINFOFACTORY_H
#define ORG_ALLBINARY_GAME_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_PATHFINDINGINFOFACTORY_H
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
// package org.allbinary.game.media.graphics.geography.map.racetrack

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct BasicGeographicMapCellPositionFactory BasicGeographicMapCellPositionFactory;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct BasePathFindingInfoFactory BasePathFindingInfoFactory;
typedef struct RaceTrackRoadsGeographicMapCellHistoryFactory RaceTrackRoadsGeographicMapCellHistoryFactory;
typedef struct PathFinder PathFinder;
typedef struct PathFindingInfo PathFindingInfo;
typedef struct PathFindingNodeCostInfoFactory PathFindingNodeCostInfoFactory;
typedef struct BasicArrayListS BasicArrayListS;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/map/racetrack/BasePathFindingInfoFactory.h"
#pragma pop_macro("C23_STRUCT_ONLY")

//1.4.2
typedef struct PathFindingInfoFactory PathFindingInfoFactory;
struct PathFindingInfoFactory {
    BasePathFindingInfoFactory base;
    PathFindingInfo* pathFindingInfo;
    PathFinder* pathFinder;
};


PathFindingInfoFactory* PathFindingInfoFactory_new(void);

PathFindingInfoFactory* PathFindingInfoFactory_getInstance(void);

void PathFindingInfoFactory_initMax(int32_t max);

void PathFindingInfoFactory_init(PathFindingInfoFactory* this);

PathFindingInfo* PathFindingInfoFactory_getInstancePathFindingInfo(PathFindingInfoFactory* this, BasicGeographicMap* geographicMapInterface, int32_t** mapArray);

void PathFindingInfoFactory_initMethod(PathFindingInfoFactory* this, BasicGeographicMap* geographicMapInterface, PathFindingInfo* pathFindingInfo, int32_t** mapArray);


#define PathFindingInfoFactory_new0 PathFindingInfoFactory_new
#define PathFindingInfoFactory_init0 PathFindingInfoFactory_init
#ifndef PathFindingInfoFactory_addStartPathFindingNode
#define PathFindingInfoFactory_addStartPathFindingNode BasePathFindingInfoFactory_addStartPathFindingNode
#endif
#ifndef PathFindingInfoFactory_addEndPathFindingNode
#define PathFindingInfoFactory_addEndPathFindingNode BasePathFindingInfoFactory_addEndPathFindingNode
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PathFindingInfoFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PathFindingInfoFactory_register(void);


#endif // ORG_ALLBINARY_GAME_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_PATHFINDINGINFOFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_PATHFINDINGINFOFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_PATHFINDINGINFOFACTORY_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/map/racetrack/BasePathFindingInfoFactory.h"

#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFinder.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFinder.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingInfo.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingInfo.h"
#endif

#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingInfo.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingInfo.h"
#endif

#endif // ORG_ALLBINARY_GAME_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_PATHFINDINGINFOFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
