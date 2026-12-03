#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINT_H
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINT_H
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
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct RTSLayerEvent RTSLayerEvent;
typedef struct BuildingEventListenerInterface BuildingEventListenerInterface;
typedef struct CollidableDestroyableDamageableLayer CollidableDestroyableDamageableLayer;
typedef struct UnitWaypointBehavior UnitWaypointBehavior;
typedef struct PathFindingInfoFactory PathFindingInfoFactory;
typedef struct ForcedLogUtil ForcedLogUtil;
typedef struct LogUtil LogUtil;
typedef struct AllBinaryEventObject AllBinaryEventObject;
typedef struct EventStrings EventStrings;
typedef struct Sound Sound;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCellTypeFactory GeographicMapCellTypeFactory;
typedef struct GeographicMapCompositeInterface GeographicMapCompositeInterface;
typedef struct CustomMapGenerator CustomMapGenerator;
typedef struct RaceTrackGeographicMap RaceTrackGeographicMap;
typedef struct BasicGeographicMapExtractedPathsCacheFactory BasicGeographicMapExtractedPathsCacheFactory;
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

typedef struct Waypoint Waypoint;
struct Waypoint {
    WaypointBase base;
    BuildingEventListenerInterface BuildingEventListenerInterface_interface;
    LogUtil* logUtil;
    BasicArrayListUtil* basicArrayListUtil;
    PathFindingLayerInterface* ownerLayer;
    BasicArrayList* endList;
    BasicArrayList*** paths;
};


Waypoint* Waypoint_new(PathFindingLayerInterface* ownerLayer, Sound* sound);

void Waypoint_init(Waypoint* this, PathFindingLayerInterface* ownerLayer, Sound* sound);

void Waypoint_setAllBinaryGameLayerManager(Waypoint* this, AllBinaryGameLayerManager* allBinaryGameLayerManager);

void Waypoint_releaseCachedPaths(Waypoint* this);

BasicArrayList* Waypoint_getPathsListFromCacheOnly(Waypoint* this, GeographicMapCellPosition* geographicMapCellPosition);

BasicArrayList* Waypoint_getPathsListRunnable(Waypoint* this, GeographicMapCellPosition* geographicMapCellPosition);

GeographicMapCellPosition* Waypoint_getEndGeographicMapCellPosition(Waypoint* this, GeographicMapCellPosition* startGeographicMapCellPosition);


void Waypoint_onEvent(Waypoint* this, AllBinaryEventObject* eventObject);

void Waypoint_onBuildingEvent(Waypoint* this, RTSLayerEvent* event);


void Waypoint_reset(Waypoint* this);

void Waypoint_visit(Waypoint* this, PathFindingLayerInterface* unitLayer);
#define Waypoint_new2 Waypoint_new
#define Waypoint_init2 Waypoint_init
#ifndef Waypoint_getSound
#define Waypoint_getSound WaypointBase_getSound
#endif
#ifndef Waypoint_getConnectedWaypointList
#define Waypoint_getConnectedWaypointList WaypointBase_getConnectedWaypointList
#endif
#ifndef Waypoint_getPathFindingInfo
#define Waypoint_getPathFindingInfo WaypointBase_getPathFindingInfo
#endif
#ifndef Waypoint_getPathsList
#define Waypoint_getPathsList WaypointBase_getPathsList
#endif
#ifndef Waypoint_getType
#define Waypoint_getType WaypointBase_getType
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void Waypoint_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void Waypoint_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINT_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINT_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINT_H_AFTER_STRUCT

#include "org/allbinary/game/layer/building/event/BuildingEventListenerInterface.h"
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"

#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif

#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINT_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
