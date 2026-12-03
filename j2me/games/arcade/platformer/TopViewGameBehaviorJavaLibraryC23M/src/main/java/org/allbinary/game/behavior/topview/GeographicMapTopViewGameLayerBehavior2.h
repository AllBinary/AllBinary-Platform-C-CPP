#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_GEOGRAPHICMAPTOPVIEWGAMELAYERBEHAVIOR2_H
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_GEOGRAPHICMAPTOPVIEWGAMELAYERBEHAVIOR2_H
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
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCellType GeographicMapCellType;
typedef struct SimpleGeographicMapCellPositionFactory SimpleGeographicMapCellPositionFactory;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/behavior/topview/GeographicMapTopViewLayerBehavior.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeographicMapTopViewGameLayerBehavior2 GeographicMapTopViewGameLayerBehavior2;
struct GeographicMapTopViewGameLayerBehavior2 {
    GeographicMapTopViewLayerBehavior base;
    GravityUtil* gravityUtil;
    MultiGeographicMapBehavior* geographicMapBehavior;
    bool autoStepBlocks;
    int32_t offsetY;
    GeographicMapCellPosition* previousGeographicMapCellPosition;
};


GeographicMapTopViewGameLayerBehavior2* GeographicMapTopViewGameLayerBehavior2_new(int32_t maxGravityActionIndex, bool autoStepBlocks, int32_t offsetY);

void GeographicMapTopViewGameLayerBehavior2_init(GeographicMapTopViewGameLayerBehavior2* this, int32_t maxGravityActionIndex, bool autoStepBlocks, int32_t offsetY);

void GeographicMapTopViewGameLayerBehavior2_gravity(GeographicMapTopViewGameLayerBehavior2* this, VelocityProperties* velocityProperties, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, GeographicMapCellPosition* geographicMapCellPosition);







GeographicMapCellPosition* (GeographicMapTopViewGameLayerBehavior2_getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation)(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer, int32_t x, int32_t y);

GeographicMapCellPosition* (GeographicMapTopViewGameLayerBehavior2_getGeographicMapCellPositionIfNotSolidBlockOrOffMap)(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, GeographicMapCellPosition* geographicMapCellPosition, VelocityProperties* velocityProperties, AllBinaryLayer* layer);

void (GeographicMapTopViewGameLayerBehavior2_moveAndLand)(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, GeographicMapCellPosition* geographicMapCellPosition, VelocityProperties* velocityProperties, AllBinaryLayer* layer, int32_t x, int32_t y);

bool (GeographicMapTopViewGameLayerBehavior2_move)(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer, int32_t x, int32_t y);

void (GeographicMapTopViewGameLayerBehavior2_left)(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer);

void (GeographicMapTopViewGameLayerBehavior2_right)(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer);
#define GeographicMapTopViewGameLayerBehavior2_getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation(java_this, a1, a2, a3, a4, a5, a6) _Generic((a1), BasicGeographicMap**: (GeographicMapTopViewGameLayerBehavior2_getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation)((java_this), _Generic((a1), BasicGeographicMap**: (a1), default: (BasicGeographicMap**) 0), a2, a3, a4, a5, a6), default: GeographicMapTopViewLayerBehavior_getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation((void*) (java_this), _Generic((a1), BasicGeographicMap**: 0, default: (a1)), a2, a3, a4, a5, a6))
#define GeographicMapTopViewGameLayerBehavior2_getGeographicMapCellPositionIfNotSolidBlockOrOffMap(java_this, a1, a2, a3, a4, a5) _Generic((a1), BasicGeographicMap**: (GeographicMapTopViewGameLayerBehavior2_getGeographicMapCellPositionIfNotSolidBlockOrOffMap)((java_this), _Generic((a1), BasicGeographicMap**: (a1), default: (BasicGeographicMap**) 0), a2, a3, a4, a5), default: GeographicMapTopViewLayerBehavior_getGeographicMapCellPositionIfNotSolidBlockOrOffMap((void*) (java_this), _Generic((a1), BasicGeographicMap**: 0, default: (a1)), a2, a3, a4, a5))
#define GeographicMapTopViewGameLayerBehavior2_moveAndLand(java_this, a1, a2, a3, a4, a5, a6, a7) _Generic((a1), BasicGeographicMap**: (GeographicMapTopViewGameLayerBehavior2_moveAndLand)((java_this), _Generic((a1), BasicGeographicMap**: (a1), default: (BasicGeographicMap**) 0), a2, a3, a4, a5, a6, a7), default: GeographicMapTopViewLayerBehavior_moveAndLand((void*) (java_this), _Generic((a1), BasicGeographicMap**: 0, default: (a1)), a2, a3, a4, a5, a6, a7))
#define GeographicMapTopViewGameLayerBehavior2_move(java_this, a1, a2, a3, a4, a5, a6) _Generic((a1), BasicGeographicMap**: (GeographicMapTopViewGameLayerBehavior2_move)((java_this), _Generic((a1), BasicGeographicMap**: (a1), default: (BasicGeographicMap**) 0), a2, a3, a4, a5, a6), default: GeographicMapTopViewLayerBehavior_move((void*) (java_this), _Generic((a1), BasicGeographicMap**: 0, default: (a1)), a2, a3, a4, a5, a6))
#define GeographicMapTopViewGameLayerBehavior2_left(java_this, a1, a2, a3, a4) _Generic((a1), BasicGeographicMap**: (GeographicMapTopViewGameLayerBehavior2_left)((java_this), _Generic((a1), BasicGeographicMap**: (a1), default: (BasicGeographicMap**) 0), a2, a3, a4), default: GeographicMapTopViewLayerBehavior_left((void*) (java_this), _Generic((a1), BasicGeographicMap**: 0, default: (a1)), a2, a3, a4))
#define GeographicMapTopViewGameLayerBehavior2_right(java_this, a1, a2, a3, a4) _Generic((a1), BasicGeographicMap**: (GeographicMapTopViewGameLayerBehavior2_right)((java_this), _Generic((a1), BasicGeographicMap**: (a1), default: (BasicGeographicMap**) 0), a2, a3, a4), default: GeographicMapTopViewLayerBehavior_right((void*) (java_this), _Generic((a1), BasicGeographicMap**: 0, default: (a1)), a2, a3, a4))
#define GeographicMapTopViewGameLayerBehavior2_new3 GeographicMapTopViewGameLayerBehavior2_new
#define GeographicMapTopViewGameLayerBehavior2_init3 GeographicMapTopViewGameLayerBehavior2_init
#ifndef GeographicMapTopViewGameLayerBehavior2_getGeographicMapCellPositionFromListIfNotSolidBlockOrOffMap
#define GeographicMapTopViewGameLayerBehavior2_getGeographicMapCellPositionFromListIfNotSolidBlockOrOffMap GeographicMapTopViewLayerBehavior_getGeographicMapCellPositionFromListIfNotSolidBlockOrOffMap
#endif
#ifndef GeographicMapTopViewGameLayerBehavior2_hasSolidBlock
#define GeographicMapTopViewGameLayerBehavior2_hasSolidBlock GeographicMapTopViewLayerBehavior_hasSolidBlock
#endif
#ifndef GeographicMapTopViewGameLayerBehavior2_isOffMap
#define GeographicMapTopViewGameLayerBehavior2_isOffMap GeographicMapTopViewLayerBehavior_isOffMap
#endif
#ifndef GeographicMapTopViewGameLayerBehavior2_land
#define GeographicMapTopViewGameLayerBehavior2_land TopViewGameLayerBehavior_land
#endif
#ifndef GeographicMapTopViewGameLayerBehavior2_landReset
#define GeographicMapTopViewGameLayerBehavior2_landReset TopViewGameLayerBehavior_landReset
#endif
#ifndef GeographicMapTopViewGameLayerBehavior2_up
#define GeographicMapTopViewGameLayerBehavior2_up TopViewGameLayerBehavior_up
#endif
#ifndef GeographicMapTopViewGameLayerBehavior2_inputFrames
#define GeographicMapTopViewGameLayerBehavior2_inputFrames TopViewGameLayerBehavior_inputFrames
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapTopViewGameLayerBehavior2_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeographicMapTopViewGameLayerBehavior2_register(void);


#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_GEOGRAPHICMAPTOPVIEWGAMELAYERBEHAVIOR2_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_GEOGRAPHICMAPTOPVIEWGAMELAYERBEHAVIOR2_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_GEOGRAPHICMAPTOPVIEWGAMELAYERBEHAVIOR2_H_AFTER_STRUCT

#include "org/allbinary/game/behavior/topview/GeographicMapTopViewLayerBehavior.h"

#if __has_include("org/allbinary/media/graphics/geography/map/MultiGeographicMapBehavior.h")
#include "org/allbinary/media/graphics/geography/map/MultiGeographicMapBehavior.h"
#endif
#if __has_include("org/allbinary/game/physics/acceleration/GravityUtil.h")
#include "org/allbinary/game/physics/acceleration/GravityUtil.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif

#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif

#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_GEOGRAPHICMAPTOPVIEWGAMELAYERBEHAVIOR2_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
