#ifndef ORG_ALLBINARY_GAME_LAYER_PLAYEROWNEDRTSLAYERS_H
#define ORG_ALLBINARY_GAME_LAYER_PLAYEROWNEDRTSLAYERS_H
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
typedef struct StringMaker StringMaker;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PlayerOwnedRTSLayers PlayerOwnedRTSLayers;
struct PlayerOwnedRTSLayers {
    BasicArrayList* rtsLayerList;
};


PlayerOwnedRTSLayers* PlayerOwnedRTSLayers_new(void);
void PlayerOwnedRTSLayers_init(PlayerOwnedRTSLayers* this);

const char* PlayerOwnedRTSLayers_toString(PlayerOwnedRTSLayers* this);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PlayerOwnedRTSLayers_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PlayerOwnedRTSLayers_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_PLAYEROWNEDRTSLAYERS_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_PLAYEROWNEDRTSLAYERS_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_PLAYEROWNEDRTSLAYERS_H_AFTER_STRUCT


#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_PLAYEROWNEDRTSLAYERS_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
