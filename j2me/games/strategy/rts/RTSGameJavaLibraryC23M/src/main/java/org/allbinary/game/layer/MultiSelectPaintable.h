#ifndef ORG_ALLBINARY_GAME_LAYER_MULTISELECTPAINTABLE_H
#define ORG_ALLBINARY_GAME_LAYER_MULTISELECTPAINTABLE_H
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
typedef struct SelectionHudPaintable SelectionHudPaintable;
typedef struct RTSLayer RTSLayer;
typedef struct Font Font;
typedef struct Graphics Graphics;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct CommonSeps CommonSeps;
typedef struct StringMaker StringMaker;
typedef struct StringUtil StringUtil;
typedef struct BasicColorFactory BasicColorFactory;
typedef struct NullUtil NullUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/SelectionHudPaintable.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct MultiSelectPaintable MultiSelectPaintable;
struct MultiSelectPaintable {
    SelectionHudPaintable base;
    BasicArrayList* rootNameList;
    uint16_t* totalCharArray;
    const char* rootNamesString;
    const char* TOTAL;
    int32_t backgroundColor;
    int32_t totalWidth;
    int32_t textLine2Y;
};


MultiSelectPaintable* MultiSelectPaintable_new(void);

void MultiSelectPaintable_init(MultiSelectPaintable* this);

void MultiSelectPaintable_updateMeasurement(MultiSelectPaintable* this, Graphics* graphics);

void MultiSelectPaintable_update(MultiSelectPaintable* this, BasicArrayList* list);


void MultiSelectPaintable_paint(MultiSelectPaintable* this, Graphics* graphics);
#define MultiSelectPaintable_new0 MultiSelectPaintable_new
#define MultiSelectPaintable_init0 MultiSelectPaintable_init
#ifndef MultiSelectPaintable_updateSelectionInfo
#define MultiSelectPaintable_updateSelectionInfo SelectionHudPaintable_updateSelectionInfo
#endif
#ifndef MultiSelectPaintable_updateInfo
#define MultiSelectPaintable_updateInfo SelectionHudPaintable_updateInfo
#endif
#ifndef MultiSelectPaintable_getPrimitiveLongUtil
#define MultiSelectPaintable_getPrimitiveLongUtil SelectionHudPaintable_getPrimitiveLongUtil
#endif
#ifndef MultiSelectPaintable_setAnimationInterface
#define MultiSelectPaintable_setAnimationInterface SelectionHudPaintable_setAnimationInterface
#endif
#ifndef MultiSelectPaintable_getAnimationInterface
#define MultiSelectPaintable_getAnimationInterface SelectionHudPaintable_getAnimationInterface
#endif
#ifndef MultiSelectPaintable_setName
#define MultiSelectPaintable_setName SelectionHudPaintable_setName
#endif
#ifndef MultiSelectPaintable_getName
#define MultiSelectPaintable_getName SelectionHudPaintable_getName
#endif
#ifndef MultiSelectPaintable_setBasicColorP
#define MultiSelectPaintable_setBasicColorP SelectionHudPaintable_setBasicColorP
#endif
#ifndef MultiSelectPaintable_getBasicColorP
#define MultiSelectPaintable_getBasicColorP SelectionHudPaintable_getBasicColorP
#endif
#ifndef MultiSelectPaintable_setColor
#define MultiSelectPaintable_setColor SelectionHudPaintable_setColor
#endif
#ifndef MultiSelectPaintable_getColor
#define MultiSelectPaintable_getColor SelectionHudPaintable_getColor
#endif
#ifndef MultiSelectPaintable_getWidth
#define MultiSelectPaintable_getWidth SelectionHudPaintable_getWidth
#endif
#ifndef MultiSelectPaintable_setHeight
#define MultiSelectPaintable_setHeight SelectionHudPaintable_setHeight
#endif
#ifndef MultiSelectPaintable_getHeight
#define MultiSelectPaintable_getHeight SelectionHudPaintable_getHeight
#endif
#ifndef MultiSelectPaintable_getX
#define MultiSelectPaintable_getX SelectionHudPaintable_getX
#endif
#ifndef MultiSelectPaintable_setBasicColorP
#define MultiSelectPaintable_setBasicColorP Paintable_setBasicColorP
#endif
#ifndef MultiSelectPaintable_paintThreed
#define MultiSelectPaintable_paintThreed Paintable_paintThreed
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void MultiSelectPaintable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void MultiSelectPaintable_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_MULTISELECTPAINTABLE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_MULTISELECTPAINTABLE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_MULTISELECTPAINTABLE_H_AFTER_STRUCT

#include "org/allbinary/game/layer/SelectionHudPaintable.h"

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_MULTISELECTPAINTABLE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
