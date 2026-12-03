#ifndef ORG_ALLBINARY_GAME_LAYER_UPGRADABLERTSLAYERHUDPAINTABLE_H
#define ORG_ALLBINARY_GAME_LAYER_UPGRADABLERTSLAYERHUDPAINTABLE_H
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
typedef struct RTSLayerCompositePaintable RTSLayerCompositePaintable;
typedef struct UpgradableWideRTSLayerPaintable UpgradableWideRTSLayerPaintable;
typedef struct RTSLayer RTSLayer;
typedef struct Font Font;
typedef struct Graphics Graphics;
typedef struct CollidableDestroyableDamageableLayer CollidableDestroyableDamageableLayer;
typedef struct CharArrayFactory CharArrayFactory;
typedef struct DisplayInfoSingleton DisplayInfoSingleton;
typedef struct MyFontProcessor MyFontProcessor;
typedef struct CommonButtons CommonButtons;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/SelectionHudPaintable.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct UpgradableRTSLayerHudPaintable UpgradableRTSLayerHudPaintable;
struct UpgradableRTSLayerHudPaintable {
    SelectionHudPaintable base;
    const char* PERCENT;
    CollidableDestroyableDamageableLayer* rtsLayer;
    int32_t costY;
    int32_t costY1;
    int32_t percentCompleteX2;
    RTSLayerCompositePaintable* rtsLayerCompositePaintableLateInit;
    int32_t charHeight;
    int32_t charWidth;
    int32_t percentComplete;
    int32_t percentCompleteX;
    uint16_t* percentCompleteArray;
    int32_t currentTotalDigits;
};


UpgradableRTSLayerHudPaintable* UpgradableRTSLayerHudPaintable_new(void);

UpgradableRTSLayerHudPaintable* UpgradableRTSLayerHudPaintable_getInstance(void);

void UpgradableRTSLayerHudPaintable_init(UpgradableRTSLayerHudPaintable* this);

void UpgradableRTSLayerHudPaintable_updateMeasurement(UpgradableRTSLayerHudPaintable* this, Graphics* graphics);

void UpgradableRTSLayerHudPaintable_update(UpgradableRTSLayerHudPaintable* this);

void UpgradableRTSLayerHudPaintable_updateSelectionInfo(UpgradableRTSLayerHudPaintable* this);

void UpgradableRTSLayerHudPaintable_updateInfo(UpgradableRTSLayerHudPaintable* this);

void UpgradableRTSLayerHudPaintable_paint(UpgradableRTSLayerHudPaintable* this, Graphics* graphics);

void UpgradableRTSLayerHudPaintable_setRtsLayer(UpgradableRTSLayerHudPaintable* this, RTSLayer* rtsLayer);

CollidableDestroyableDamageableLayer* UpgradableRTSLayerHudPaintable_getRtsLayer(UpgradableRTSLayerHudPaintable* this);
#define UpgradableRTSLayerHudPaintable_new0 UpgradableRTSLayerHudPaintable_new
#define UpgradableRTSLayerHudPaintable_init0 UpgradableRTSLayerHudPaintable_init
#ifndef UpgradableRTSLayerHudPaintable_getPrimitiveLongUtil
#define UpgradableRTSLayerHudPaintable_getPrimitiveLongUtil SelectionHudPaintable_getPrimitiveLongUtil
#endif
#ifndef UpgradableRTSLayerHudPaintable_setAnimationInterface
#define UpgradableRTSLayerHudPaintable_setAnimationInterface SelectionHudPaintable_setAnimationInterface
#endif
#ifndef UpgradableRTSLayerHudPaintable_getAnimationInterface
#define UpgradableRTSLayerHudPaintable_getAnimationInterface SelectionHudPaintable_getAnimationInterface
#endif
#ifndef UpgradableRTSLayerHudPaintable_setName
#define UpgradableRTSLayerHudPaintable_setName SelectionHudPaintable_setName
#endif
#ifndef UpgradableRTSLayerHudPaintable_getName
#define UpgradableRTSLayerHudPaintable_getName SelectionHudPaintable_getName
#endif
#ifndef UpgradableRTSLayerHudPaintable_setBasicColorP
#define UpgradableRTSLayerHudPaintable_setBasicColorP SelectionHudPaintable_setBasicColorP
#endif
#ifndef UpgradableRTSLayerHudPaintable_getBasicColorP
#define UpgradableRTSLayerHudPaintable_getBasicColorP SelectionHudPaintable_getBasicColorP
#endif
#ifndef UpgradableRTSLayerHudPaintable_setColor
#define UpgradableRTSLayerHudPaintable_setColor SelectionHudPaintable_setColor
#endif
#ifndef UpgradableRTSLayerHudPaintable_getColor
#define UpgradableRTSLayerHudPaintable_getColor SelectionHudPaintable_getColor
#endif
#ifndef UpgradableRTSLayerHudPaintable_getWidth
#define UpgradableRTSLayerHudPaintable_getWidth SelectionHudPaintable_getWidth
#endif
#ifndef UpgradableRTSLayerHudPaintable_setHeight
#define UpgradableRTSLayerHudPaintable_setHeight SelectionHudPaintable_setHeight
#endif
#ifndef UpgradableRTSLayerHudPaintable_getHeight
#define UpgradableRTSLayerHudPaintable_getHeight SelectionHudPaintable_getHeight
#endif
#ifndef UpgradableRTSLayerHudPaintable_getX
#define UpgradableRTSLayerHudPaintable_getX SelectionHudPaintable_getX
#endif
#ifndef UpgradableRTSLayerHudPaintable_setBasicColorP
#define UpgradableRTSLayerHudPaintable_setBasicColorP Paintable_setBasicColorP
#endif
#ifndef UpgradableRTSLayerHudPaintable_paintThreed
#define UpgradableRTSLayerHudPaintable_paintThreed Paintable_paintThreed
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void UpgradableRTSLayerHudPaintable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void UpgradableRTSLayerHudPaintable_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_UPGRADABLERTSLAYERHUDPAINTABLE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_UPGRADABLERTSLAYERHUDPAINTABLE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_UPGRADABLERTSLAYERHUDPAINTABLE_H_AFTER_STRUCT

#include "org/allbinary/game/layer/SelectionHudPaintable.h"

#if __has_include("org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h")
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayerCompositePaintable.h")
#include "org/allbinary/game/layer/RTSLayerCompositePaintable.h"
#endif

#if __has_include("org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h")
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_UPGRADABLERTSLAYERHUDPAINTABLE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
