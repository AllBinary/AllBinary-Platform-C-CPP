#ifndef ORG_ALLBINARY_GAME_LAYER_NULLPATHFINDINGLAYER_H
#define ORG_ALLBINARY_GAME_LAYER_NULLPATHFINDINGLAYER_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2025 AllBinary 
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
// package org.allbinary.game.layer

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct GeographicMapCellPositionAreaBase GeographicMapCellPositionAreaBase;
typedef struct SelectionHudPaintable SelectionHudPaintable;
typedef struct RTSLayer2LogHelper RTSLayer2LogHelper;
typedef struct WaypointBehaviorBase WaypointBehaviorBase;
typedef struct CaptionAnimationHelperBase CaptionAnimationHelperBase;
typedef struct Group Group;
typedef struct Waypoint2LogHelper Waypoint2LogHelper;
typedef struct WaypointLogHelper WaypointLogHelper;
typedef struct WaypointRunnableLogHelper WaypointRunnableLogHelper;
typedef struct TrackingEvent TrackingEvent;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct GeographicMapCellHistory GeographicMapCellHistory;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct BasicArrayList BasicArrayList;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct NullPathFindingLayer NullPathFindingLayer;
struct NullPathFindingLayer {
    PathFindingLayerInterface PathFindingLayerInterface_interface;
};

extern NullPathFindingLayer* NullPathFindingLayer_NULL_PATH_FINDING_LAYER;

NullPathFindingLayer* NullPathFindingLayer_new(void);
void NullPathFindingLayer_init(NullPathFindingLayer* this);

const char* NullPathFindingLayer_getName(NullPathFindingLayer* this);

BasicArrayList* NullPathFindingLayer_getEndGeographicMapCellPositionList(NullPathFindingLayer* this);

bool NullPathFindingLayer_shouldHandleStartSameAsEnd(NullPathFindingLayer* this);

GeographicMapCellPositionAreaBase* NullPathFindingLayer_getGeographicMapCellPositionArea(NullPathFindingLayer* this);

SelectionHudPaintable* NullPathFindingLayer_getHudPaintable(NullPathFindingLayer* this);

void NullPathFindingLayer_handleCost(NullPathFindingLayer* this, PathFindingLayerInterface* ownerLayer);

PathFindingLayerInterface* NullPathFindingLayer_getParentLayer(NullPathFindingLayer* this);

RTSLayer2LogHelper* NullPathFindingLayer_getRTSLayer2LogHelper(NullPathFindingLayer* this);

void NullPathFindingLayer_setTarget(NullPathFindingLayer* this, PathFindingLayerInterface* targetGameLayer);

void NullPathFindingLayer_initMethod(NullPathFindingLayer* this, GeographicMapCellHistory* geographicMapCellHistory, BasicArrayList* geographicMapCellPositionBasicArrayList);

BasicArrayList* NullPathFindingLayer_getMoveOutOfBuildAreaPath(NullPathFindingLayer* this, GeographicMapCellPosition* geographicMapCellPosition);

void NullPathFindingLayer_setClosestGeographicMapCellHistory(NullPathFindingLayer* this, BasicArrayList* pathsList);

void NullPathFindingLayer_teleportTo(NullPathFindingLayer* this, GeographicMapCellPosition* geographicMapCellPosition);

void NullPathFindingLayer_setLoad(NullPathFindingLayer* this, int32_t resource);

BasicArrayList* NullPathFindingLayer_getSurroundingGeographicMapCellPositionList(NullPathFindingLayer* this);

bool NullPathFindingLayer_isSelected(NullPathFindingLayer* this);

bool NullPathFindingLayer_shouldAddWaypointFromBuilding(NullPathFindingLayer* this);

bool NullPathFindingLayer_isShowMoreCaptionStates(NullPathFindingLayer* this);

void NullPathFindingLayer_trackTo(NullPathFindingLayer* this, const char* reason);

void NullPathFindingLayer_trackToDXY(NullPathFindingLayer* this, int32_t dx, int32_t dy);

bool NullPathFindingLayer_buildingChase(NullPathFindingLayer* this, AllBinaryLayer* allbinaryLayer, GeographicMapCellPosition* cellPosition);

TrackingEvent* NullPathFindingLayer_getTrackingEvent(NullPathFindingLayer* this);

void NullPathFindingLayer_allStop(NullPathFindingLayer* this);

bool NullPathFindingLayer_isWaypointListEmptyOrOnlyTargets(NullPathFindingLayer* this);

GeographicMapCellPosition* NullPathFindingLayer_getCurrentGeographicMapCellPosition(NullPathFindingLayer* this);

GeographicMapCellPosition* NullPathFindingLayer_getTopLeftGeographicMapCellPosition(NullPathFindingLayer* this);

CaptionAnimationHelperBase* NullPathFindingLayer_getCaptionAnimationHelper(NullPathFindingLayer* this);

WaypointBehaviorBase* NullPathFindingLayer_getWaypointBehavior(NullPathFindingLayer* this);

WaypointLogHelper* NullPathFindingLayer_getWaypointLogHelper(NullPathFindingLayer* this);

Waypoint2LogHelper* NullPathFindingLayer_getWaypoint2LogHelper(NullPathFindingLayer* this);

WaypointRunnableLogHelper* NullPathFindingLayer_getWaypointRunnableLogHelper(NullPathFindingLayer* this);

Group** NullPathFindingLayer_getGroupInterface(NullPathFindingLayer* this);

bool NullPathFindingLayer_isDestroyed(NullPathFindingLayer* this);

int32_t NullPathFindingLayer_getSourceId(NullPathFindingLayer* this);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void NullPathFindingLayer_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void NullPathFindingLayer_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_NULLPATHFINDINGLAYER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_NULLPATHFINDINGLAYER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_NULLPATHFINDINGLAYER_H_AFTER_STRUCT

#include "org/allbinary/game/layer/PathFindingLayerInterface.h"


#if __has_include("org/allbinary/animation/caption/CaptionAnimationHelperBase.h")
#include "org/allbinary/animation/caption/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/Waypoint2LogHelper.h")
#include "org/allbinary/game/layer/waypoint/Waypoint2LogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointLogHelper.h")
#include "org/allbinary/game/layer/waypoint/WaypointLogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointRunnableLogHelper.h")
#include "org/allbinary/game/layer/waypoint/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/game/tracking/TrackingEvent.h")
#include "org/allbinary/game/tracking/TrackingEvent.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_NULLPATHFINDINGLAYER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
