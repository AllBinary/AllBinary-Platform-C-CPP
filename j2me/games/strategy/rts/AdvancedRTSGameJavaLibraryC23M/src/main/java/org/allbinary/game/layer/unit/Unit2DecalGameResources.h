#ifndef ORG_ALLBINARY_GAME_LAYER_UNIT_UNIT2DECALGAMERESOURCES_H
#define ORG_ALLBINARY_GAME_LAYER_UNIT_UNIT2DECALGAMERESOURCES_H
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
typedef struct NullUtil NullUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/resources/BasicGameResources.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct Unit2DecalGameResources Unit2DecalGameResources;
struct Unit2DecalGameResources {
    BasicGameResources base;
};


Unit2DecalGameResources* Unit2DecalGameResources_new(void);

BasicGameResources* Unit2DecalGameResources_getInstance(void);

void Unit2DecalGameResources_init(Unit2DecalGameResources* this);

void Unit2DecalGameResources_append(Unit2DecalGameResources* this, const char* ROOT, const char* sizeString);

const char* Unit2DecalGameResources_getString(Unit2DecalGameResources* this);
#define Unit2DecalGameResources_new0 Unit2DecalGameResources_new
#define Unit2DecalGameResources_init0 Unit2DecalGameResources_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void Unit2DecalGameResources_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void Unit2DecalGameResources_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_UNIT_UNIT2DECALGAMERESOURCES_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_UNIT_UNIT2DECALGAMERESOURCES_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_UNIT_UNIT2DECALGAMERESOURCES_H_AFTER_STRUCT

#include "org/allbinary/game/layer/resources/BasicGameResources.h"


#if __has_include("org/allbinary/game/layer/resources/BasicGameResources.h")
#include "org/allbinary/game/layer/resources/BasicGameResources.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_UNIT_UNIT2DECALGAMERESOURCES_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
