#ifndef ORG_ALLBINARY_GAME_LAYER_RTSLAYERHUDPAINTABLE_H
#define ORG_ALLBINARY_GAME_LAYER_RTSLAYERHUDPAINTABLE_H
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
typedef struct StringUtil StringUtil;
typedef struct AndroidUtil AndroidUtil;
typedef struct CollidableDestroyableDamageableLayer CollidableDestroyableDamageableLayer;
typedef struct BasicWeaponPart BasicWeaponPart;
typedef struct UpdateMyFontInterface UpdateMyFontInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/graphics/font/UpdateMyFontInterface.h"
#include "org/allbinary/game/layer/SelectionHudPaintable.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSLayerHudPaintable RTSLayerHudPaintable;
struct RTSLayerHudPaintable {
    SelectionHudPaintable base;
    UpdateMyFontInterface UpdateMyFontInterface_interface;
    const char** weaponProperties;
    CollidableDestroyableDamageableLayer* rtsLayer;
    int32_t costY;
    int32_t costY1;
    int32_t fontHeight;
};


RTSLayerHudPaintable* RTSLayerHudPaintable_new(void);

RTSLayerHudPaintable* RTSLayerHudPaintable_getInstance(void);

void RTSLayerHudPaintable_init(RTSLayerHudPaintable* this);

void RTSLayerHudPaintable_updateMeasurement(RTSLayerHudPaintable* this, Graphics* graphics);

void RTSLayerHudPaintable_updateSelectionInfo(RTSLayerHudPaintable* this);

void RTSLayerHudPaintable_paint(RTSLayerHudPaintable* this, Graphics* graphics);

void RTSLayerHudPaintable_setRtsLayer(RTSLayerHudPaintable* this, RTSLayer* rtsLayer);

#define RTSLayerHudPaintable_new0 RTSLayerHudPaintable_new
#define RTSLayerHudPaintable_init0 RTSLayerHudPaintable_init
#ifndef RTSLayerHudPaintable_update
#define RTSLayerHudPaintable_update SelectionHudPaintable_update
#endif
#ifndef RTSLayerHudPaintable_updateInfo
#define RTSLayerHudPaintable_updateInfo SelectionHudPaintable_updateInfo
#endif
#ifndef RTSLayerHudPaintable_getPrimitiveLongUtil
#define RTSLayerHudPaintable_getPrimitiveLongUtil SelectionHudPaintable_getPrimitiveLongUtil
#endif
#ifndef RTSLayerHudPaintable_setAnimationInterface
#define RTSLayerHudPaintable_setAnimationInterface SelectionHudPaintable_setAnimationInterface
#endif
#ifndef RTSLayerHudPaintable_getAnimationInterface
#define RTSLayerHudPaintable_getAnimationInterface SelectionHudPaintable_getAnimationInterface
#endif
#ifndef RTSLayerHudPaintable_setName
#define RTSLayerHudPaintable_setName SelectionHudPaintable_setName
#endif
#ifndef RTSLayerHudPaintable_getName
#define RTSLayerHudPaintable_getName SelectionHudPaintable_getName
#endif
#ifndef RTSLayerHudPaintable_setBasicColorP
#define RTSLayerHudPaintable_setBasicColorP SelectionHudPaintable_setBasicColorP
#endif
#ifndef RTSLayerHudPaintable_getBasicColorP
#define RTSLayerHudPaintable_getBasicColorP SelectionHudPaintable_getBasicColorP
#endif
#ifndef RTSLayerHudPaintable_setColor
#define RTSLayerHudPaintable_setColor SelectionHudPaintable_setColor
#endif
#ifndef RTSLayerHudPaintable_getColor
#define RTSLayerHudPaintable_getColor SelectionHudPaintable_getColor
#endif
#ifndef RTSLayerHudPaintable_getWidth
#define RTSLayerHudPaintable_getWidth SelectionHudPaintable_getWidth
#endif
#ifndef RTSLayerHudPaintable_setHeight
#define RTSLayerHudPaintable_setHeight SelectionHudPaintable_setHeight
#endif
#ifndef RTSLayerHudPaintable_getHeight
#define RTSLayerHudPaintable_getHeight SelectionHudPaintable_getHeight
#endif
#ifndef RTSLayerHudPaintable_getX
#define RTSLayerHudPaintable_getX SelectionHudPaintable_getX
#endif
#ifndef RTSLayerHudPaintable_update
#define RTSLayerHudPaintable_update InitUpdatePaintable_update
#endif
#ifndef RTSLayerHudPaintable_setBasicColorP
#define RTSLayerHudPaintable_setBasicColorP Paintable_setBasicColorP
#endif
#ifndef RTSLayerHudPaintable_paintThreed
#define RTSLayerHudPaintable_paintThreed Paintable_paintThreed
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSLayerHudPaintable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RTSLayerHudPaintable_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_RTSLAYERHUDPAINTABLE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_RTSLAYERHUDPAINTABLE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_RTSLAYERHUDPAINTABLE_H_AFTER_STRUCT

#include "org/allbinary/graphics/font/UpdateMyFontInterface.h"
#include "org/allbinary/game/layer/SelectionHudPaintable.h"

#if __has_include("org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h")
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_RTSLAYERHUDPAINTABLE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
