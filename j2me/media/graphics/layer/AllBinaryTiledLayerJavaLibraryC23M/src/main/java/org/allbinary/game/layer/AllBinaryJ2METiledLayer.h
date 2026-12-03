#ifndef ORG_ALLBINARY_GAME_LAYER_ALLBINARYJ2METILEDLAYER_H
#define ORG_ALLBINARY_GAME_LAYER_ALLBINARYJ2METILEDLAYER_H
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
typedef struct Font Font;
typedef struct Graphics Graphics;
typedef struct TiledLayer TiledLayer;
typedef struct CommonSeps CommonSeps;
typedef struct StringMaker StringMaker;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Integer.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct AllBinaryJ2METiledLayer AllBinaryJ2METiledLayer;
struct AllBinaryJ2METiledLayer {
    AllBinaryTiledLayer base;
    TiledLayer* tiledLayerP;
    int32_t debugColor;
    Font* font2;
};


AllBinaryJ2METiledLayer* AllBinaryJ2METiledLayer_new(int32_t dataId, TiledLayer* tiledLayer, int32_t** mapTwoDArray, int32_t debugColor);

void AllBinaryJ2METiledLayer_init(AllBinaryJ2METiledLayer* this, int32_t dataId, TiledLayer* tiledLayer, int32_t** mapTwoDArray, int32_t debugColor);

void AllBinaryJ2METiledLayer_paint(AllBinaryJ2METiledLayer* this, Graphics* graphics);

void AllBinaryJ2METiledLayer_paintDebug(AllBinaryJ2METiledLayer* this, Graphics* graphics);

void AllBinaryJ2METiledLayer_moveDXY(AllBinaryJ2METiledLayer* this, int32_t dx, int32_t dy);

void AllBinaryJ2METiledLayer_setPosition(AllBinaryJ2METiledLayer* this, int32_t x, int32_t y, int32_t z);

TiledLayer* AllBinaryJ2METiledLayer_getTiledLayer(AllBinaryJ2METiledLayer* this);

int32_t AllBinaryJ2METiledLayer_getCellWidth(AllBinaryJ2METiledLayer* this);

int32_t AllBinaryJ2METiledLayer_getCellHeight(AllBinaryJ2METiledLayer* this);

int32_t AllBinaryJ2METiledLayer_getCell(AllBinaryJ2METiledLayer* this, int32_t col, int32_t row);

int32_t AllBinaryJ2METiledLayer_getColumns(AllBinaryJ2METiledLayer* this);

int32_t AllBinaryJ2METiledLayer_getRows(AllBinaryJ2METiledLayer* this);

void AllBinaryJ2METiledLayer_setCell(AllBinaryJ2METiledLayer* this, int32_t col, int32_t row, int32_t index);

int32_t AllBinaryJ2METiledLayer_getAnimatedTile(AllBinaryJ2METiledLayer* this, int32_t animationTileIndex);
#define AllBinaryJ2METiledLayer_new4 AllBinaryJ2METiledLayer_new
#define AllBinaryJ2METiledLayer_init4 AllBinaryJ2METiledLayer_init
#ifndef AllBinaryJ2METiledLayer_setCells
#define AllBinaryJ2METiledLayer_setCells AllBinaryTiledLayer_setCells
#endif
#ifndef AllBinaryJ2METiledLayer_updateCells
#define AllBinaryJ2METiledLayer_updateCells AllBinaryTiledLayer_updateCells
#endif
#ifndef AllBinaryJ2METiledLayer_getName
#define AllBinaryJ2METiledLayer_getName AllBinaryTiledLayer_getName
#endif
#ifndef AllBinaryJ2METiledLayer_paintThreed
#define AllBinaryJ2METiledLayer_paintThreed AllBinaryTiledLayer_paintThreed
#endif
#ifndef AllBinaryJ2METiledLayer_getX2
#define AllBinaryJ2METiledLayer_getX2 AllBinaryTiledLayer_getX2
#endif
#ifndef AllBinaryJ2METiledLayer_getY2
#define AllBinaryJ2METiledLayer_getY2 AllBinaryTiledLayer_getY2
#endif
#ifndef AllBinaryJ2METiledLayer_getZ2
#define AllBinaryJ2METiledLayer_getZ2 AllBinaryTiledLayer_getZ2
#endif
#ifndef AllBinaryJ2METiledLayer_getHalfWidth
#define AllBinaryJ2METiledLayer_getHalfWidth AllBinaryTiledLayer_getHalfWidth
#endif
#ifndef AllBinaryJ2METiledLayer_getHalfHeight
#define AllBinaryJ2METiledLayer_getHalfHeight AllBinaryTiledLayer_getHalfHeight
#endif
#ifndef AllBinaryJ2METiledLayer_getDataId
#define AllBinaryJ2METiledLayer_getDataId AllBinaryTiledLayer_getDataId
#endif
#ifndef AllBinaryJ2METiledLayer_getHalfCellWidth
#define AllBinaryJ2METiledLayer_getHalfCellWidth AllBinaryTiledLayer_getHalfCellWidth
#endif
#ifndef AllBinaryJ2METiledLayer_getHalfCellHeight
#define AllBinaryJ2METiledLayer_getHalfCellHeight AllBinaryTiledLayer_getHalfCellHeight
#endif
#ifndef AllBinaryJ2METiledLayer_isOnTileLayer
#define AllBinaryJ2METiledLayer_isOnTileLayer AllBinaryTiledLayer_isOnTileLayer
#endif
#ifndef AllBinaryJ2METiledLayer_setSize
#define AllBinaryJ2METiledLayer_setSize Layer_setSize
#endif
#ifndef AllBinaryJ2METiledLayer_getWidth
#define AllBinaryJ2METiledLayer_getWidth Layer_getWidth
#endif
#ifndef AllBinaryJ2METiledLayer_getHeight
#define AllBinaryJ2METiledLayer_getHeight Layer_getHeight
#endif
#ifndef AllBinaryJ2METiledLayer_getX
#define AllBinaryJ2METiledLayer_getX Layer_getX
#endif
#ifndef AllBinaryJ2METiledLayer_getY
#define AllBinaryJ2METiledLayer_getY Layer_getY
#endif
#ifndef AllBinaryJ2METiledLayer_isVisible
#define AllBinaryJ2METiledLayer_isVisible Layer_isVisible
#endif
#ifndef AllBinaryJ2METiledLayer_move
#define AllBinaryJ2METiledLayer_move Layer_move
#endif
#ifndef AllBinaryJ2METiledLayer_setVisible
#define AllBinaryJ2METiledLayer_setVisible Layer_setVisible
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void AllBinaryJ2METiledLayer_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void AllBinaryJ2METiledLayer_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_ALLBINARYJ2METILEDLAYER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_ALLBINARYJ2METILEDLAYER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_ALLBINARYJ2METILEDLAYER_H_AFTER_STRUCT

#include "java/lang/Integer.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"

#if __has_include("javax/microedition/lcdui/Font.h")
#include "javax/microedition/lcdui/Font.h"
#endif
#if __has_include("javax/microedition/lcdui/game/TiledLayer.h")
#include "javax/microedition/lcdui/game/TiledLayer.h"
#endif

#if __has_include("javax/microedition/lcdui/game/TiledLayer.h")
#include "javax/microedition/lcdui/game/TiledLayer.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_ALLBINARYJ2METILEDLAYER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
