#ifndef ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMESELECTORPAINTABLE_H
#define ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMESELECTORPAINTABLE_H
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
// package org.allbinary.game.displayable.canvas

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct PreGameScrollSelectionForm PreGameScrollSelectionForm;
typedef struct Graphics Graphics;
typedef struct BasicColorFactory BasicColorFactory;
typedef struct DisplayInfoSingleton DisplayInfoSingleton;
typedef struct CanvasDrawLineString CanvasDrawLineString;
typedef struct InitUpdatePaintable InitUpdatePaintable;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/graphics/paint/InitUpdatePaintable.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PreGameSelectorPaintable PreGameSelectorPaintable;
struct PreGameSelectorPaintable {
    InitUpdatePaintable base;
    const char* title;
    CanvasDrawLineString* canvasDrawLineString;
    PreGameScrollSelectionForm* preGameScrollSelectionForm;
};


PreGameSelectorPaintable* PreGameSelectorPaintable_new(const char* title, PreGameScrollSelectionForm* preGameScrollSelectionForm);

void PreGameSelectorPaintable_init(PreGameSelectorPaintable* this, const char* title, PreGameScrollSelectionForm* preGameScrollSelectionForm);

void PreGameSelectorPaintable_update(PreGameSelectorPaintable* this);

void PreGameSelectorPaintable_paint(PreGameSelectorPaintable* this, Graphics* graphics);

PreGameScrollSelectionForm* PreGameSelectorPaintable_getPreGameSelectionForm(PreGameSelectorPaintable* this);
#define PreGameSelectorPaintable_new2 PreGameSelectorPaintable_new
#define PreGameSelectorPaintable_init2 PreGameSelectorPaintable_init
#ifndef PreGameSelectorPaintable_setBasicColorP
#define PreGameSelectorPaintable_setBasicColorP Paintable_setBasicColorP
#endif
#ifndef PreGameSelectorPaintable_paintThreed
#define PreGameSelectorPaintable_paintThreed Paintable_paintThreed
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PreGameSelectorPaintable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PreGameSelectorPaintable_register(void);


#endif // ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMESELECTORPAINTABLE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMESELECTORPAINTABLE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMESELECTORPAINTABLE_H_AFTER_STRUCT

#include "org/allbinary/graphics/paint/InitUpdatePaintable.h"

#if __has_include("org/allbinary/graphics/draw/CanvasDrawLineString.h")
#include "org/allbinary/graphics/draw/CanvasDrawLineString.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/PreGameScrollSelectionForm.h")
#include "org/allbinary/game/displayable/canvas/PreGameScrollSelectionForm.h"
#endif


#endif // ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMESELECTORPAINTABLE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
