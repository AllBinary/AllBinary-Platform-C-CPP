#ifndef ORG_ALLBINARY_GAME_INPUT_FORM_ASSIGNWAYPOINTSUTIL_H
#define ORG_ALLBINARY_GAME_INPUT_FORM_ASSIGNWAYPOINTSUTIL_H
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
// package org.allbinary.game.input.form

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct PrimaryWaypointHelper PrimaryWaypointHelper;
typedef struct AdvancedRTSGameLayer AdvancedRTSGameLayer;
typedef struct NullPathFindingLayer NullPathFindingLayer;
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct RTSLayer RTSLayer;
typedef struct RTSLayerEvent RTSLayerEvent;
typedef struct UnitLayer UnitLayer;
typedef struct UnitWaypointBehavior UnitWaypointBehavior;
typedef struct BasicArrayList BasicArrayList;
typedef struct CommonStrings CommonStrings;
typedef struct LogUtil LogUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct AssignWaypointsUtil AssignWaypointsUtil;
struct AssignWaypointsUtil {
    LogUtil* logUtil;
    RTSLayerEvent* WAYPOINT_EVENT;
};


AssignWaypointsUtil* AssignWaypointsUtil_new(void);
void AssignWaypointsUtil_init(AssignWaypointsUtil* this);

AssignWaypointsUtil* AssignWaypointsUtil_getInstance(void);

void AssignWaypointsUtil_set(AssignWaypointsUtil* this, UnitLayer* unitLayer, AdvancedRTSGameLayer* ownerAdvancedRTSGameLayer);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void AssignWaypointsUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void AssignWaypointsUtil_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_FORM_ASSIGNWAYPOINTSUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_FORM_ASSIGNWAYPOINTSUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_FORM_ASSIGNWAYPOINTSUTIL_H_AFTER_STRUCT


#if __has_include("org/allbinary/game/layer/RTSLayerEvent.h")
#include "org/allbinary/game/layer/RTSLayerEvent.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif


#endif // ORG_ALLBINARY_GAME_INPUT_FORM_ASSIGNWAYPOINTSUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
