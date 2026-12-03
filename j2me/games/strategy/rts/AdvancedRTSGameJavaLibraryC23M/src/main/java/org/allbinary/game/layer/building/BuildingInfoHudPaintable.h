#ifndef ORG_ALLBINARY_GAME_LAYER_BUILDING_BUILDINGINFOHUDPAINTABLE_H
#define ORG_ALLBINARY_GAME_LAYER_BUILDING_BUILDINGINFOHUDPAINTABLE_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2006 AllBinary 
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
// package org.allbinary.game.layer.building

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct BuildingLayer BuildingLayer;
typedef struct Font Font;
typedef struct Graphics Graphics;
typedef struct NumberStringHud NumberStringHud;
typedef struct NumberStringHudFactory NumberStringHudFactory;
typedef struct SelectionHudPaintable SelectionHudPaintable;
typedef struct CommonStrings CommonStrings;
typedef struct LogUtil LogUtil;
typedef struct BasicHudFactory BasicHudFactory;
typedef struct NullPathFindingLayer NullPathFindingLayer;
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct BasicColor BasicColor;
typedef struct MyFontProcessor MyFontProcessor;
typedef struct MathUtil MathUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/SelectionHudPaintable.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct BuildingNumberHud BuildingNumberHud;
typedef struct BuildingInfoHudPaintable BuildingInfoHudPaintable;
struct BuildingInfoHudPaintable {
    SelectionHudPaintable base;
    LogUtil* logUtil;
    const char* HEALTH;
    NumberStringHud* productivityHud;
    NumberStringHud* efficiencyHud;
    NumberStringHud* healthHud;
    NumberStringHud* maxHealthHud;
    PathFindingLayerInterface* rtsLayer;
    int32_t currentHealth;
};


BuildingInfoHudPaintable* BuildingInfoHudPaintable_new(void);

BuildingInfoHudPaintable* BuildingInfoHudPaintable_getInstance(void);

void BuildingInfoHudPaintable_init(BuildingInfoHudPaintable* this);

void BuildingInfoHudPaintable_updateMeasurement(BuildingInfoHudPaintable* this, Graphics* graphics);

void BuildingInfoHudPaintable_setBasicColorP(BuildingInfoHudPaintable* this, BasicColor* basicColor);

void BuildingInfoHudPaintable_paint(BuildingInfoHudPaintable* this, Graphics* graphics);

void BuildingInfoHudPaintable_updateSelectionInfo(BuildingInfoHudPaintable* this);

void BuildingInfoHudPaintable_setRtsLayer(BuildingInfoHudPaintable* this, PathFindingLayerInterface* rtsLayer);
#define BuildingInfoHudPaintable_new0 BuildingInfoHudPaintable_new
#define BuildingInfoHudPaintable_init0 BuildingInfoHudPaintable_init
#ifndef BuildingInfoHudPaintable_update
#define BuildingInfoHudPaintable_update SelectionHudPaintable_update
#endif
#ifndef BuildingInfoHudPaintable_updateInfo
#define BuildingInfoHudPaintable_updateInfo SelectionHudPaintable_updateInfo
#endif
#ifndef BuildingInfoHudPaintable_getPrimitiveLongUtil
#define BuildingInfoHudPaintable_getPrimitiveLongUtil SelectionHudPaintable_getPrimitiveLongUtil
#endif
#ifndef BuildingInfoHudPaintable_setAnimationInterface
#define BuildingInfoHudPaintable_setAnimationInterface SelectionHudPaintable_setAnimationInterface
#endif
#ifndef BuildingInfoHudPaintable_getAnimationInterface
#define BuildingInfoHudPaintable_getAnimationInterface SelectionHudPaintable_getAnimationInterface
#endif
#ifndef BuildingInfoHudPaintable_setName
#define BuildingInfoHudPaintable_setName SelectionHudPaintable_setName
#endif
#ifndef BuildingInfoHudPaintable_getName
#define BuildingInfoHudPaintable_getName SelectionHudPaintable_getName
#endif
#ifndef BuildingInfoHudPaintable_getBasicColorP
#define BuildingInfoHudPaintable_getBasicColorP SelectionHudPaintable_getBasicColorP
#endif
#ifndef BuildingInfoHudPaintable_setColor
#define BuildingInfoHudPaintable_setColor SelectionHudPaintable_setColor
#endif
#ifndef BuildingInfoHudPaintable_getColor
#define BuildingInfoHudPaintable_getColor SelectionHudPaintable_getColor
#endif
#ifndef BuildingInfoHudPaintable_getWidth
#define BuildingInfoHudPaintable_getWidth SelectionHudPaintable_getWidth
#endif
#ifndef BuildingInfoHudPaintable_setHeight
#define BuildingInfoHudPaintable_setHeight SelectionHudPaintable_setHeight
#endif
#ifndef BuildingInfoHudPaintable_getHeight
#define BuildingInfoHudPaintable_getHeight SelectionHudPaintable_getHeight
#endif
#ifndef BuildingInfoHudPaintable_getX
#define BuildingInfoHudPaintable_getX SelectionHudPaintable_getX
#endif
#ifndef BuildingInfoHudPaintable_update
#define BuildingInfoHudPaintable_update InitUpdatePaintable_update
#endif
#ifndef BuildingInfoHudPaintable_paintThreed
#define BuildingInfoHudPaintable_paintThreed Paintable_paintThreed
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BuildingInfoHudPaintable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void BuildingInfoHudPaintable_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_BUILDING_BUILDINGINFOHUDPAINTABLE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_BUILDING_BUILDINGINFOHUDPAINTABLE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_BUILDING_BUILDINGINFOHUDPAINTABLE_H_AFTER_STRUCT

#include "org/allbinary/game/layer/SelectionHudPaintable.h"

#if __has_include("org/allbinary/game/ag/layer/hud/basic/NumberStringHud.h")
#include "org/allbinary/game/ag/layer/hud/basic/NumberStringHud.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_BUILDING_BUILDINGINFOHUDPAINTABLE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
