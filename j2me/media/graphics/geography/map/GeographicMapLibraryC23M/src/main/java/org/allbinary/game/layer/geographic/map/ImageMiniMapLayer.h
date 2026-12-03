#ifndef ORG_ALLBINARY_GAME_LAYER_GEOGRAPHIC_MAP_IMAGEMINIMAPLAYER_H
#define ORG_ALLBINARY_GAME_LAYER_GEOGRAPHIC_MAP_IMAGEMINIMAPLAYER_H
/*
 *
 * AllBinary Open License Version 1
 * Copyright (c) 2011 AllBinary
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
// package org.allbinary.game.layer.geographic.map

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct MiniMapLayer MiniMapLayer;
typedef struct Graphics Graphics;
typedef struct Image Image;
typedef struct NullImage NullImage;
typedef struct Anchor Anchor;
typedef struct PaintableToImageUtil PaintableToImageUtil;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct ViewPositionBase ViewPositionBase;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/geographic/map/MiniMapLayer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct ImageMiniMapLayer ImageMiniMapLayer;
struct ImageMiniMapLayer {
    MiniMapLayer base;
    Image* image;
    int32_t anchor;
};


ImageMiniMapLayer* ImageMiniMapLayer_new(BasicGeographicMap* geographicMapInterface, ViewPositionBase* viewPosition);

void ImageMiniMapLayer_init(ImageMiniMapLayer* this, BasicGeographicMap* geographicMapInterface, ViewPositionBase* viewPosition);

void ImageMiniMapLayer_initMethod(ImageMiniMapLayer* this);

void ImageMiniMapLayer_paint(ImageMiniMapLayer* this, Graphics* graphics);
#define ImageMiniMapLayer_new2 ImageMiniMapLayer_new
#define ImageMiniMapLayer_init2 ImageMiniMapLayer_init
#ifndef ImageMiniMapLayer_onEvent
#define ImageMiniMapLayer_onEvent MiniMapLayer_onEvent
#endif
#ifndef ImageMiniMapLayer_onRemoveGeographicMapCellPositionEvent
#define ImageMiniMapLayer_onRemoveGeographicMapCellPositionEvent MiniMapLayer_onRemoveGeographicMapCellPositionEvent
#endif
#ifndef ImageMiniMapLayer_onGeographicMapCellPositionEvent
#define ImageMiniMapLayer_onGeographicMapCellPositionEvent MiniMapLayer_onGeographicMapCellPositionEvent
#endif
#ifndef ImageMiniMapLayer_paintDots
#define ImageMiniMapLayer_paintDots MiniMapLayer_paintDots
#endif
#ifndef ImageMiniMapLayer_setPosition
#define ImageMiniMapLayer_setPosition AllBinaryLayer_setPosition
#endif
#ifndef ImageMiniMapLayer_moveDXYZ
#define ImageMiniMapLayer_moveDXYZ AllBinaryLayer_moveDXYZ
#endif
#ifndef ImageMiniMapLayer_getXP
#define ImageMiniMapLayer_getXP AllBinaryLayer_getXP
#endif
#ifndef ImageMiniMapLayer_getYP
#define ImageMiniMapLayer_getYP AllBinaryLayer_getYP
#endif
#ifndef ImageMiniMapLayer_getZP
#define ImageMiniMapLayer_getZP AllBinaryLayer_getZP
#endif
#ifndef ImageMiniMapLayer_getWidth
#define ImageMiniMapLayer_getWidth AllBinaryLayer_getWidth
#endif
#ifndef ImageMiniMapLayer_getHeight
#define ImageMiniMapLayer_getHeight AllBinaryLayer_getHeight
#endif
#ifndef ImageMiniMapLayer_setVisible
#define ImageMiniMapLayer_setVisible AllBinaryLayer_setVisible
#endif
#ifndef ImageMiniMapLayer_isVisible
#define ImageMiniMapLayer_isVisible AllBinaryLayer_isVisible
#endif
#ifndef ImageMiniMapLayer_onChangeEvent
#define ImageMiniMapLayer_onChangeEvent AllBinaryLayer_onChangeEvent
#endif
#ifndef ImageMiniMapLayer_paintThreed
#define ImageMiniMapLayer_paintThreed AllBinaryLayer_paintThreed
#endif
#ifndef ImageMiniMapLayer_getX2
#define ImageMiniMapLayer_getX2 AllBinaryLayer_getX2
#endif
#ifndef ImageMiniMapLayer_getY2
#define ImageMiniMapLayer_getY2 AllBinaryLayer_getY2
#endif
#ifndef ImageMiniMapLayer_getZ2
#define ImageMiniMapLayer_getZ2 AllBinaryLayer_getZ2
#endif
#ifndef ImageMiniMapLayer_getName
#define ImageMiniMapLayer_getName AllBinaryLayer_getName
#endif
#ifndef ImageMiniMapLayer_setHalfWidth
#define ImageMiniMapLayer_setHalfWidth AllBinaryLayer_setHalfWidth
#endif
#ifndef ImageMiniMapLayer_getHalfWidth
#define ImageMiniMapLayer_getHalfWidth AllBinaryLayer_getHalfWidth
#endif
#ifndef ImageMiniMapLayer_setHalfHeight
#define ImageMiniMapLayer_setHalfHeight AllBinaryLayer_setHalfHeight
#endif
#ifndef ImageMiniMapLayer_getHalfHeight
#define ImageMiniMapLayer_getHalfHeight AllBinaryLayer_getHalfHeight
#endif
#ifndef ImageMiniMapLayer_getHalfDepth
#define ImageMiniMapLayer_getHalfDepth AllBinaryLayer_getHalfDepth
#endif
#ifndef ImageMiniMapLayer_getViewPosition
#define ImageMiniMapLayer_getViewPosition AllBinaryLayer_getViewPosition
#endif
#ifndef ImageMiniMapLayer_setViewPosition
#define ImageMiniMapLayer_setViewPosition AllBinaryLayer_setViewPosition
#endif
#ifndef ImageMiniMapLayer_getGroupInterface
#define ImageMiniMapLayer_getGroupInterface AllBinaryLayer_getGroupInterface
#endif
#ifndef ImageMiniMapLayer_implmentsTickableInterface
#define ImageMiniMapLayer_implmentsTickableInterface AllBinaryLayer_implmentsTickableInterface
#endif
#ifndef ImageMiniMapLayer_implmentsGameInputInterface
#define ImageMiniMapLayer_implmentsGameInputInterface AllBinaryLayer_implmentsGameInputInterface
#endif
#ifndef ImageMiniMapLayer_implmentsArtificialIntelligenceCompositeInterface
#define ImageMiniMapLayer_implmentsArtificialIntelligenceCompositeInterface AllBinaryLayer_implmentsArtificialIntelligenceCompositeInterface
#endif
#ifndef ImageMiniMapLayer_implmentsCollidableInterface
#define ImageMiniMapLayer_implmentsCollidableInterface AllBinaryLayer_implmentsCollidableInterface
#endif
#ifndef ImageMiniMapLayer_implementsThreedInterface
#define ImageMiniMapLayer_implementsThreedInterface AllBinaryLayer_implementsThreedInterface
#endif
#ifndef ImageMiniMapLayer_getType
#define ImageMiniMapLayer_getType AllBinaryLayer_getType
#endif
#ifndef ImageMiniMapLayer_getMultiPlayerType
#define ImageMiniMapLayer_getMultiPlayerType AllBinaryLayer_getMultiPlayerType
#endif
#ifndef ImageMiniMapLayer_toStringAppend
#define ImageMiniMapLayer_toStringAppend AllBinaryLayer_toStringAppend
#endif
#ifndef ImageMiniMapLayer_toString
#define ImageMiniMapLayer_toString AllBinaryLayer_toString
#endif
#ifndef ImageMiniMapLayer_setSize
#define ImageMiniMapLayer_setSize Layer_setSize
#endif
#ifndef ImageMiniMapLayer_getWidth
#define ImageMiniMapLayer_getWidth Layer_getWidth
#endif
#ifndef ImageMiniMapLayer_getHeight
#define ImageMiniMapLayer_getHeight Layer_getHeight
#endif
#ifndef ImageMiniMapLayer_getX
#define ImageMiniMapLayer_getX Layer_getX
#endif
#ifndef ImageMiniMapLayer_getY
#define ImageMiniMapLayer_getY Layer_getY
#endif
#ifndef ImageMiniMapLayer_isVisible
#define ImageMiniMapLayer_isVisible Layer_isVisible
#endif
#ifndef ImageMiniMapLayer_move
#define ImageMiniMapLayer_move Layer_move
#endif
#ifndef ImageMiniMapLayer_setPosition
#define ImageMiniMapLayer_setPosition Layer_setPosition
#endif
#ifndef ImageMiniMapLayer_setVisible
#define ImageMiniMapLayer_setVisible Layer_setVisible
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ImageMiniMapLayer_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ImageMiniMapLayer_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_GEOGRAPHIC_MAP_IMAGEMINIMAPLAYER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_GEOGRAPHIC_MAP_IMAGEMINIMAPLAYER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_GEOGRAPHIC_MAP_IMAGEMINIMAPLAYER_H_AFTER_STRUCT

#include "org/allbinary/game/layer/geographic/map/MiniMapLayer.h"

#if __has_include("javax/microedition/lcdui/Image.h")
#include "javax/microedition/lcdui/Image.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_GEOGRAPHIC_MAP_IMAGEMINIMAPLAYER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
