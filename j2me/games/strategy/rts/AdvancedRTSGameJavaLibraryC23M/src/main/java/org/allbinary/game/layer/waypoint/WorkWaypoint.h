#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WORKWAYPOINT_H
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WORKWAYPOINT_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2006 AllBinary 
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
// package org.allbinary.game.layer.waypoint

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct Waypoint Waypoint;
typedef struct WaypointInfoHudPaintable WaypointInfoHudPaintable;
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct RTSLayer RTSLayer;
typedef struct GeologicalGeographicMapCellPosition GeologicalGeographicMapCellPosition;
typedef struct GeologicalResource GeologicalResource;
typedef struct UnitLayer UnitLayer;
typedef struct UnitWaypointBehavior UnitWaypointBehavior;
typedef struct WorkSound WorkSound;
typedef struct BasicArrayList BasicArrayList;
typedef struct SmallIntegerSingletonFactory SmallIntegerSingletonFactory;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Integer.h"
#include "org/allbinary/game/layer/waypoint/Waypoint.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct WorkWaypoint WorkWaypoint;
struct WorkWaypoint {
    Waypoint base;
};

extern int32_t WorkWaypoint_ID;

WorkWaypoint* WorkWaypoint_new(PathFindingLayerInterface* ownerLayer);

void WorkWaypoint_init(WorkWaypoint* this, PathFindingLayerInterface* ownerLayer);

void WorkWaypoint_visit(WorkWaypoint* this, UnitLayer* unitLayer);

int32_t WorkWaypoint_getType(WorkWaypoint* this);
#define WorkWaypoint_new1 WorkWaypoint_new
#define WorkWaypoint_init1 WorkWaypoint_init
#ifndef WorkWaypoint_setAllBinaryGameLayerManager
#define WorkWaypoint_setAllBinaryGameLayerManager Waypoint_setAllBinaryGameLayerManager
#endif
#ifndef WorkWaypoint_releaseCachedPaths
#define WorkWaypoint_releaseCachedPaths Waypoint_releaseCachedPaths
#endif
#ifndef WorkWaypoint_getPathsListFromCacheOnly
#define WorkWaypoint_getPathsListFromCacheOnly Waypoint_getPathsListFromCacheOnly
#endif
#ifndef WorkWaypoint_getPathsListRunnable
#define WorkWaypoint_getPathsListRunnable Waypoint_getPathsListRunnable
#endif
#ifndef WorkWaypoint_getEndGeographicMapCellPosition
#define WorkWaypoint_getEndGeographicMapCellPosition Waypoint_getEndGeographicMapCellPosition
#endif
#ifndef WorkWaypoint_createPaths
#define WorkWaypoint_createPaths Waypoint_createPaths
#endif
#ifndef WorkWaypoint_onEvent
#define WorkWaypoint_onEvent Waypoint_onEvent
#endif
#ifndef WorkWaypoint_onBuildingEvent
#define WorkWaypoint_onBuildingEvent Waypoint_onBuildingEvent
#endif
#ifndef WorkWaypoint_clearPaths
#define WorkWaypoint_clearPaths Waypoint_clearPaths
#endif
#ifndef WorkWaypoint_reset
#define WorkWaypoint_reset Waypoint_reset
#endif
#ifndef WorkWaypoint_getSound
#define WorkWaypoint_getSound WaypointBase_getSound
#endif
#ifndef WorkWaypoint_setAllBinaryGameLayerManager
#define WorkWaypoint_setAllBinaryGameLayerManager WaypointBase_setAllBinaryGameLayerManager
#endif
#ifndef WorkWaypoint_getConnectedWaypointList
#define WorkWaypoint_getConnectedWaypointList WaypointBase_getConnectedWaypointList
#endif
#ifndef WorkWaypoint_onEvent
#define WorkWaypoint_onEvent WaypointBase_onEvent
#endif
#ifndef WorkWaypoint_getPathFindingInfo
#define WorkWaypoint_getPathFindingInfo WaypointBase_getPathFindingInfo
#endif
#ifndef WorkWaypoint_getPathsList
#define WorkWaypoint_getPathsList WaypointBase_getPathsList
#endif
#ifndef WorkWaypoint_getPathsListRunnable
#define WorkWaypoint_getPathsListRunnable WaypointBase_getPathsListRunnable
#endif
#ifndef WorkWaypoint_getPathsListFromCacheOnly
#define WorkWaypoint_getPathsListFromCacheOnly WaypointBase_getPathsListFromCacheOnly
#endif
#ifndef WorkWaypoint_reset
#define WorkWaypoint_reset WaypointBase_reset
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void WorkWaypoint_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void WorkWaypoint_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WORKWAYPOINT_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WORKWAYPOINT_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WORKWAYPOINT_H_AFTER_STRUCT

#include "java/lang/Integer.h"
#include "org/allbinary/game/layer/waypoint/Waypoint.h"



#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WORKWAYPOINT_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
