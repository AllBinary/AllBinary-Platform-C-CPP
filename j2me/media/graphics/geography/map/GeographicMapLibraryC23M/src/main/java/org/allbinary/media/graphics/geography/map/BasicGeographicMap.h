#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_BASICGEOGRAPHICMAP_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_BASICGEOGRAPHICMAP_H
/*
 *
 * AllBinary Open License Version 1
 * Copyright (c) 2011 AllBinary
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
// package org.allbinary.media.graphics.geography.map

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct SimpleGeographicMap SimpleGeographicMap;
typedef struct GeographicMapInterface GeographicMapInterface;
typedef struct BasicGeographicMapCellPositionFactory BasicGeographicMapCellPositionFactory;
typedef struct GeographicMapCellPositionFactoryInterface GeographicMapCellPositionFactoryInterface;
typedef struct GeographicMapCellTypeFactory GeographicMapCellTypeFactory;
typedef struct GeographicMapCellPositionBaseFactory GeographicMapCellPositionBaseFactory;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct SimpleGeographicMapCellPositionFactory SimpleGeographicMapCellPositionFactory;
typedef struct GeographicMapCellType GeographicMapCellType;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct BasicColor BasicColor;
typedef struct Layer Layer;
typedef struct MathUtil MathUtil;
typedef struct BasicArrayList BasicArrayList;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Integer.h"
#include "org/allbinary/media/graphics/geography/map/SimpleGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct BasicGeographicMap BasicGeographicMap;
struct BasicGeographicMap {
    SimpleGeographicMap base;
    GeographicMapInterface GeographicMapInterface_interface;
    MathUtil* mathUtil;
    BasicGeographicMapCellPositionFactory* geographicMapCellPositionFactory;
    GeographicMapCellPositionFactoryInterface* geographicMapCellPositionFactoryInterface;
    GeographicMapCellTypeFactory* geographicMapCellTypeFactory;
};

extern BasicGeographicMap** BasicGeographicMap_NULL_BASIC_GEOGRAPHIC_MAP_ARRAY;

BasicGeographicMap* BasicGeographicMap_new(int32_t id, const char* name, int32_t* cellTypeIdToGeographicMapCellType, AllBinaryTiledLayer* tiledLayer, BasicColor* foregroundBasicColor, BasicColor* backgroundBasicColor, GeographicMapCellPositionFactoryInterface* geographicMapCellPositionFactoryInterface, GeographicMapCellPositionBaseFactory* geographicMapCellPositionBaseFactory, GeographicMapCellTypeFactory* geographicMapCellTypeFactory);

void BasicGeographicMap_init(BasicGeographicMap* this, int32_t id, const char* name, int32_t* cellTypeIdToGeographicMapCellType, AllBinaryTiledLayer* tiledLayer, BasicColor* foregroundBasicColor, BasicColor* backgroundBasicColor, GeographicMapCellPositionFactoryInterface* geographicMapCellPositionFactoryInterface, GeographicMapCellPositionBaseFactory* geographicMapCellPositionBaseFactory, GeographicMapCellTypeFactory* geographicMapCellTypeFactory);

GeographicMapCellPosition* BasicGeographicMap_getCellPosition(BasicGeographicMap* this, int32_t direction, GeographicMapCellPosition* oldGeographicMapCellPosition);

GeographicMapCellPosition* BasicGeographicMap_getCellPositionNoThrow(BasicGeographicMap* this, int32_t direction, GeographicMapCellPosition* oldGeographicMapCellPosition);

bool BasicGeographicMap_isOfFourDirections(BasicGeographicMap* this, GeographicMapCellPosition* oldGeographicMapCellPosition, GeographicMapCellPosition* newGeographicMapCellPosition);

GeographicMapCellPosition* BasicGeographicMap_getCellPositionAtXY(BasicGeographicMap* this, int32_t x, int32_t y);

GeographicMapCellPosition* BasicGeographicMap_getCellPositionAtXYNoThrow(BasicGeographicMap* this, int32_t x, int32_t y);

bool BasicGeographicMap_isOnMap(BasicGeographicMap* this, GeographicMapCellPosition* geographicMapCellPosition);

BasicArrayList* BasicGeographicMap_getCellPositionAtNoThrow(BasicGeographicMap* this, int32_t x, int32_t y, int32_t x2, int32_t y2, BasicArrayList* geographicMapCellPositionList);

bool BasicGeographicMap_getCellPositionsAt(BasicGeographicMap* this, Layer* layer, GeographicMapCellPosition*** currentCellPositionArray, GeographicMapCellPosition*** cellPositionArray);

GeographicMapCellType* BasicGeographicMap_getCellTypeAtXY(BasicGeographicMap* this, int32_t x, int32_t y);

BasicGeographicMapCellPositionFactory* BasicGeographicMap_getGeographicMapCellPositionFactory(BasicGeographicMap* this);

GeographicMapCellPositionFactoryInterface* BasicGeographicMap_getGeographicMapCellPositionFactoryInterface(BasicGeographicMap* this);

GeographicMapCellTypeFactory* BasicGeographicMap_getGeographicMapCellTypeFactory(BasicGeographicMap* this);

int32_t BasicGeographicMap_getId(BasicGeographicMap* this);

const char* BasicGeographicMap_getName(BasicGeographicMap* this);

void BasicGeographicMap_reset(BasicGeographicMap* this);

AllBinaryTiledLayer* BasicGeographicMap_getAllBinaryTiledLayer(BasicGeographicMap* this);

int32_t BasicGeographicMap_getCellTypeFromMapCellTypeInt(BasicGeographicMap* this, int32_t cellTypeId);

GeographicMapCellType* BasicGeographicMap_getCellTypeAt(BasicGeographicMap* this, GeographicMapCellPosition* cellPosition);

BasicColor* BasicGeographicMap_getForegroundBasicColor(BasicGeographicMap* this);

BasicColor* BasicGeographicMap_getBackgroundBasicColor(BasicGeographicMap* this);
#define BasicGeographicMap_new9 BasicGeographicMap_new
#define BasicGeographicMap_init9 BasicGeographicMap_init
#ifndef BasicGeographicMap_setForegroundBasicColor
#define BasicGeographicMap_setForegroundBasicColor SimpleGeographicMap_setForegroundBasicColor
#endif
#ifndef BasicGeographicMap_setBackgroundBasicColor
#define BasicGeographicMap_setBackgroundBasicColor SimpleGeographicMap_setBackgroundBasicColor
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BasicGeographicMap_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void BasicGeographicMap_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_BASICGEOGRAPHICMAP_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_BASICGEOGRAPHICMAP_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_BASICGEOGRAPHICMAP_H_AFTER_STRUCT

#include "java/lang/Integer.h"
#include "org/allbinary/media/graphics/geography/map/SimpleGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapInterface.h"

#if __has_include("org/allbinary/logic/math/MathUtil.h")
#include "org/allbinary/logic/math/MathUtil.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h"
#endif

#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColor.h")
#include "org/allbinary/graphics/color/BasicColor.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_BASICGEOGRAPHICMAP_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
