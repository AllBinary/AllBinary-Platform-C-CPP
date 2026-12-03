#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINT2SELECTEDLOGHELPER_H
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINT2SELECTEDLOGHELPER_H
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
typedef struct Waypoint2LogHelper Waypoint2LogHelper;
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct WaypointBehaviorBase WaypointBehaviorBase;
typedef struct CollidableDestroyableDamageableLayer CollidableDestroyableDamageableLayer;
typedef struct LogUtil LogUtil;
typedef struct CommonSeps CommonSeps;
typedef struct StringMaker StringMaker;
typedef struct StringUtil StringUtil;
typedef struct PositionStrings PositionStrings;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct BasicArrayList BasicArrayList;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/waypoint/Waypoint2LogHelper.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct Waypoint2SelectedLogHelper Waypoint2SelectedLogHelper;
struct Waypoint2SelectedLogHelper {
    Waypoint2LogHelper base;
    LogUtil* logUtil;
    CommonSeps* commonSeps;
    PositionStrings* positionStrings;
    StringUtil* stringUtil;
    const char* ENEMY_POSSIBLE_TARGET;
    const char* CLOSE_RANGE;
    const char* SENSOR_RANGE;
    const char* ONLY_TARGETS;
    const char* SHORTER_THAN_CURRENT_TARGET_DISTANCE;
    const char* CURRENT_TARGET_DESTROYED;
    const char* CURRENT_TARGET_NOT_AVAILABLE;
    const char* PROCESS_POSSIBLE_TARGET;
};


Waypoint2SelectedLogHelper* Waypoint2SelectedLogHelper_new(void);
void Waypoint2SelectedLogHelper_init(Waypoint2SelectedLogHelper* this);

Waypoint2LogHelper* Waypoint2SelectedLogHelper_getInstance(void);

void Waypoint2SelectedLogHelper_initRange(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t closeRange, int32_t sensorRange);

void Waypoint2SelectedLogHelper_processPossibleTarget(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* waypointBehaviorBase, PathFindingLayerInterface* layerInterface, int32_t anotherTargetDistance, bool isShorterThanCurrentTargetDistance, bool isCurrentTargetDestroyed);

void Waypoint2SelectedLogHelper_processSetTarget(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* waypointBehaviorBase, PathFindingLayerInterface* layerInterface, int32_t anotherTargetDistance);

void Waypoint2SelectedLogHelper_processPossibleTargetCloser(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* waypointBehaviorBase, PathFindingLayerInterface* layerInterface, int32_t anotherTargetDistance);

void Waypoint2SelectedLogHelper_setTarget(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* waypointBehaviorBase, PathFindingLayerInterface* layerInterface, int32_t anotherTargetDistance);

void Waypoint2SelectedLogHelper_setTargetPath(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void Waypoint2SelectedLogHelper_setTargetPathIgnoreNewPath(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* waypointBehaviorBase);

void Waypoint2SelectedLogHelper_processWaypoint(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* waypointBehaviorBase, PathFindingLayerInterface* targetLayer, int32_t size);

void Waypoint2SelectedLogHelper_processWaypointTracked(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* waypointBehaviorBase);

void Waypoint2SelectedLogHelper_processWaypointTrackedVisit(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, GeographicMapCellPosition* geographicMapCellPosition);

void Waypoint2SelectedLogHelper_processWaypointTrackedWithoutProgress(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, const char* reason);

void Waypoint2SelectedLogHelper_wander(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void Waypoint2SelectedLogHelper_targetDestroyed(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void Waypoint2SelectedLogHelper_processTargeting(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t dx, int32_t dy);

void Waypoint2SelectedLogHelper_processTargetingNonWayPoint(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t dx, int32_t dy);

void Waypoint2SelectedLogHelper_removeWaypoint(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior2, PathFindingLayerInterface* waypointLayer, const char* reason);

void Waypoint2SelectedLogHelper_removeWaypointList(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior2, BasicArrayList* list);

void Waypoint2SelectedLogHelper_removeWaypointClear(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void Waypoint2SelectedLogHelper_clearTarget(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void Waypoint2SelectedLogHelper_addWaypointFromUser(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, PathFindingLayerInterface* advancedRTSGameLayer);

void Waypoint2SelectedLogHelper_targetMovedSoRetarget(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void Waypoint2SelectedLogHelper_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void Waypoint2SelectedLogHelper_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINT2SELECTEDLOGHELPER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINT2SELECTEDLOGHELPER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINT2SELECTEDLOGHELPER_H_AFTER_STRUCT

#include "org/allbinary/game/layer/waypoint/Waypoint2LogHelper.h"

#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/string/CommonSeps.h")
#include "org/allbinary/string/CommonSeps.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/math/PositionStrings.h")
#include "org/allbinary/math/PositionStrings.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINT2SELECTEDLOGHELPER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
