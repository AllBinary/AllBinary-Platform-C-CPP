#ifndef ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALGAMERESOURCES_H
#define ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALGAMERESOURCES_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2002 AllBinary 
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
// package org.allbinary.game.layer.geological.resources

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

typedef struct GeologicalGameResources GeologicalGameResources;
struct GeologicalGameResources {
    BasicGameResources base;
};


GeologicalGameResources* GeologicalGameResources_new(void);

BasicGameResources* GeologicalGameResources_getInstance(void);

void GeologicalGameResources_init(GeologicalGameResources* this);

void GeologicalGameResources_append(GeologicalGameResources* this, const char* ROOT, const char* sizeString);

const char* GeologicalGameResources_getString(GeologicalGameResources* this);
#define GeologicalGameResources_new0 GeologicalGameResources_new
#define GeologicalGameResources_init0 GeologicalGameResources_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeologicalGameResources_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeologicalGameResources_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALGAMERESOURCES_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALGAMERESOURCES_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALGAMERESOURCES_H_AFTER_STRUCT

#include "org/allbinary/game/layer/resources/BasicGameResources.h"


#if __has_include("org/allbinary/game/layer/resources/BasicGameResources.h")
#include "org/allbinary/game/layer/resources/BasicGameResources.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALGAMERESOURCES_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
