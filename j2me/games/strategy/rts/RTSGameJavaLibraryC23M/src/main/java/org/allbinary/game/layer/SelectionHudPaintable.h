#ifndef ORG_ALLBINARY_GAME_LAYER_SELECTIONHUDPAINTABLE_H
#define ORG_ALLBINARY_GAME_LAYER_SELECTIONHUDPAINTABLE_H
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
typedef struct Font Font;
typedef struct Graphics Graphics;
typedef struct StringUtil StringUtil;
typedef struct Animation Animation;
typedef struct NullAnimationFactory NullAnimationFactory;
typedef struct BasicColor BasicColor;
typedef struct BasicColorFactory BasicColorFactory;
typedef struct DisplayInfoSingleton DisplayInfoSingleton;
typedef struct MyFontProcessor MyFontProcessor;
typedef struct UpdateMyFontInterface UpdateMyFontInterface;
typedef struct UpdateMyFontProcessor UpdateMyFontProcessor;
typedef struct InitUpdatePaintable InitUpdatePaintable;
typedef struct CommonButtons CommonButtons;
typedef struct TouchButtonLocationHelper TouchButtonLocationHelper;
typedef struct PrimitiveLongUtil PrimitiveLongUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/graphics/font/UpdateMyFontInterface.h"
#include "org/allbinary/graphics/paint/InitUpdatePaintable.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct SelectionHudPaintable SelectionHudPaintable;
struct SelectionHudPaintable {
    InitUpdatePaintable base;
    UpdateMyFontInterface UpdateMyFontInterface_interface;
    int32_t y;
    PrimitiveLongUtil* primitiveLongUtil;
    MyFontProcessor* updateMyFontProcessor;
    MyFontProcessor* myFontProcessor;
    int32_t x;
    int32_t textX;
    int32_t imageX;
    BasicColor* basicColor;
    int32_t color;
    int32_t width;
    int32_t height;
    const char* name;
    Animation* animationInterface;
    int32_t backgroundColor;
};


SelectionHudPaintable* SelectionHudPaintable_new(void);

void SelectionHudPaintable_init(SelectionHudPaintable* this);

void SelectionHudPaintable_updateMeasurement(SelectionHudPaintable* this, Graphics* graphics);

void SelectionHudPaintable_update(SelectionHudPaintable* this);

void SelectionHudPaintable_updateSelectionInfo(SelectionHudPaintable* this);

void SelectionHudPaintable_updateInfo(SelectionHudPaintable* this);

PrimitiveLongUtil* SelectionHudPaintable_getPrimitiveLongUtil(SelectionHudPaintable* this);

void SelectionHudPaintable_setAnimationInterface(SelectionHudPaintable* this, Animation* animationInterface);

Animation* SelectionHudPaintable_getAnimationInterface(SelectionHudPaintable* this);

void SelectionHudPaintable_setName(SelectionHudPaintable* this, const char* name);

const char* SelectionHudPaintable_getName(SelectionHudPaintable* this);

void SelectionHudPaintable_setBasicColorP(SelectionHudPaintable* this, BasicColor* basicColor);

BasicColor* SelectionHudPaintable_getBasicColorP(SelectionHudPaintable* this);

void SelectionHudPaintable_setColor(SelectionHudPaintable* this, int32_t color);

int32_t SelectionHudPaintable_getColor(SelectionHudPaintable* this);

int32_t SelectionHudPaintable_getWidth(SelectionHudPaintable* this);

void SelectionHudPaintable_setHeight(SelectionHudPaintable* this, int32_t height);

int32_t SelectionHudPaintable_getHeight(SelectionHudPaintable* this);

int32_t SelectionHudPaintable_getX(SelectionHudPaintable* this);

void SelectionHudPaintable_paint(SelectionHudPaintable* this, Graphics* graphics);
#define SelectionHudPaintable_new0 SelectionHudPaintable_new
#define SelectionHudPaintable_init0 SelectionHudPaintable_init
#ifndef SelectionHudPaintable_paintThreed
#define SelectionHudPaintable_paintThreed Paintable_paintThreed
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void SelectionHudPaintable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void SelectionHudPaintable_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_SELECTIONHUDPAINTABLE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_SELECTIONHUDPAINTABLE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_SELECTIONHUDPAINTABLE_H_AFTER_STRUCT

#include "org/allbinary/graphics/font/UpdateMyFontInterface.h"
#include "org/allbinary/graphics/paint/InitUpdatePaintable.h"

#if __has_include("org/allbinary/animation/Animation.h")
#include "org/allbinary/animation/Animation.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColor.h")
#include "org/allbinary/graphics/color/BasicColor.h"
#endif
#if __has_include("org/allbinary/graphics/font/MyFontProcessor.h")
#include "org/allbinary/graphics/font/MyFontProcessor.h"
#endif
#if __has_include("org/allbinary/logic/math/PrimitiveLongUtil.h")
#include "org/allbinary/logic/math/PrimitiveLongUtil.h"
#endif

#if __has_include("org/allbinary/animation/Animation.h")
#include "org/allbinary/animation/Animation.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColor.h")
#include "org/allbinary/graphics/color/BasicColor.h"
#endif
#if __has_include("org/allbinary/logic/math/PrimitiveLongUtil.h")
#include "org/allbinary/logic/math/PrimitiveLongUtil.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_SELECTIONHUDPAINTABLE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
