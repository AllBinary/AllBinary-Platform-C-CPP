#ifndef ORG_ALLBINARY_GAME_LAYER_TILELAYERITEM_H
#define ORG_ALLBINARY_GAME_LAYER_TILELAYERITEM_H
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
typedef struct Graphics Graphics;
typedef struct Screen Screen;
typedef struct ABCustomItem ABCustomItem;
typedef struct ABCustomItemInterface ABCustomItemInterface;
typedef struct BasicColor BasicColor;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/graphics/form/item/ABCustomItem.h"
#include "org/allbinary/graphics/form/item/ABCustomItemInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct TileLayerItem TileLayerItem;
struct TileLayerItem {
    ABCustomItem base;
    ABCustomItemInterface ABCustomItemInterface_interface;
    AllBinaryTiledLayer* tiledLayer;
};


TileLayerItem* TileLayerItem_new(const char* label, AllBinaryTiledLayer* tiledLayer, int32_t layout, const char* altText, BasicColor* backgroundBasicColor, BasicColor* foregroundBasicColor);

void TileLayerItem_init(TileLayerItem* this, const char* label, AllBinaryTiledLayer* tiledLayer, int32_t layout, const char* altText, BasicColor* backgroundBasicColor, BasicColor* foregroundBasicColor);

void TileLayerItem_setOwner(TileLayerItem* this, Screen* owner);

int32_t TileLayerItem_getMinimumWidth(TileLayerItem* this);

int32_t TileLayerItem_getMinimumHeight(TileLayerItem* this);

int32_t TileLayerItem_getMinContentHeight(TileLayerItem* this);

int32_t TileLayerItem_getMinContentWidth(TileLayerItem* this);

int32_t TileLayerItem_getPrefContentHeight(TileLayerItem* this, int32_t width);

int32_t TileLayerItem_getPrefContentWidth(TileLayerItem* this, int32_t height);

void TileLayerItem_paintXY(TileLayerItem* this, Graphics* graphics, int32_t x, int32_t y);

void TileLayerItem_paintUnselected(TileLayerItem* this, Graphics* graphics, int32_t x, int32_t y);

const char* TileLayerItem_getLabel(TileLayerItem* this);
#define TileLayerItem_new6 TileLayerItem_new
#define TileLayerItem_init6 TileLayerItem_init
#ifndef TileLayerItem_getNullInstance
#define TileLayerItem_getNullInstance ABCustomItem_getNullInstance
#endif
#ifndef TileLayerItem_isFocusable
#define TileLayerItem_isFocusable ABCustomItem_isFocusable
#endif
#ifndef TileLayerItem_setLabel
#define TileLayerItem_setLabel ABCustomItem_setLabel
#endif
#ifndef TileLayerItem_getHeight
#define TileLayerItem_getHeight ABCustomItem_getHeight
#endif
#ifndef TileLayerItem_setHeight
#define TileLayerItem_setHeight ABCustomItem_setHeight
#endif
#ifndef TileLayerItem_getValue
#define TileLayerItem_getValue ABCustomItem_getValue
#endif
#ifndef TileLayerItem_setValue
#define TileLayerItem_setValue ABCustomItem_setValue
#endif
#ifndef TileLayerItem_preMeasurement
#define TileLayerItem_preMeasurement ABCustomItem_preMeasurement
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void TileLayerItem_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void TileLayerItem_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_TILELAYERITEM_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_TILELAYERITEM_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_TILELAYERITEM_H_AFTER_STRUCT

#include "org/allbinary/graphics/form/item/ABCustomItem.h"
#include "org/allbinary/graphics/form/item/ABCustomItemInterface.h"

#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_TILELAYERITEM_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
