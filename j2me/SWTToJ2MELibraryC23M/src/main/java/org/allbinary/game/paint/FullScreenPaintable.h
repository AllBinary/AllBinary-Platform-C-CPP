#ifndef ORG_ALLBINARY_GAME_PAINT_FULLSCREENPAINTABLE_H
#define ORG_ALLBINARY_GAME_PAINT_FULLSCREENPAINTABLE_H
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
// package org.allbinary.game.paint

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
typedef struct Anchor Anchor;
typedef struct DisplayInfoSingleton DisplayInfoSingleton;
typedef struct MyFontProcessor MyFontProcessor;
typedef struct UpdateMyFontInterface UpdateMyFontInterface;
typedef struct UpdateMyFontProcessor UpdateMyFontProcessor;
typedef struct Paintable Paintable;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/graphics/font/UpdateMyFontInterface.h"
#include "org/allbinary/graphics/paint/Paintable.h"
#pragma pop_macro("C23_STRUCT_ONLY")

//SwtToJ2ME
typedef struct FullScreenPaintable FullScreenPaintable;
struct FullScreenPaintable {
    Paintable base;
    UpdateMyFontInterface UpdateMyFontInterface_interface;
    DisplayInfoSingleton* displayInfo;
    MyFontProcessor* myFontProcessor;
    const char* FULLSCREEN_TEXT;
    int32_t anchor;
    int32_t Y;
    int32_t beginWidth;
};


FullScreenPaintable* FullScreenPaintable_new(void);

FullScreenPaintable* FullScreenPaintable_getInstance(void);

void FullScreenPaintable_init(FullScreenPaintable* this);

void FullScreenPaintable_updateMeasurement(FullScreenPaintable* this, Graphics* graphics);

void FullScreenPaintable_paint(FullScreenPaintable* this, Graphics* graphics);
#define FullScreenPaintable_new0 FullScreenPaintable_new
#define FullScreenPaintable_init0 FullScreenPaintable_init
#ifndef FullScreenPaintable_setBasicColorP
#define FullScreenPaintable_setBasicColorP Paintable_setBasicColorP
#endif
#ifndef FullScreenPaintable_paintThreed
#define FullScreenPaintable_paintThreed Paintable_paintThreed
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void FullScreenPaintable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void FullScreenPaintable_register(void);


#endif // ORG_ALLBINARY_GAME_PAINT_FULLSCREENPAINTABLE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_PAINT_FULLSCREENPAINTABLE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_PAINT_FULLSCREENPAINTABLE_H_AFTER_STRUCT

#include "org/allbinary/graphics/font/UpdateMyFontInterface.h"
#include "org/allbinary/graphics/paint/Paintable.h"

#if __has_include("org/allbinary/graphics/displayable/DisplayInfoSingleton.h")
#include "org/allbinary/graphics/displayable/DisplayInfoSingleton.h"
#endif
#if __has_include("org/allbinary/graphics/font/MyFontProcessor.h")
#include "org/allbinary/graphics/font/MyFontProcessor.h"
#endif


#endif // ORG_ALLBINARY_GAME_PAINT_FULLSCREENPAINTABLE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
