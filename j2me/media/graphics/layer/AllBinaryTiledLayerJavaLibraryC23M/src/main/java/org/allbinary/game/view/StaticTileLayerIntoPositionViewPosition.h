#ifndef ORG_ALLBINARY_GAME_VIEW_STATICTILELAYERINTOPOSITIONVIEWPOSITION_H
#define ORG_ALLBINARY_GAME_VIEW_STATICTILELAYERINTOPOSITIONVIEWPOSITION_H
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
// package org.allbinary.game.view

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct Layer Layer;
typedef struct NullLayer NullLayer;
typedef struct ViewPosition ViewPosition;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/view/ViewPosition.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct StaticTileLayerIntoPositionViewPosition StaticTileLayerIntoPositionViewPosition;
struct StaticTileLayerIntoPositionViewPosition {
    ViewPosition base;
};

extern AllBinaryLayer* StaticTileLayerIntoPositionViewPosition_layer;

StaticTileLayerIntoPositionViewPosition* StaticTileLayerIntoPositionViewPosition_new(void);

void StaticTileLayerIntoPositionViewPosition_init(StaticTileLayerIntoPositionViewPosition* this);

int32_t StaticTileLayerIntoPositionViewPosition_getX(StaticTileLayerIntoPositionViewPosition* this);

int32_t StaticTileLayerIntoPositionViewPosition_getY(StaticTileLayerIntoPositionViewPosition* this);

int32_t StaticTileLayerIntoPositionViewPosition_getZ(StaticTileLayerIntoPositionViewPosition* this);

void StaticTileLayerIntoPositionViewPosition_setTiledLayer(AllBinaryTiledLayer* tiledLayer);
#define StaticTileLayerIntoPositionViewPosition_new0 StaticTileLayerIntoPositionViewPosition_new
#define StaticTileLayerIntoPositionViewPosition_init0 StaticTileLayerIntoPositionViewPosition_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void StaticTileLayerIntoPositionViewPosition_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void StaticTileLayerIntoPositionViewPosition_register(void);


#endif // ORG_ALLBINARY_GAME_VIEW_STATICTILELAYERINTOPOSITIONVIEWPOSITION_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_VIEW_STATICTILELAYERINTOPOSITIONVIEWPOSITION_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_VIEW_STATICTILELAYERINTOPOSITIONVIEWPOSITION_H_AFTER_STRUCT

#include "org/allbinary/view/ViewPosition.h"

#if __has_include("org/allbinary/layer/AllBinaryLayer.h")
#include "org/allbinary/layer/AllBinaryLayer.h"
#endif
#if __has_include("org/allbinary/layer/Layer.h")
#include "org/allbinary/layer/Layer.h"
#endif


#endif // ORG_ALLBINARY_GAME_VIEW_STATICTILELAYERINTOPOSITIONVIEWPOSITION_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
