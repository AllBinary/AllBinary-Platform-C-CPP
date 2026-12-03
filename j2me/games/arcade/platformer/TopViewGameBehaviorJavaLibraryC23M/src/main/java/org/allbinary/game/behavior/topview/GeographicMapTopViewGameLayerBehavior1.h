#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_GEOGRAPHICMAPTOPVIEWGAMELAYERBEHAVIOR1_H
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_GEOGRAPHICMAPTOPVIEWGAMELAYERBEHAVIOR1_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2022 AllBinary 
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
// package org.allbinary.game.behavior.topview

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct GeographicMapTopViewLayerBehavior GeographicMapTopViewLayerBehavior;
typedef struct TopViewCharacterInterface TopViewCharacterInterface;
typedef struct MultiGeographicMapBehavior MultiGeographicMapBehavior;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct GravityUtil GravityUtil;
typedef struct VelocityProperties VelocityProperties;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct LogUtil LogUtil;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCellType GeographicMapCellType;
typedef struct SimpleGeographicMapCellPositionFactory SimpleGeographicMapCellPositionFactory;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/behavior/topview/GeographicMapTopViewLayerBehavior.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeographicMapTopViewGameLayerBehavior1 GeographicMapTopViewGameLayerBehavior1;
struct GeographicMapTopViewGameLayerBehavior1 {
    GeographicMapTopViewLayerBehavior base;
    LogUtil* logUtil;
    GravityUtil* gravityUtil;
    MultiGeographicMapBehavior* geographicMapBehavior;
    bool autoStepBlocks;
    int32_t offsetY;
    GeographicMapCellPosition* previousGeographicMapCellPosition;
};


GeographicMapTopViewGameLayerBehavior1* GeographicMapTopViewGameLayerBehavior1_new(int32_t maxGravityActionIndex, bool autoStepBlocks, int32_t offsetY);

void GeographicMapTopViewGameLayerBehavior1_init(GeographicMapTopViewGameLayerBehavior1* this, int32_t maxGravityActionIndex, bool autoStepBlocks, int32_t offsetY);

void GeographicMapTopViewGameLayerBehavior1_gravity(GeographicMapTopViewGameLayerBehavior1* this, VelocityProperties* velocityProperties, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, GeographicMapCellPosition* geographicMapCellPosition);

GeographicMapCellPosition* GeographicMapTopViewGameLayerBehavior1_getPosition(GeographicMapTopViewGameLayerBehavior1* this, BasicGeographicMap** geographicMapInterfaceArray, AllBinaryLayer* layer, int32_t x, int32_t y);



GeographicMapCellPosition* (GeographicMapTopViewGameLayerBehavior1_getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation)(GeographicMapTopViewGameLayerBehavior1* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer, int32_t x, int32_t y);

void (GeographicMapTopViewGameLayerBehavior1_moveAndLand)(GeographicMapTopViewGameLayerBehavior1* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, GeographicMapCellPosition* geographicMapCellPosition, VelocityProperties* velocityProperties, AllBinaryLayer* layer, int32_t x, int32_t y);

bool (GeographicMapTopViewGameLayerBehavior1_move)(GeographicMapTopViewGameLayerBehavior1* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer, int32_t x, int32_t y);

void (GeographicMapTopViewGameLayerBehavior1_left)(GeographicMapTopViewGameLayerBehavior1* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer);

void (GeographicMapTopViewGameLayerBehavior1_right)(GeographicMapTopViewGameLayerBehavior1* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer);
#define GeographicMapTopViewGameLayerBehavior1_getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation(java_this, a1, a2, a3, a4, a5, a6) _Generic((a1), BasicGeographicMap**: (GeographicMapTopViewGameLayerBehavior1_getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation)((java_this), _Generic((a1), BasicGeographicMap**: (a1), default: (BasicGeographicMap**) 0), a2, a3, a4, a5, a6), default: GeographicMapTopViewLayerBehavior_getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation((void*) (java_this), _Generic((a1), BasicGeographicMap**: 0, default: (a1)), a2, a3, a4, a5, a6))
#define GeographicMapTopViewGameLayerBehavior1_moveAndLand(java_this, a1, a2, a3, a4, a5, a6, a7) _Generic((a1), BasicGeographicMap**: (GeographicMapTopViewGameLayerBehavior1_moveAndLand)((java_this), _Generic((a1), BasicGeographicMap**: (a1), default: (BasicGeographicMap**) 0), a2, a3, a4, a5, a6, a7), default: GeographicMapTopViewLayerBehavior_moveAndLand((void*) (java_this), _Generic((a1), BasicGeographicMap**: 0, default: (a1)), a2, a3, a4, a5, a6, a7))
#define GeographicMapTopViewGameLayerBehavior1_move(java_this, a1, a2, a3, a4, a5, a6) _Generic((a1), BasicGeographicMap**: (GeographicMapTopViewGameLayerBehavior1_move)((java_this), _Generic((a1), BasicGeographicMap**: (a1), default: (BasicGeographicMap**) 0), a2, a3, a4, a5, a6), default: GeographicMapTopViewLayerBehavior_move((void*) (java_this), _Generic((a1), BasicGeographicMap**: 0, default: (a1)), a2, a3, a4, a5, a6))
#define GeographicMapTopViewGameLayerBehavior1_left(java_this, a1, a2, a3, a4) _Generic((a1), BasicGeographicMap**: (GeographicMapTopViewGameLayerBehavior1_left)((java_this), _Generic((a1), BasicGeographicMap**: (a1), default: (BasicGeographicMap**) 0), a2, a3, a4), default: GeographicMapTopViewLayerBehavior_left((void*) (java_this), _Generic((a1), BasicGeographicMap**: 0, default: (a1)), a2, a3, a4))
#define GeographicMapTopViewGameLayerBehavior1_right(java_this, a1, a2, a3, a4) _Generic((a1), BasicGeographicMap**: (GeographicMapTopViewGameLayerBehavior1_right)((java_this), _Generic((a1), BasicGeographicMap**: (a1), default: (BasicGeographicMap**) 0), a2, a3, a4), default: GeographicMapTopViewLayerBehavior_right((void*) (java_this), _Generic((a1), BasicGeographicMap**: 0, default: (a1)), a2, a3, a4))
#define GeographicMapTopViewGameLayerBehavior1_new3 GeographicMapTopViewGameLayerBehavior1_new
#define GeographicMapTopViewGameLayerBehavior1_init3 GeographicMapTopViewGameLayerBehavior1_init
#ifndef GeographicMapTopViewGameLayerBehavior1_getGeographicMapCellPositionIfNotSolidBlockOrOffMap
#define GeographicMapTopViewGameLayerBehavior1_getGeographicMapCellPositionIfNotSolidBlockOrOffMap GeographicMapTopViewLayerBehavior_getGeographicMapCellPositionIfNotSolidBlockOrOffMap
#endif
#ifndef GeographicMapTopViewGameLayerBehavior1_getGeographicMapCellPositionFromListIfNotSolidBlockOrOffMap
#define GeographicMapTopViewGameLayerBehavior1_getGeographicMapCellPositionFromListIfNotSolidBlockOrOffMap GeographicMapTopViewLayerBehavior_getGeographicMapCellPositionFromListIfNotSolidBlockOrOffMap
#endif
#ifndef GeographicMapTopViewGameLayerBehavior1_hasSolidBlock
#define GeographicMapTopViewGameLayerBehavior1_hasSolidBlock GeographicMapTopViewLayerBehavior_hasSolidBlock
#endif
#ifndef GeographicMapTopViewGameLayerBehavior1_isOffMap
#define GeographicMapTopViewGameLayerBehavior1_isOffMap GeographicMapTopViewLayerBehavior_isOffMap
#endif
#ifndef GeographicMapTopViewGameLayerBehavior1_land
#define GeographicMapTopViewGameLayerBehavior1_land TopViewGameLayerBehavior_land
#endif
#ifndef GeographicMapTopViewGameLayerBehavior1_landReset
#define GeographicMapTopViewGameLayerBehavior1_landReset TopViewGameLayerBehavior_landReset
#endif
#ifndef GeographicMapTopViewGameLayerBehavior1_up
#define GeographicMapTopViewGameLayerBehavior1_up TopViewGameLayerBehavior_up
#endif
#ifndef GeographicMapTopViewGameLayerBehavior1_inputFrames
#define GeographicMapTopViewGameLayerBehavior1_inputFrames TopViewGameLayerBehavior_inputFrames
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapTopViewGameLayerBehavior1_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeographicMapTopViewGameLayerBehavior1_register(void);


#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_GEOGRAPHICMAPTOPVIEWGAMELAYERBEHAVIOR1_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_GEOGRAPHICMAPTOPVIEWGAMELAYERBEHAVIOR1_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_GEOGRAPHICMAPTOPVIEWGAMELAYERBEHAVIOR1_H_AFTER_STRUCT

#include "org/allbinary/game/behavior/topview/GeographicMapTopViewLayerBehavior.h"

#if __has_include("org/allbinary/media/graphics/geography/map/MultiGeographicMapBehavior.h")
#include "org/allbinary/media/graphics/geography/map/MultiGeographicMapBehavior.h"
#endif
#if __has_include("org/allbinary/game/physics/acceleration/GravityUtil.h")
#include "org/allbinary/game/physics/acceleration/GravityUtil.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif

#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif

#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_GEOGRAPHICMAPTOPVIEWGAMELAYERBEHAVIOR1_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
