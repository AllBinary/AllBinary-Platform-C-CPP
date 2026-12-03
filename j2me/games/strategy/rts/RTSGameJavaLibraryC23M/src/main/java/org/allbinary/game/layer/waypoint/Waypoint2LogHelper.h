#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINT2LOGHELPER_H
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINT2LOGHELPER_H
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
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct WaypointBehaviorBase WaypointBehaviorBase;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct BasicArrayList BasicArrayList;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct Waypoint2LogHelper Waypoint2LogHelper;
struct Waypoint2LogHelper {
    char unused;
};


Waypoint2LogHelper* Waypoint2LogHelper_new(void);
void Waypoint2LogHelper_init(Waypoint2LogHelper* this);

Waypoint2LogHelper* Waypoint2LogHelper_getInstance(void);

void Waypoint2LogHelper_initRange(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t closeRange, int32_t sensorRange);

void Waypoint2LogHelper_processPossibleTarget(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior2, PathFindingLayerInterface* layerInterface, int32_t anotherTargetDistance, bool isShorterThanCurrentTargetDistance, bool isCurrentTargetDestroyed);

void Waypoint2LogHelper_processSetTarget(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior2, PathFindingLayerInterface* layerInterface, int32_t anotherTargetDistance);

void Waypoint2LogHelper_processPossibleTargetCloser(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior2, PathFindingLayerInterface* layerInterface, int32_t anotherTargetDistance);

void Waypoint2LogHelper_setTarget(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior2, PathFindingLayerInterface* layerInterface, int32_t anotherTargetDistance);

void Waypoint2LogHelper_setTargetPath(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void Waypoint2LogHelper_setTargetPathIgnoreNewPath(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior2);

void Waypoint2LogHelper_processWaypoint(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior2, PathFindingLayerInterface* targetLayer, int32_t size);

void Waypoint2LogHelper_processWaypointTracked(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior2);

void Waypoint2LogHelper_processWaypointTrackedVisit(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, GeographicMapCellPosition* geographicMapCellPosition);

void Waypoint2LogHelper_processWaypointTrackedWithoutProgress(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, const char* reason);

void Waypoint2LogHelper_wander(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void Waypoint2LogHelper_targetDestroyed(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void Waypoint2LogHelper_processTargeting(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t dx, int32_t dy);

void Waypoint2LogHelper_processTargetingNonWayPoint(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t dx, int32_t dy);

void Waypoint2LogHelper_removeWaypoint(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior2, PathFindingLayerInterface* waypointLayer, const char* reason);

void Waypoint2LogHelper_removeWaypointList(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior2, BasicArrayList* list);

void Waypoint2LogHelper_removeWaypointClear(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void Waypoint2LogHelper_clearTarget(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void Waypoint2LogHelper_addWaypointFromUser(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, PathFindingLayerInterface* advancedRTSGameLayer);

void Waypoint2LogHelper_targetMovedSoRetarget(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void Waypoint2LogHelper_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void Waypoint2LogHelper_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINT2LOGHELPER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINT2LOGHELPER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINT2LOGHELPER_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINT2LOGHELPER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
