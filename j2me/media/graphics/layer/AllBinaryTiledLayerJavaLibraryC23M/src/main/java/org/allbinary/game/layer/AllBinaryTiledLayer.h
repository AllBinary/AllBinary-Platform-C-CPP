#ifndef ORG_ALLBINARY_GAME_LAYER_ALLBINARYTILEDLAYER_H
#define ORG_ALLBINARY_GAME_LAYER_ALLBINARYTILEDLAYER_H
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
typedef struct Graphics Graphics;
typedef struct StringMaker StringMaker;
typedef struct PaintableInterface PaintableInterface;
typedef struct Layer Layer;
typedef struct NamedInterface NamedInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
// #include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/graphics/paint/PaintableInterface.h"
#include "org/allbinary/layer/Layer.h"
#include "org/allbinary/layer/NamedInterface.h"
// #include "org/allbinary/string/CommonStrings.h"
#include "java/lang/Integer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
struct AllBinaryTiledLayer {
    Layer base;
    NamedInterface NamedInterface_interface;
    PaintableInterface PaintableInterface_interface;
    int32_t cellWidth;
    int32_t cellHeight;
    int32_t halfWidth;
    int32_t halfHeight;
    int32_t halfCellWidth;
    int32_t halfCellHeight;
    int32_t dataId;
};


AllBinaryTiledLayer* AllBinaryTiledLayer_new(int32_t dataId, int32_t width, int32_t height, int32_t cellWidth, int32_t cellHeight);

void AllBinaryTiledLayer_init(AllBinaryTiledLayer* this, int32_t dataId, int32_t width, int32_t height, int32_t cellWidth, int32_t cellHeight);

void AllBinaryTiledLayer_setCells(AllBinaryTiledLayer* this, int32_t** mapTwoDArray);

void AllBinaryTiledLayer_updateCells(AllBinaryTiledLayer* this, int32_t** mapTwoDArray, int32_t fromTileId, int32_t toTileId);

const char* AllBinaryTiledLayer_getName(AllBinaryTiledLayer* this);

void AllBinaryTiledLayer_paint(AllBinaryTiledLayer* this, Graphics* graphics);

void AllBinaryTiledLayer_paintThreed(AllBinaryTiledLayer* this, Graphics* graphics);

int32_t AllBinaryTiledLayer_getX2(AllBinaryTiledLayer* this);

int32_t AllBinaryTiledLayer_getY2(AllBinaryTiledLayer* this);

int32_t AllBinaryTiledLayer_getZ2(AllBinaryTiledLayer* this);

int32_t AllBinaryTiledLayer_getCellWidth(AllBinaryTiledLayer* this);

int32_t AllBinaryTiledLayer_getCellHeight(AllBinaryTiledLayer* this);

int32_t AllBinaryTiledLayer_getCell(AllBinaryTiledLayer* this, int32_t col, int32_t row);

int32_t AllBinaryTiledLayer_getColumns(AllBinaryTiledLayer* this);

int32_t AllBinaryTiledLayer_getRows(AllBinaryTiledLayer* this);

void AllBinaryTiledLayer_setCell(AllBinaryTiledLayer* this, int32_t col, int32_t row, int32_t tileIndex);

int32_t AllBinaryTiledLayer_getHalfWidth(AllBinaryTiledLayer* this);

int32_t AllBinaryTiledLayer_getHalfHeight(AllBinaryTiledLayer* this);

int32_t AllBinaryTiledLayer_getDataId(AllBinaryTiledLayer* this);

int32_t AllBinaryTiledLayer_getHalfCellWidth(AllBinaryTiledLayer* this);

int32_t AllBinaryTiledLayer_getHalfCellHeight(AllBinaryTiledLayer* this);

bool AllBinaryTiledLayer_isOnTileLayer(AllBinaryTiledLayer* this, int32_t column, int32_t row);

int32_t AllBinaryTiledLayer_getAnimatedTile(AllBinaryTiledLayer* this, int32_t animationTileIndex);
#define AllBinaryTiledLayer_new5 AllBinaryTiledLayer_new
#define AllBinaryTiledLayer_init5 AllBinaryTiledLayer_init
#ifndef AllBinaryTiledLayer_setPosition
#define AllBinaryTiledLayer_setPosition Layer_setPosition
#endif
#ifndef AllBinaryTiledLayer_moveDXY
#define AllBinaryTiledLayer_moveDXY Layer_moveDXY
#endif
#ifndef AllBinaryTiledLayer_moveDXYZ
#define AllBinaryTiledLayer_moveDXYZ Layer_moveDXYZ
#endif
#ifndef AllBinaryTiledLayer_getXP
#define AllBinaryTiledLayer_getXP Layer_getXP
#endif
#ifndef AllBinaryTiledLayer_getYP
#define AllBinaryTiledLayer_getYP Layer_getYP
#endif
#ifndef AllBinaryTiledLayer_getZP
#define AllBinaryTiledLayer_getZP Layer_getZP
#endif
#ifndef AllBinaryTiledLayer_getWidth
#define AllBinaryTiledLayer_getWidth Layer_getWidth
#endif
#ifndef AllBinaryTiledLayer_getHeight
#define AllBinaryTiledLayer_getHeight Layer_getHeight
#endif
#ifndef AllBinaryTiledLayer_getDepth
#define AllBinaryTiledLayer_getDepth Layer_getDepth
#endif
#ifndef AllBinaryTiledLayer_setVisible
#define AllBinaryTiledLayer_setVisible Layer_setVisible
#endif
#ifndef AllBinaryTiledLayer_isVisible
#define AllBinaryTiledLayer_isVisible Layer_isVisible
#endif
#ifndef AllBinaryTiledLayer_setLayerWidth
#define AllBinaryTiledLayer_setLayerWidth Layer_setLayerWidth
#endif
#ifndef AllBinaryTiledLayer_setLayerHeight
#define AllBinaryTiledLayer_setLayerHeight Layer_setLayerHeight
#endif
#ifndef AllBinaryTiledLayer_toStringAppend
#define AllBinaryTiledLayer_toStringAppend Layer_toStringAppend
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void AllBinaryTiledLayer_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void AllBinaryTiledLayer_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_ALLBINARYTILEDLAYER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_ALLBINARYTILEDLAYER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_ALLBINARYTILEDLAYER_H_AFTER_STRUCT

// #include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/graphics/paint/PaintableInterface.h"
#include "org/allbinary/layer/Layer.h"
#include "org/allbinary/layer/NamedInterface.h"
// #include "org/allbinary/string/CommonStrings.h"
#include "java/lang/Integer.h"



#endif // ORG_ALLBINARY_GAME_LAYER_ALLBINARYTILEDLAYER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
