#ifndef ORG_ALLBINARY_GAME_LAYER_TILEDLAYERUTIL_H
#define ORG_ALLBINARY_GAME_LAYER_TILEDLAYERUTIL_H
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
// package org.allbinary.game.layer

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct TiledLayerUtil TiledLayerUtil;
struct TiledLayerUtil {
    char unused;
};


TiledLayerUtil* TiledLayerUtil_new(void);
void TiledLayerUtil_init(TiledLayerUtil* this);

TiledLayerUtil* TiledLayerUtil_getInstance(void);

int32_t TiledLayerUtil_keepOnBorderdMapX(TiledLayerUtil* this, AllBinaryTiledLayer* terrainTiledLayer, int32_t x, int32_t width, int32_t mapBorderBufferWidth);

int32_t TiledLayerUtil_keepOnBorderdMapY(TiledLayerUtil* this, AllBinaryTiledLayer* terrainTiledLayer, int32_t y, int32_t height, int32_t mapBorderBufferHeight);

int32_t TiledLayerUtil_keepOnMapX(TiledLayerUtil* this, AllBinaryTiledLayer* terrainTiledLayer, int32_t x, int32_t width);

int32_t TiledLayerUtil_keepOnMapY(TiledLayerUtil* this, AllBinaryTiledLayer* terrainTiledLayer, int32_t y, int32_t height);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void TiledLayerUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void TiledLayerUtil_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_TILEDLAYERUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_TILEDLAYERUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_TILEDLAYERUTIL_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GAME_LAYER_TILEDLAYERUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
