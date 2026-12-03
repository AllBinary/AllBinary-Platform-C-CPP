#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTSELECTEDLOGHELPER_H
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTSELECTEDLOGHELPER_H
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
typedef struct WaypointLogHelper WaypointLogHelper;
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct WaypointBehaviorBase WaypointBehaviorBase;
typedef struct CollidableDestroyableDamageableLayer CollidableDestroyableDamageableLayer;
typedef struct LogUtil LogUtil;
typedef struct CommonLabels CommonLabels;
typedef struct CommonSeps CommonSeps;
typedef struct StringMaker StringMaker;
typedef struct StringUtil StringUtil;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct BasicArrayList BasicArrayList;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/waypoint/WaypointLogHelper.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct WaypointSelectedLogHelper WaypointSelectedLogHelper;
struct WaypointSelectedLogHelper {
    WaypointLogHelper base;
    LogUtil* logUtil;
    CommonSeps* commonSeps;
    StringUtil* stringUtil;
};


WaypointSelectedLogHelper* WaypointSelectedLogHelper_new(void);
void WaypointSelectedLogHelper_init(WaypointSelectedLogHelper* this);

WaypointSelectedLogHelper* WaypointSelectedLogHelper_getInstance(void);

void WaypointSelectedLogHelper_onWaypointEvent(WaypointSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, PathFindingLayerInterface* advancedRTSGameLayer);

void WaypointSelectedLogHelper_addWaypointFromBuilding(WaypointSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, PathFindingLayerInterface* advancedRTSGameLayer);

void WaypointSelectedLogHelper_addWaypointFromBuildingList(WaypointSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, PathFindingLayerInterface* advancedRTSGameLayer, BasicArrayList* list);

void WaypointSelectedLogHelper_insertWaypoint(WaypointSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t index, CollidableDestroyableDamageableLayer* rtsLayer, const char* waypointName);

void WaypointSelectedLogHelper_insertWaypointList(WaypointSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t index, CollidableDestroyableDamageableLayer* rtsLayer, const char* waypointName, BasicArrayList* list);

void WaypointSelectedLogHelper_setRandomGeographicMapCellHistoryList(WaypointSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, BasicArrayList* pathsList);

void WaypointSelectedLogHelper_moveAwayFromBuilding(WaypointSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void WaypointSelectedLogHelper_needToMove(WaypointSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior);

void WaypointSelectedLogHelper_setRandomGeographicMapCellHistory(WaypointSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void WaypointSelectedLogHelper_setCurrentPathGeographicMapCellPosition(WaypointSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, GeographicMapCellPosition* existingCurrentPathGeographicMapCellPosition, GeographicMapCellPosition* currentPathGeographicMapCellPosition);

void WaypointSelectedLogHelper_setNextUnvisitedPathGeographicMapCellPosition(WaypointSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, GeographicMapCellPosition* existingNextUnvisitedPathGeographicMapCellPosition, GeographicMapCellPosition* nextUnvisitedPathGeographicMapCellPosition);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void WaypointSelectedLogHelper_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void WaypointSelectedLogHelper_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTSELECTEDLOGHELPER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTSELECTEDLOGHELPER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTSELECTEDLOGHELPER_H_AFTER_STRUCT

#include "org/allbinary/game/layer/waypoint/WaypointLogHelper.h"

#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/string/CommonSeps.h")
#include "org/allbinary/string/CommonSeps.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTSELECTEDLOGHELPER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
