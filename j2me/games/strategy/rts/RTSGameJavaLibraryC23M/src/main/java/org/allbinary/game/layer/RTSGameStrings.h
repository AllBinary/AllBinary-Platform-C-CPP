#ifndef ORG_ALLBINARY_GAME_LAYER_RTSGAMESTRINGS_H
#define ORG_ALLBINARY_GAME_LAYER_RTSGAMESTRINGS_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2003 AllBinary 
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
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSGameStrings RTSGameStrings;
struct RTSGameStrings {
    const char* DRAG_TO_SPOT;
    const char* NOT_YOURS;
    const char* NEW_UNIT;
    const char* NEW_WAYPOINT;
    const char* BUILDING;
    const char* UPGRADE;
    const char* DOWNGRADE;
    const char* NO_MONEY;
    const char* SPOT_TAKEN;
    const char* BUILDING_COLLISION;
    const char* STRUCTURE_TO_CLOSE;
    const char* MAP_EDGE;
    const char* ROAD_COLLISION;
    const char* SELECT_BUILD_SPOT;
    const char* BUILD_ON_PATH;
    const char* DRAGGABLE;
};


RTSGameStrings* RTSGameStrings_new(void);
void RTSGameStrings_init(RTSGameStrings* this);

RTSGameStrings* RTSGameStrings_getInstance(void);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSGameStrings_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RTSGameStrings_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_RTSGAMESTRINGS_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_RTSGAMESTRINGS_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_RTSGAMESTRINGS_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GAME_LAYER_RTSGAMESTRINGS_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
