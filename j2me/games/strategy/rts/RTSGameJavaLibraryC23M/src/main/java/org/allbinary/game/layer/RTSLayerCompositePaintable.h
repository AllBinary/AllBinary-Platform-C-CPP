#ifndef ORG_ALLBINARY_GAME_LAYER_RTSLAYERCOMPOSITEPAINTABLE_H
#define ORG_ALLBINARY_GAME_LAYER_RTSLAYERCOMPOSITEPAINTABLE_H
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
typedef struct UpgradableRTSLayerHudPaintable UpgradableRTSLayerHudPaintable;
typedef struct RTSLayer RTSLayer;
typedef struct Graphics Graphics;
typedef struct StringUtil StringUtil;
typedef struct Paintable Paintable;
typedef struct StringMaker StringMaker;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/graphics/paint/Paintable.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSLayerCompositePaintable RTSLayerCompositePaintable;
struct RTSLayerCompositePaintable {
    Paintable base;
    const char* upgradeCost;
    const char* downGradeCost;
    const char* UPGRADE;
    const char* DOWNGRADE;
    UpgradableRTSLayerHudPaintable* upgradableRTSLayerHudPaintable;
};


RTSLayerCompositePaintable* RTSLayerCompositePaintable_new(UpgradableRTSLayerHudPaintable* upgradableRTSLayerHudPaintable);

void RTSLayerCompositePaintable_init(RTSLayerCompositePaintable* this, UpgradableRTSLayerHudPaintable* upgradableRTSLayerHudPaintable);

void RTSLayerCompositePaintable_update(RTSLayerCompositePaintable* this, RTSLayer* rtsLayer);

void RTSLayerCompositePaintable_paint(RTSLayerCompositePaintable* this, Graphics* graphics);

void RTSLayerCompositePaintable_setUpgradeCost(RTSLayerCompositePaintable* this, const char* upgradeCost);

const char* RTSLayerCompositePaintable_getUpgradeCost(RTSLayerCompositePaintable* this);

void RTSLayerCompositePaintable_setDownGradeCost(RTSLayerCompositePaintable* this, const char* downGradeCost);

const char* RTSLayerCompositePaintable_getDownGradeCost(RTSLayerCompositePaintable* this);
#define RTSLayerCompositePaintable_new1 RTSLayerCompositePaintable_new
#define RTSLayerCompositePaintable_init1 RTSLayerCompositePaintable_init
#ifndef RTSLayerCompositePaintable_setBasicColorP
#define RTSLayerCompositePaintable_setBasicColorP Paintable_setBasicColorP
#endif
#ifndef RTSLayerCompositePaintable_paintThreed
#define RTSLayerCompositePaintable_paintThreed Paintable_paintThreed
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSLayerCompositePaintable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RTSLayerCompositePaintable_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_RTSLAYERCOMPOSITEPAINTABLE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_RTSLAYERCOMPOSITEPAINTABLE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_RTSLAYERCOMPOSITEPAINTABLE_H_AFTER_STRUCT

#include "org/allbinary/graphics/paint/Paintable.h"

#if __has_include("org/allbinary/game/layer/UpgradableRTSLayerHudPaintable.h")
#include "org/allbinary/game/layer/UpgradableRTSLayerHudPaintable.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_RTSLAYERCOMPOSITEPAINTABLE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
