#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTBASE_H
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTBASE_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2022 AllBinary 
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
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct ForcedLogUtil ForcedLogUtil;
typedef struct AllBinaryEventObject AllBinaryEventObject;
typedef struct EventListenerInterface EventListenerInterface;
typedef struct EventStrings EventStrings;
typedef struct NoSound NoSound;
typedef struct Sound Sound;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct MultipassState MultipassState;
typedef struct PathFindingInfo PathFindingInfo;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/logic/util/event/EventListenerInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct WaypointBase WaypointBase;
struct WaypointBase {
    EventListenerInterface EventListenerInterface_interface;
    BasicArrayList* connectedWaypointList;
    Sound* sound;
    AllBinaryGameLayerManager* allBinaryGameLayerManagerP;
};

extern WaypointBase* WaypointBase_NULL_WAYPOINT_BASE;

WaypointBase* WaypointBase_new(Sound* sound);

void WaypointBase_init(WaypointBase* this, Sound* sound);

Sound* WaypointBase_getSound(WaypointBase* this);

void WaypointBase_setAllBinaryGameLayerManager(WaypointBase* this, AllBinaryGameLayerManager* allBinaryGameLayerManager);

BasicArrayList* WaypointBase_getConnectedWaypointList(WaypointBase* this);

void WaypointBase_onEvent(WaypointBase* this, AllBinaryEventObject* eventObject);

PathFindingInfo* WaypointBase_getPathFindingInfo(WaypointBase* this, GeographicMapCellPosition* geographicMapCellPosition);

BasicArrayList* WaypointBase_getPathsList(WaypointBase* this, GeographicMapCellPosition* geographicMapCellPosition, PathFindingInfo* pathFindingInfo, MultipassState* multipassState);

BasicArrayList* WaypointBase_getPathsListRunnable(WaypointBase* this, GeographicMapCellPosition* geographicMapCellPosition);

BasicArrayList* WaypointBase_getPathsListFromCacheOnly(WaypointBase* this, GeographicMapCellPosition* geographicMapCellPosition);

void WaypointBase_visit(WaypointBase* this, PathFindingLayerInterface* unitLayer);

void WaypointBase_reset(WaypointBase* this);

int32_t WaypointBase_getType(WaypointBase* this);
#define WaypointBase_new1 WaypointBase_new
#define WaypointBase_init1 WaypointBase_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void WaypointBase_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void WaypointBase_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTBASE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTBASE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTBASE_H_AFTER_STRUCT

#include "org/allbinary/logic/util/event/EventListenerInterface.h"

#if __has_include("org/allbinary/game/layer/AllBinaryGameLayerManager.h")
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#endif
#if __has_include("org/allbinary/media/audio/Sound.h")
#include "org/allbinary/media/audio/Sound.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#if __has_include("org/allbinary/media/audio/Sound.h")
#include "org/allbinary/media/audio/Sound.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingInfo.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingInfo.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTBASE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
