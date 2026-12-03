#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTRUNNABLESELECTEDLOGHELPER_H
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTRUNNABLESELECTEDLOGHELPER_H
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
typedef struct WaypointRunnableLogHelper WaypointRunnableLogHelper;
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct LogUtil LogUtil;
typedef struct CommonStrings CommonStrings;
typedef struct StringMaker StringMaker;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/waypoint/WaypointRunnableLogHelper.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct WaypointRunnableSelectedLogHelper WaypointRunnableSelectedLogHelper;
struct WaypointRunnableSelectedLogHelper {
    WaypointRunnableLogHelper base;
    LogUtil* logUtil;
    CommonStrings* commonStrings;
};


WaypointRunnableSelectedLogHelper* WaypointRunnableSelectedLogHelper_new(void);
void WaypointRunnableSelectedLogHelper_init(WaypointRunnableSelectedLogHelper* this);

WaypointRunnableSelectedLogHelper* WaypointRunnableSelectedLogHelper_getInstance(void);

void WaypointRunnableSelectedLogHelper_start(WaypointRunnableSelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface);

void WaypointRunnableSelectedLogHelper_end(WaypointRunnableSelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void WaypointRunnableSelectedLogHelper_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void WaypointRunnableSelectedLogHelper_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTRUNNABLESELECTEDLOGHELPER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTRUNNABLESELECTEDLOGHELPER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTRUNNABLESELECTEDLOGHELPER_H_AFTER_STRUCT

#include "org/allbinary/game/layer/waypoint/WaypointRunnableLogHelper.h"

#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/string/CommonStrings.h")
#include "org/allbinary/string/CommonStrings.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTRUNNABLESELECTEDLOGHELPER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
