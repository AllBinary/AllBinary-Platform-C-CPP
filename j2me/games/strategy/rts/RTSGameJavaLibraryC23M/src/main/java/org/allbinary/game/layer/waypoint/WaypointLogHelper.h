#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTLOGHELPER_H
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTLOGHELPER_H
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
typedef struct CollidableDestroyableDamageableLayer CollidableDestroyableDamageableLayer;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct BasicArrayList BasicArrayList;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct WaypointLogHelper WaypointLogHelper;
struct WaypointLogHelper {
    char unused;
};


WaypointLogHelper* WaypointLogHelper_new(void);
void WaypointLogHelper_init(WaypointLogHelper* this);

WaypointLogHelper* WaypointLogHelper_getInstance(void);

void WaypointLogHelper_onWaypointEvent(WaypointLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, PathFindingLayerInterface* advancedRTSGameLayer);

void WaypointLogHelper_addWaypointFromBuilding(WaypointLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, PathFindingLayerInterface* advancedRTSGameLayer);

void WaypointLogHelper_addWaypointFromBuildingList(WaypointLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, PathFindingLayerInterface* advancedRTSGameLayer, BasicArrayList* list);

void WaypointLogHelper_insertWaypoint(WaypointLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t index, CollidableDestroyableDamageableLayer* rtsLayer, const char* waypointName);

void WaypointLogHelper_insertWaypointList(WaypointLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t index, CollidableDestroyableDamageableLayer* rtsLayer, const char* waypointName, BasicArrayList* list);

void WaypointLogHelper_setRandomGeographicMapCellHistoryList(WaypointLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, BasicArrayList* pathsList);

void WaypointLogHelper_moveAwayFromBuilding(WaypointLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void WaypointLogHelper_needToMove(WaypointLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior);

void WaypointLogHelper_setRandomGeographicMapCellHistory(WaypointLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void WaypointLogHelper_setCurrentPathGeographicMapCellPosition(WaypointLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, GeographicMapCellPosition* existingCurrentPathGeographicMapCellPosition, GeographicMapCellPosition* currentPathGeographicMapCellPosition);

void WaypointLogHelper_setNextUnvisitedPathGeographicMapCellPosition(WaypointLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, GeographicMapCellPosition* existingNextUnvisitedPathGeographicMapCellPosition, GeographicMapCellPosition* nextUnvisitedPathGeographicMapCellPosition);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void WaypointLogHelper_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void WaypointLogHelper_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTLOGHELPER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTLOGHELPER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTLOGHELPER_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTLOGHELPER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
