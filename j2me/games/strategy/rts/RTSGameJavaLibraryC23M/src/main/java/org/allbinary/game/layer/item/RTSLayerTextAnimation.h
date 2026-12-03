#ifndef ORG_ALLBINARY_GAME_LAYER_ITEM_RTSLAYERTEXTANIMATION_H
#define ORG_ALLBINARY_GAME_LAYER_ITEM_RTSLAYERTEXTANIMATION_H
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
// package org.allbinary.game.layer.item

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct Font Font;
typedef struct Graphics Graphics;
typedef struct Image Image;
typedef struct Animation Animation;
typedef struct MyFontProcessor MyFontProcessor;
typedef struct UpdateMyFontInterface UpdateMyFontInterface;
typedef struct UpdateMyFontProcessor UpdateMyFontProcessor;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/animation/Animation.h"
#include "org/allbinary/graphics/font/UpdateMyFontInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSLayerTextAnimation RTSLayerTextAnimation;
struct RTSLayerTextAnimation {
    Animation base;
    UpdateMyFontInterface UpdateMyFontInterface_interface;
    Image* image;
    const char* text;
    MyFontProcessor* myFontProcessor;
    int32_t fontHeight;
};


RTSLayerTextAnimation* RTSLayerTextAnimation_new(const char* text, Image* image);

void RTSLayerTextAnimation_init(RTSLayerTextAnimation* this, const char* text, Image* image);

void RTSLayerTextAnimation_updateMeasurement(RTSLayerTextAnimation* this, Graphics* graphics);

void RTSLayerTextAnimation_paintXY(RTSLayerTextAnimation* this, Graphics* graphics, int32_t x, int32_t y);
#define RTSLayerTextAnimation_new2 RTSLayerTextAnimation_new
#define RTSLayerTextAnimation_init2 RTSLayerTextAnimation_init
#ifndef RTSLayerTextAnimation_setAlpha
#define RTSLayerTextAnimation_setAlpha Animation_setAlpha
#endif
#ifndef RTSLayerTextAnimation_nextFrame
#define RTSLayerTextAnimation_nextFrame Animation_nextFrame
#endif
#ifndef RTSLayerTextAnimation_paintThreedXYZ
#define RTSLayerTextAnimation_paintThreedXYZ Animation_paintThreedXYZ
#endif
#ifndef RTSLayerTextAnimation_isThreed
#define RTSLayerTextAnimation_isThreed Animation_isThreed
#endif
#ifndef RTSLayerTextAnimation_getBasicColorP
#define RTSLayerTextAnimation_getBasicColorP Animation_getBasicColorP
#endif
#ifndef RTSLayerTextAnimation_setBasicColorP
#define RTSLayerTextAnimation_setBasicColorP Animation_setBasicColorP
#endif
#ifndef RTSLayerTextAnimation_setBackgroundBasicColorP
#define RTSLayerTextAnimation_setBackgroundBasicColorP Animation_setBackgroundBasicColorP
#endif
#ifndef RTSLayerTextAnimation_getChangeBasicColor
#define RTSLayerTextAnimation_getChangeBasicColor Animation_getChangeBasicColor
#endif
#ifndef RTSLayerTextAnimation_changeBasicColor
#define RTSLayerTextAnimation_changeBasicColor Animation_changeBasicColor
#endif
#ifndef RTSLayerTextAnimation_getChangeColor
#define RTSLayerTextAnimation_getChangeColor Animation_getChangeColor
#endif
#ifndef RTSLayerTextAnimation_getColor
#define RTSLayerTextAnimation_getColor Animation_getColor
#endif
#ifndef RTSLayerTextAnimation_setScale
#define RTSLayerTextAnimation_setScale Animation_setScale
#endif
#ifndef RTSLayerTextAnimation_setMaxScale
#define RTSLayerTextAnimation_setMaxScale Animation_setMaxScale
#endif
#ifndef RTSLayerTextAnimation_set
#define RTSLayerTextAnimation_set Animation_set
#endif
#ifndef RTSLayerTextAnimation_setDx
#define RTSLayerTextAnimation_setDx Animation_setDx
#endif
#ifndef RTSLayerTextAnimation_getDx
#define RTSLayerTextAnimation_getDx Animation_getDx
#endif
#ifndef RTSLayerTextAnimation_setDy
#define RTSLayerTextAnimation_setDy Animation_setDy
#endif
#ifndef RTSLayerTextAnimation_getDy
#define RTSLayerTextAnimation_getDy Animation_getDy
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSLayerTextAnimation_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RTSLayerTextAnimation_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_ITEM_RTSLAYERTEXTANIMATION_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_ITEM_RTSLAYERTEXTANIMATION_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_ITEM_RTSLAYERTEXTANIMATION_H_AFTER_STRUCT

#include "org/allbinary/animation/Animation.h"
#include "org/allbinary/graphics/font/UpdateMyFontInterface.h"

#if __has_include("javax/microedition/lcdui/Image.h")
#include "javax/microedition/lcdui/Image.h"
#endif
#if __has_include("org/allbinary/graphics/font/MyFontProcessor.h")
#include "org/allbinary/graphics/font/MyFontProcessor.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_ITEM_RTSLAYERTEXTANIMATION_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
