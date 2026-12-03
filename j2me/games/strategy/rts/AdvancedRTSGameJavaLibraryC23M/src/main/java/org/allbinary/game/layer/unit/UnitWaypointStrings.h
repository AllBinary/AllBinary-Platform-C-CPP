#ifndef ORG_ALLBINARY_GAME_LAYER_UNIT_UNITWAYPOINTSTRINGS_H
#define ORG_ALLBINARY_GAME_LAYER_UNIT_UNITWAYPOINTSTRINGS_H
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
// package org.allbinary.game.layer.unit

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct CommonLabels CommonLabels;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct UnitWaypointStrings UnitWaypointStrings;
struct UnitWaypointStrings {
    const char* PATHING;
    const char* WANDERING;
    const char* THINKING;
    const char* THINKING_ABOUT_TARGET;
    const char* TARGET;
    const char* KILL;
    const char* STOP;
    const char* WAYPOINT_DESTROYED_SHORT;
    const char* WAYPOINT_DESTROYED;
    const char* ALL_VISITED_SHORT;
    const char* ALL_VISITED;
    const char* ALREADY_THERE_SHORT;
    const char* ALREADY_THERE;
    const char* NEXT_PATH_NODE;
    const char* _ALL_VISITED_SHORT_;
    const char* _ALREADY_THERE_SHORT_;
    const char* VISITED_MOST_OF_THE_PATH;
    const char* RETURNING_AS_WAYPOINT_PATH_LIST;
};


UnitWaypointStrings* UnitWaypointStrings_new(void);
void UnitWaypointStrings_init(UnitWaypointStrings* this);

UnitWaypointStrings* UnitWaypointStrings_getInstance(void);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void UnitWaypointStrings_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void UnitWaypointStrings_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_UNIT_UNITWAYPOINTSTRINGS_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_UNIT_UNITWAYPOINTSTRINGS_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_UNIT_UNITWAYPOINTSTRINGS_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GAME_LAYER_UNIT_UNITWAYPOINTSTRINGS_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
