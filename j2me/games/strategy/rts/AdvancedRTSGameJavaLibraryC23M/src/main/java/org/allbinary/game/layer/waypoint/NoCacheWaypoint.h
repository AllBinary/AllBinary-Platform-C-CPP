#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_NOCACHEWAYPOINT_H
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_NOCACHEWAYPOINT_H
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
typedef struct AllBinaryEventObject AllBinaryEventObject;
typedef struct EventStrings EventStrings;
typedef struct Sound Sound;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCellTypeFactory GeographicMapCellTypeFactory;
typedef struct GeographicMapCompositeInterface GeographicMapCompositeInterface;
typedef struct CustomMapGenerator CustomMapGenerator;
typedef struct RaceTrackGeographicMap RaceTrackGeographicMap;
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

typedef struct NoCacheWaypoint NoCacheWaypoint;
struct NoCacheWaypoint {
    WaypointBase base;
    BuildingEventListenerInterface BuildingEventListenerInterface_interface;
    PathFindingLayerInterface* ownerLayer;
};


NoCacheWaypoint* NoCacheWaypoint_new(PathFindingLayerInterface* ownerLayer, Sound* sound);

void NoCacheWaypoint_init(NoCacheWaypoint* this, PathFindingLayerInterface* ownerLayer, Sound* sound);

void NoCacheWaypoint_setAllBinaryGameLayerManager(NoCacheWaypoint* this, AllBinaryGameLayerManager* allBinaryGameLayerManager);

void NoCacheWaypoint_releaseCachedPaths(NoCacheWaypoint* this);

BasicArrayList* NoCacheWaypoint_getPathsListFromCacheOnly(NoCacheWaypoint* this, GeographicMapCellPosition* geographicMapCellPosition);

BasicArrayList* NoCacheWaypoint_getPathsListRunnable(NoCacheWaypoint* this, GeographicMapCellPosition* geographicMapCellPosition);

GeographicMapCellPosition* NoCacheWaypoint_getEndGeographicMapCellPosition(NoCacheWaypoint* this, GeographicMapCellPosition* startGeographicMapCellPosition);


void NoCacheWaypoint_onEvent(NoCacheWaypoint* this, AllBinaryEventObject* eventObject);

void NoCacheWaypoint_onBuildingEvent(NoCacheWaypoint* this, RTSLayerEvent* event);

void NoCacheWaypoint_reset(NoCacheWaypoint* this);

void NoCacheWaypoint_visit(NoCacheWaypoint* this, PathFindingLayerInterface* unitLayer);
#define NoCacheWaypoint_new2 NoCacheWaypoint_new
#define NoCacheWaypoint_init2 NoCacheWaypoint_init
#ifndef NoCacheWaypoint_getSound
#define NoCacheWaypoint_getSound WaypointBase_getSound
#endif
#ifndef NoCacheWaypoint_getConnectedWaypointList
#define NoCacheWaypoint_getConnectedWaypointList WaypointBase_getConnectedWaypointList
#endif
#ifndef NoCacheWaypoint_getPathFindingInfo
#define NoCacheWaypoint_getPathFindingInfo WaypointBase_getPathFindingInfo
#endif
#ifndef NoCacheWaypoint_getPathsList
#define NoCacheWaypoint_getPathsList WaypointBase_getPathsList
#endif
#ifndef NoCacheWaypoint_getType
#define NoCacheWaypoint_getType WaypointBase_getType
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void NoCacheWaypoint_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void NoCacheWaypoint_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_NOCACHEWAYPOINT_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_NOCACHEWAYPOINT_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_NOCACHEWAYPOINT_H_AFTER_STRUCT

#include "org/allbinary/game/layer/building/event/BuildingEventListenerInterface.h"
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"

#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif

#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_NOCACHEWAYPOINT_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
