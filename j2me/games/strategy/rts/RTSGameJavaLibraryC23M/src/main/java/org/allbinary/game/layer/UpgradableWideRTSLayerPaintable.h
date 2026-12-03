#ifndef ORG_ALLBINARY_GAME_LAYER_UPGRADABLEWIDERTSLAYERPAINTABLE_H
#define ORG_ALLBINARY_GAME_LAYER_UPGRADABLEWIDERTSLAYERPAINTABLE_H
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
typedef struct RTSLayerCompositePaintable RTSLayerCompositePaintable;
typedef struct UpgradableRTSLayerHudPaintable UpgradableRTSLayerHudPaintable;
typedef struct RTSLayer RTSLayer;
typedef struct Graphics Graphics;
typedef struct CommonSeps CommonSeps;
typedef struct StringMaker StringMaker;
typedef struct StringUtil StringUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/RTSLayerCompositePaintable.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct UpgradableWideRTSLayerPaintable UpgradableWideRTSLayerPaintable;
struct UpgradableWideRTSLayerPaintable {
    RTSLayerCompositePaintable base;
    const char* cost;
};


UpgradableWideRTSLayerPaintable* UpgradableWideRTSLayerPaintable_new(UpgradableRTSLayerHudPaintable* upgradableRTSLayerHudPaintable);

void UpgradableWideRTSLayerPaintable_init(UpgradableWideRTSLayerPaintable* this, UpgradableRTSLayerHudPaintable* upgradableRTSLayerHudPaintable);

void UpgradableWideRTSLayerPaintable_update(UpgradableWideRTSLayerPaintable* this, RTSLayer* rtsLayer);

void UpgradableWideRTSLayerPaintable_paint(UpgradableWideRTSLayerPaintable* this, Graphics* graphics);

void UpgradableWideRTSLayerPaintable_setCost(UpgradableWideRTSLayerPaintable* this, const char* cost);

const char* UpgradableWideRTSLayerPaintable_getCost(UpgradableWideRTSLayerPaintable* this);
#define UpgradableWideRTSLayerPaintable_new1 UpgradableWideRTSLayerPaintable_new
#define UpgradableWideRTSLayerPaintable_init1 UpgradableWideRTSLayerPaintable_init
#ifndef UpgradableWideRTSLayerPaintable_setUpgradeCost
#define UpgradableWideRTSLayerPaintable_setUpgradeCost RTSLayerCompositePaintable_setUpgradeCost
#endif
#ifndef UpgradableWideRTSLayerPaintable_getUpgradeCost
#define UpgradableWideRTSLayerPaintable_getUpgradeCost RTSLayerCompositePaintable_getUpgradeCost
#endif
#ifndef UpgradableWideRTSLayerPaintable_setDownGradeCost
#define UpgradableWideRTSLayerPaintable_setDownGradeCost RTSLayerCompositePaintable_setDownGradeCost
#endif
#ifndef UpgradableWideRTSLayerPaintable_getDownGradeCost
#define UpgradableWideRTSLayerPaintable_getDownGradeCost RTSLayerCompositePaintable_getDownGradeCost
#endif
#ifndef UpgradableWideRTSLayerPaintable_setBasicColorP
#define UpgradableWideRTSLayerPaintable_setBasicColorP Paintable_setBasicColorP
#endif
#ifndef UpgradableWideRTSLayerPaintable_paintThreed
#define UpgradableWideRTSLayerPaintable_paintThreed Paintable_paintThreed
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void UpgradableWideRTSLayerPaintable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void UpgradableWideRTSLayerPaintable_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_UPGRADABLEWIDERTSLAYERPAINTABLE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_UPGRADABLEWIDERTSLAYERPAINTABLE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_UPGRADABLEWIDERTSLAYERPAINTABLE_H_AFTER_STRUCT

#include "org/allbinary/game/layer/RTSLayerCompositePaintable.h"



#endif // ORG_ALLBINARY_GAME_LAYER_UPGRADABLEWIDERTSLAYERPAINTABLE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
