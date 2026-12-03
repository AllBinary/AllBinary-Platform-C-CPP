#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTRUNNABLELOGHELPER_H
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTRUNNABLELOGHELPER_H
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
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct WaypointRunnableLogHelper WaypointRunnableLogHelper;
struct WaypointRunnableLogHelper {
    char unused;
};


WaypointRunnableLogHelper* WaypointRunnableLogHelper_new(void);
void WaypointRunnableLogHelper_init(WaypointRunnableLogHelper* this);

WaypointRunnableLogHelper* WaypointRunnableLogHelper_getInstance(void);

void WaypointRunnableLogHelper_start(WaypointRunnableLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface);

void WaypointRunnableLogHelper_end(WaypointRunnableLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void WaypointRunnableLogHelper_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void WaypointRunnableLogHelper_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTRUNNABLELOGHELPER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTRUNNABLELOGHELPER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTRUNNABLELOGHELPER_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTRUNNABLELOGHELPER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
