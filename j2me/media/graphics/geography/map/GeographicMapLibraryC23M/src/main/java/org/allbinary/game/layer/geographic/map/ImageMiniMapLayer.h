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
