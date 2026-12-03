#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_MULTIPASSNOCACHEWAYPOINT_H
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_MULTIPASSNOCACHEWAYPOINT_H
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
typedef struct WaypointBase WaypointBase;
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct RTSLayerEvent RTSLayerEvent;
typedef struct BuildingEventListenerInterface BuildingEventListenerInterface;
typedef struct CollidableDestroyableDamageableLayer CollidableDestroyableDamageableLayer;
typedef struct UnitWaypointBehavior UnitWaypointBehavior;
typedef struct PathFindingInfoFactory PathFindingInfoFactory;
typedef struct ForcedLogUtil ForcedLogUtil;
typedef struct LogUtil LogUtil;
typedef struct CommonStrings CommonStrings;
typedef struct AllBinaryEventObject AllBinaryEventObject;
typedef struct EventStrings EventStrings;
typedef struct Sound Sound;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCellTypeFactory GeographicMapCellTypeFactory;
typedef struct GeographicMapCompositeInterface GeographicMapCompositeInterface;
typedef struct CustomMapGenerator CustomMapGenerator;
typedef struct RaceTrackGeographicMap RaceTrackGeographicMap;
typedef struct MultipassState MultipassState;
typedef struct PathFindingInfo PathFindingInfo;
typedef struct PathGenerator PathGenerator;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListUtil BasicArrayListUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/building/event/BuildingEventListenerInterface.h"
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct MultipassNoCacheWaypoint MultipassNoCacheWaypoint;
struct MultipassNoCacheWaypoint {
    WaypointBase base;
    BuildingEventListenerInterface BuildingEventListenerInterface_interface;
    LogUtil* logUtil;
    PathFindingLayerInterface* ownerLayer;
};


MultipassNoCacheWaypoint* MultipassNoCacheWaypoint_new(PathFindingLayerInterface* ownerLayer, Sound* sound);

void MultipassNoCacheWaypoint_init(MultipassNoCacheWaypoint* this, PathFindingLayerInterface* ownerLayer, Sound* sound);

void MultipassNoCacheWaypoint_setAllBinaryGameLayerManager(MultipassNoCacheWaypoint* this, AllBinaryGameLayerManager* allBinaryGameLayerManager);

void MultipassNoCacheWaypoint_releaseCachedPaths(MultipassNoCacheWaypoint* this);

PathFindingInfo* MultipassNoCacheWaypoint_getPathFindingInfo(MultipassNoCacheWaypoint* this, GeographicMapCellPosition* geographicMapCellPosition);

BasicArrayList* MultipassNoCacheWaypoint_getPathsList(MultipassNoCacheWaypoint* this, GeographicMapCellPosition* geographicMapCellPosition, PathFindingInfo* pathFindingInfo, MultipassState* multipassState);

GeographicMapCellPosition* MultipassNoCacheWaypoint_getEndGeographicMapCellPosition(MultipassNoCacheWaypoint* this, GeographicMapCellPosition* startGeographicMapCellPosition);

void MultipassNoCacheWaypoint_onEvent(MultipassNoCacheWaypoint* this, AllBinaryEventObject* eventObject);

void MultipassNoCacheWaypoint_onBuildingEvent(MultipassNoCacheWaypoint* this, RTSLayerEvent* event);

void MultipassNoCacheWaypoint_reset(MultipassNoCacheWaypoint* this);

void MultipassNoCacheWaypoint_visit(MultipassNoCacheWaypoint* this, PathFindingLayerInterface* unitLayer);
#define MultipassNoCacheWaypoint_new2 MultipassNoCacheWaypoint_new
#define MultipassNoCacheWaypoint_init2 MultipassNoCacheWaypoint_init
#ifndef MultipassNoCacheWaypoint_getSound
#define MultipassNoCacheWaypoint_getSound WaypointBase_getSound
#endif
#ifndef MultipassNoCacheWaypoint_getConnectedWaypointList
#define MultipassNoCacheWaypoint_getConnectedWaypointList WaypointBase_getConnectedWaypointList
#endif
#ifndef MultipassNoCacheWaypoint_getPathsListRunnable
#define MultipassNoCacheWaypoint_getPathsListRunnable WaypointBase_getPathsListRunnable
#endif
#ifndef MultipassNoCacheWaypoint_getPathsListFromCacheOnly
#define MultipassNoCacheWaypoint_getPathsListFromCacheOnly WaypointBase_getPathsListFromCacheOnly
#endif
#ifndef MultipassNoCacheWaypoint_getType
#define MultipassNoCacheWaypoint_getType WaypointBase_getType
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void MultipassNoCacheWaypoint_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void MultipassNoCacheWaypoint_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_MULTIPASSNOCACHEWAYPOINT_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_MULTIPASSNOCACHEWAYPOINT_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_MULTIPASSNOCACHEWAYPOINT_H_AFTER_STRUCT

#include "org/allbinary/game/layer/building/event/BuildingEventListenerInterface.h"
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"

#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif

#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingInfo.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingInfo.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_MULTIPASSNOCACHEWAYPOINT_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
