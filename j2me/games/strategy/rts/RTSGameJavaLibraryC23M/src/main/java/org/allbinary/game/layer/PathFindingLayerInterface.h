#ifndef ORG_ALLBINARY_GAME_LAYER_PATHFINDINGLAYERINTERFACE_H
#define ORG_ALLBINARY_GAME_LAYER_PATHFINDINGLAYERINTERFACE_H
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
// package org.allbinary.game.layer

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct GeographicMapCellPositionAreaBase GeographicMapCellPositionAreaBase;
typedef struct SelectionHudPaintable SelectionHudPaintable;
typedef struct RTSLayer2LogHelper RTSLayer2LogHelper;
typedef struct DestroyableInterface DestroyableInterface;
typedef struct GroupInterfaceCompositeInterface GroupInterfaceCompositeInterface;
typedef struct GameKeyEventSourceInterface GameKeyEventSourceInterface;
typedef struct WaypointLayerInterface WaypointLayerInterface;
typedef struct BasicArrayList BasicArrayList;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/combat/destroy/DestroyableInterface.h"
#include "org/allbinary/game/identification/GroupInterfaceCompositeInterface.h"
#include "org/allbinary/game/input/GameKeyEventSourceInterface.h"
#include "org/allbinary/game/layer/waypoint/WaypointLayerInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PathFindingLayerInterface PathFindingLayerInterface;
struct PathFindingLayerInterface {
    BasicArrayList* (*getEndGeographicMapCellPositionList)(void* this);
    bool (*shouldHandleStartSameAsEnd)(void* this);
    GeographicMapCellPositionAreaBase* (*getGeographicMapCellPositionArea)(void* this);
    SelectionHudPaintable* (*getHudPaintable)(void* this);
    void (*handleCost)(void* this, PathFindingLayerInterface* ownerLayer);
    PathFindingLayerInterface* (*getParentLayer)(void* this);
    RTSLayer2LogHelper* (*getRTSLayer2LogHelper)(void* this);
    void (*setTarget)(void* this, PathFindingLayerInterface* targetGameLayer);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PathFindingLayerInterface_staticInit(void);

static inline BasicArrayList* PathFindingLayerInterface_getEndGeographicMapCellPositionList(void* this) {
    return ((__typeof__(((PathFindingLayerInterface*) nullptr)->getEndGeographicMapCellPositionList)) java_method_of(this, "getEndGeographicMapCellPositionList"))(this);
}

static inline bool PathFindingLayerInterface_shouldHandleStartSameAsEnd(void* this) {
    return ((__typeof__(((PathFindingLayerInterface*) nullptr)->shouldHandleStartSameAsEnd)) java_method_of(this, "shouldHandleStartSameAsEnd"))(this);
}

static inline GeographicMapCellPositionAreaBase* PathFindingLayerInterface_getGeographicMapCellPositionArea(void* this) {
    return ((__typeof__(((PathFindingLayerInterface*) nullptr)->getGeographicMapCellPositionArea)) java_method_of(this, "getGeographicMapCellPositionArea"))(this);
}

static inline SelectionHudPaintable* PathFindingLayerInterface_getHudPaintable(void* this) {
    return ((__typeof__(((PathFindingLayerInterface*) nullptr)->getHudPaintable)) java_method_of(this, "getHudPaintable"))(this);
}

static inline void PathFindingLayerInterface_handleCost(void* this, PathFindingLayerInterface* ownerLayer) {
    ((__typeof__(((PathFindingLayerInterface*) nullptr)->handleCost)) java_method_of(this, "handleCost"))(this, ownerLayer);
}

static inline PathFindingLayerInterface* PathFindingLayerInterface_getParentLayer(void* this) {
    return ((__typeof__(((PathFindingLayerInterface*) nullptr)->getParentLayer)) java_method_of(this, "getParentLayer"))(this);
}

static inline RTSLayer2LogHelper* PathFindingLayerInterface_getRTSLayer2LogHelper(void* this) {
    return ((__typeof__(((PathFindingLayerInterface*) nullptr)->getRTSLayer2LogHelper)) java_method_of(this, "getRTSLayer2LogHelper"))(this);
}

static inline void PathFindingLayerInterface_setTarget(void* this, PathFindingLayerInterface* targetGameLayer) {
    ((__typeof__(((PathFindingLayerInterface*) nullptr)->setTarget)) java_method_of(this, "setTarget"))(this, targetGameLayer);
}
#define PathFindingLayerInterface_initMethod WaypointLayerInterface_initMethod
#define PathFindingLayerInterface_getMoveOutOfBuildAreaPath WaypointLayerInterface_getMoveOutOfBuildAreaPath
#define PathFindingLayerInterface_setClosestGeographicMapCellHistory WaypointLayerInterface_setClosestGeographicMapCellHistory
#define PathFindingLayerInterface_teleportTo WaypointLayerInterface_teleportTo
#define PathFindingLayerInterface_setLoad WaypointLayerInterface_setLoad
#define PathFindingLayerInterface_getSurroundingGeographicMapCellPositionList WaypointLayerInterface_getSurroundingGeographicMapCellPositionList
#define PathFindingLayerInterface_isSelected WaypointLayerInterface_isSelected
#define PathFindingLayerInterface_shouldAddWaypointFromBuilding WaypointLayerInterface_shouldAddWaypointFromBuilding
#define PathFindingLayerInterface_isShowMoreCaptionStates WaypointLayerInterface_isShowMoreCaptionStates
#define PathFindingLayerInterface_trackTo WaypointLayerInterface_trackTo
#define PathFindingLayerInterface_trackToDXY WaypointLayerInterface_trackToDXY
#define PathFindingLayerInterface_buildingChase WaypointLayerInterface_buildingChase
#define PathFindingLayerInterface_getTrackingEvent WaypointLayerInterface_getTrackingEvent
#define PathFindingLayerInterface_allStop WaypointLayerInterface_allStop
#define PathFindingLayerInterface_isWaypointListEmptyOrOnlyTargets WaypointLayerInterface_isWaypointListEmptyOrOnlyTargets
#define PathFindingLayerInterface_getCurrentGeographicMapCellPosition WaypointLayerInterface_getCurrentGeographicMapCellPosition
#define PathFindingLayerInterface_getTopLeftGeographicMapCellPosition WaypointLayerInterface_getTopLeftGeographicMapCellPosition
#define PathFindingLayerInterface_getCaptionAnimationHelper WaypointLayerInterface_getCaptionAnimationHelper
#define PathFindingLayerInterface_getWaypointBehavior WaypointLayerInterface_getWaypointBehavior
#define PathFindingLayerInterface_getWaypointLogHelper WaypointLayerInterface_getWaypointLogHelper
#define PathFindingLayerInterface_getWaypoint2LogHelper WaypointLayerInterface_getWaypoint2LogHelper
#define PathFindingLayerInterface_getWaypointRunnableLogHelper WaypointLayerInterface_getWaypointRunnableLogHelper
#define PathFindingLayerInterface_getSourceId GameKeyEventSourceInterface_getSourceId
#define PathFindingLayerInterface_getGroupInterface GroupInterfaceCompositeInterface_getGroupInterface
#define PathFindingLayerInterface_isDestroyed DestroyableInterface_isDestroyed


#endif // ORG_ALLBINARY_GAME_LAYER_PATHFINDINGLAYERINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_PATHFINDINGLAYERINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_PATHFINDINGLAYERINTERFACE_H_AFTER_STRUCT

#include "org/allbinary/game/combat/destroy/DestroyableInterface.h"
#include "org/allbinary/game/identification/GroupInterfaceCompositeInterface.h"
#include "org/allbinary/game/input/GameKeyEventSourceInterface.h"
#include "org/allbinary/game/layer/waypoint/WaypointLayerInterface.h"


#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_PATHFINDINGLAYERINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
