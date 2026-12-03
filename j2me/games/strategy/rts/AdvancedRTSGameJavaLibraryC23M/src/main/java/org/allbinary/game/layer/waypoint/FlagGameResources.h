#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_FLAGGAMERESOURCES_H
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_FLAGGAMERESOURCES_H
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
// package org.allbinary.game.layer.waypoint

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct BasicGameResources BasicGameResources;
typedef struct GameGraphicsResourceUtil GameGraphicsResourceUtil;
typedef struct StringUtil StringUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/resources/BasicGameResources.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct FlagGameResources FlagGameResources;
struct FlagGameResources {
    BasicGameResources base;
    const char* NAME;
    const char* RESOURCE_ICON_ANIMATION;
    const char* RESOURCE_ICON_BUILD;
    const char* RESOURCE_ICON;
    const char* ICON_SIZE;
};


FlagGameResources* FlagGameResources_new(void);

void FlagGameResources_init(FlagGameResources* this);

void FlagGameResources_append(FlagGameResources* this, const char* ROOT, const char* sizeString);
#define FlagGameResources_new0 FlagGameResources_new
#define FlagGameResources_init0 FlagGameResources_init
#ifndef FlagGameResources_getString
#define FlagGameResources_getString BasicGameResources_getString
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void FlagGameResources_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void FlagGameResources_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_FLAGGAMERESOURCES_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_FLAGGAMERESOURCES_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_FLAGGAMERESOURCES_H_AFTER_STRUCT

#include "org/allbinary/game/layer/resources/BasicGameResources.h"



#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_FLAGGAMERESOURCES_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
