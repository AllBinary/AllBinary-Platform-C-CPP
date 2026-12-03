#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_GEOGRAPHICMAPTOPVIEWLAYERBEHAVIOR_H
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_GEOGRAPHICMAPTOPVIEWLAYERBEHAVIOR_H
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
typedef struct TopViewGameLayerBehavior TopViewGameLayerBehavior;
typedef struct VelocityProperties VelocityProperties;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCellType GeographicMapCellType;
typedef struct SimpleGeographicMapCellPositionFactory SimpleGeographicMapCellPositionFactory;
typedef struct BasicTopViewGeographicMapCellTypeFactory BasicTopViewGeographicMapCellTypeFactory;
typedef struct BasicArrayList BasicArrayList;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/behavior/topview/TopViewGameLayerBehavior.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeographicMapTopViewLayerBehavior GeographicMapTopViewLayerBehavior;
struct GeographicMapTopViewLayerBehavior {
    TopViewGameLayerBehavior base;
};


GeographicMapTopViewLayerBehavior* GeographicMapTopViewLayerBehavior_new(int32_t maxGravityActionIndex);

void GeographicMapTopViewLayerBehavior_init(GeographicMapTopViewLayerBehavior* this, int32_t maxGravityActionIndex);

GeographicMapCellPosition* GeographicMapTopViewLayerBehavior_getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation(GeographicMapTopViewLayerBehavior* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer, int32_t x, int32_t y);

GeographicMapCellPosition* GeographicMapTopViewLayerBehavior_getGeographicMapCellPositionIfNotSolidBlockOrOffMap(GeographicMapTopViewLayerBehavior* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, GeographicMapCellPosition* geographicMapCellPosition, VelocityProperties* velocityProperties, AllBinaryLayer* layer);

GeographicMapCellPosition* GeographicMapTopViewLayerBehavior_getGeographicMapCellPositionFromListIfNotSolidBlockOrOffMap(GeographicMapTopViewLayerBehavior* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, BasicArrayList* geographicMapCellPositionList, VelocityProperties* velocityProperties, AllBinaryLayer* layer);

void GeographicMapTopViewLayerBehavior_gravity(GeographicMapTopViewLayerBehavior* this, VelocityProperties* velocityProperties, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, GeographicMapCellPosition* geographicMapCellPosition);

void GeographicMapTopViewLayerBehavior_left(GeographicMapTopViewLayerBehavior* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer);

bool GeographicMapTopViewLayerBehavior_move(GeographicMapTopViewLayerBehavior* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer, int32_t x, int32_t y);

void GeographicMapTopViewLayerBehavior_moveAndLand(GeographicMapTopViewLayerBehavior* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, GeographicMapCellPosition* geographicMapCellPosition, VelocityProperties* velocityProperties, AllBinaryLayer* layer, int32_t x, int32_t y);

void GeographicMapTopViewLayerBehavior_right(GeographicMapTopViewLayerBehavior* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer);

bool GeographicMapTopViewLayerBehavior_hasSolidBlock(GeographicMapTopViewLayerBehavior* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray);

bool GeographicMapTopViewLayerBehavior_isOffMap(GeographicMapTopViewLayerBehavior* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray);
#define GeographicMapTopViewLayerBehavior_new1 GeographicMapTopViewLayerBehavior_new
#define GeographicMapTopViewLayerBehavior_init1 GeographicMapTopViewLayerBehavior_init
#ifndef GeographicMapTopViewLayerBehavior_land
#define GeographicMapTopViewLayerBehavior_land TopViewGameLayerBehavior_land
#endif
#ifndef GeographicMapTopViewLayerBehavior_landReset
#define GeographicMapTopViewLayerBehavior_landReset TopViewGameLayerBehavior_landReset
#endif
#ifndef GeographicMapTopViewLayerBehavior_up
#define GeographicMapTopViewLayerBehavior_up TopViewGameLayerBehavior_up
#endif
#ifndef GeographicMapTopViewLayerBehavior_inputFrames
#define GeographicMapTopViewLayerBehavior_inputFrames TopViewGameLayerBehavior_inputFrames
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapTopViewLayerBehavior_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeographicMapTopViewLayerBehavior_register(void);


#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_GEOGRAPHICMAPTOPVIEWLAYERBEHAVIOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_GEOGRAPHICMAPTOPVIEWLAYERBEHAVIOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_GEOGRAPHICMAPTOPVIEWLAYERBEHAVIOR_H_AFTER_STRUCT

#include "org/allbinary/game/behavior/topview/TopViewGameLayerBehavior.h"


#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif

#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_GEOGRAPHICMAPTOPVIEWLAYERBEHAVIOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
