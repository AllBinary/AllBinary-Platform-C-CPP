#ifndef ORG_ALLBINARY_GAME_LAYER_PATHANIMATION_H
#define ORG_ALLBINARY_GAME_LAYER_PATHANIMATION_H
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
typedef struct LinePathAnimation LinePathAnimation;
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct WaypointBehaviorBase WaypointBehaviorBase;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct Graphics Graphics;
typedef struct Animation Animation;
typedef struct GPoint GPoint;
typedef struct BasicColor BasicColor;
typedef struct BasicColorFactory BasicColorFactory;
typedef struct CanvasStrings CanvasStrings;
typedef struct LogUtil LogUtil;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellHistory GeographicMapCellHistory;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCompositeInterface GeographicMapCompositeInterface;
typedef struct SimpleGeographicMapCellPositionFactory SimpleGeographicMapCellPositionFactory;
typedef struct BasicArrayList BasicArrayList;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/animation/Animation.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PathAnimation PathAnimation;
struct PathAnimation {
    Animation base;
    LogUtil* logUtil;
    LinePathAnimation* linePathAnimation;
    PathFindingLayerInterface* pathFindingLayer;
    AllBinaryGameLayerManager* allBinaryGameLayerManagerP;
    BasicColor* startColor;
    BasicColor* middleColor;
    BasicColor* endColor;
};


PathAnimation* PathAnimation_new(PathFindingLayerInterface* pathFindingLayer, LinePathAnimation* linePathAnimation);

void PathAnimation_init(PathAnimation* this, PathFindingLayerInterface* pathFindingLayer, LinePathAnimation* linePathAnimation);

void PathAnimation_setAllBinaryGameLayerManager(PathAnimation* this, AllBinaryGameLayerManager* allBinaryGameLayerManager);

void PathAnimation_nextFrame(PathAnimation* this);

void PathAnimation_paintXY(PathAnimation* this, Graphics* graphics, int32_t x, int32_t y);
#define PathAnimation_new2 PathAnimation_new
#define PathAnimation_init2 PathAnimation_init
#ifndef PathAnimation_setAlpha
#define PathAnimation_setAlpha Animation_setAlpha
#endif
#ifndef PathAnimation_paintThreedXYZ
#define PathAnimation_paintThreedXYZ Animation_paintThreedXYZ
#endif
#ifndef PathAnimation_isThreed
#define PathAnimation_isThreed Animation_isThreed
#endif
#ifndef PathAnimation_getBasicColorP
#define PathAnimation_getBasicColorP Animation_getBasicColorP
#endif
#ifndef PathAnimation_setBasicColorP
#define PathAnimation_setBasicColorP Animation_setBasicColorP
#endif
#ifndef PathAnimation_setBackgroundBasicColorP
#define PathAnimation_setBackgroundBasicColorP Animation_setBackgroundBasicColorP
#endif
#ifndef PathAnimation_getChangeBasicColor
#define PathAnimation_getChangeBasicColor Animation_getChangeBasicColor
#endif
#ifndef PathAnimation_changeBasicColor
#define PathAnimation_changeBasicColor Animation_changeBasicColor
#endif
#ifndef PathAnimation_getChangeColor
#define PathAnimation_getChangeColor Animation_getChangeColor
#endif
#ifndef PathAnimation_getColor
#define PathAnimation_getColor Animation_getColor
#endif
#ifndef PathAnimation_setScale
#define PathAnimation_setScale Animation_setScale
#endif
#ifndef PathAnimation_setMaxScale
#define PathAnimation_setMaxScale Animation_setMaxScale
#endif
#ifndef PathAnimation_set
#define PathAnimation_set Animation_set
#endif
#ifndef PathAnimation_setDx
#define PathAnimation_setDx Animation_setDx
#endif
#ifndef PathAnimation_getDx
#define PathAnimation_getDx Animation_getDx
#endif
#ifndef PathAnimation_setDy
#define PathAnimation_setDy Animation_setDy
#endif
#ifndef PathAnimation_getDy
#define PathAnimation_getDy Animation_getDy
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PathAnimation_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PathAnimation_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_PATHANIMATION_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_PATHANIMATION_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_PATHANIMATION_H_AFTER_STRUCT

#include "org/allbinary/animation/Animation.h"

#if __has_include("org/allbinary/graphics/color/BasicColor.h")
#include "org/allbinary/graphics/color/BasicColor.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/LinePathAnimation.h")
#include "org/allbinary/game/layer/LinePathAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryGameLayerManager.h")
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_PATHANIMATION_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
