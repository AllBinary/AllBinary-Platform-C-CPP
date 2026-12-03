#ifndef ORG_ALLBINARY_GAME_LAYER_UNIT_UNITGAMERESOURCES_H
#define ORG_ALLBINARY_GAME_LAYER_UNIT_UNITGAMERESOURCES_H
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
// package org.allbinary.game.layer.unit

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
typedef struct AndroidUtil AndroidUtil;
typedef struct GraphicsFeatureFactory GraphicsFeatureFactory;
typedef struct StringUtil StringUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/resources/BasicGameResources.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct UnitGameResources UnitGameResources;
struct UnitGameResources {
    BasicGameResources base;
    const char* NAME;
    const char* RESOURCE_ICON_ANIMATION;
    const char* RESOURCE_ICON_BUILD;
    const char* RESOURCE_ICON;
    const char* ICON_SIZE;
};


UnitGameResources* UnitGameResources_new(void);

void UnitGameResources_init(UnitGameResources* this);

void UnitGameResources_append(UnitGameResources* this, const char* ROOT, const char* sizeString);

const char* UnitGameResources_getString(UnitGameResources* this);
#define UnitGameResources_new0 UnitGameResources_new
#define UnitGameResources_init0 UnitGameResources_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void UnitGameResources_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void UnitGameResources_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_UNIT_UNITGAMERESOURCES_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_UNIT_UNITGAMERESOURCES_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_UNIT_UNITGAMERESOURCES_H_AFTER_STRUCT

#include "org/allbinary/game/layer/resources/BasicGameResources.h"



#endif // ORG_ALLBINARY_GAME_LAYER_UNIT_UNITGAMERESOURCES_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
