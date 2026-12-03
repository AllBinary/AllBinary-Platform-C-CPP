#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_SIMPLEGEOGRAPHICMAP_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_SIMPLEGEOGRAPHICMAP_H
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
typedef struct GeographicMapCellTypeFactory GeographicMapCellTypeFactory;
typedef struct GeographicMapCellType GeographicMapCellType;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct BasicColor BasicColor;
typedef struct BasicColorFactory BasicColorFactory;
typedef struct CommonStrings CommonStrings;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Integer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct SimpleGeographicMap SimpleGeographicMap;
struct SimpleGeographicMap {
    CommonStrings* commonStrings;
    int32_t id;
    const char* name;
    int32_t* cellTypeIdToGeographicMapCellType;
    AllBinaryTiledLayer* tiledLayer;
    BasicColor* foregroundBasicColor;
    BasicColor* backgroundBasicColor;
    GeographicMapCellTypeFactory* geographicMapCellTypeFactory;
};


SimpleGeographicMap* SimpleGeographicMap_new(int32_t id, const char* name, int32_t* cellTypeIdToGeographicMapCellType, AllBinaryTiledLayer* tiledLayer, BasicColor* foregroundBasicColor, BasicColor* backgroundBasicColor);

void SimpleGeographicMap_init(SimpleGeographicMap* this, int32_t id, const char* name, int32_t* cellTypeIdToGeographicMapCellType, AllBinaryTiledLayer* tiledLayer, BasicColor* foregroundBasicColor, BasicColor* backgroundBasicColor);

int32_t SimpleGeographicMap_getId(SimpleGeographicMap* this);

const char* SimpleGeographicMap_getName(SimpleGeographicMap* this);

void SimpleGeographicMap_reset(SimpleGeographicMap* this);

AllBinaryTiledLayer* SimpleGeographicMap_getAllBinaryTiledLayer(SimpleGeographicMap* this);

GeographicMapCellType* SimpleGeographicMap_getCellTypeAt(SimpleGeographicMap* this, GeographicMapCellPosition* cellPosition);

int32_t SimpleGeographicMap_getCellTypeFromMapCellTypeInt(SimpleGeographicMap* this, int32_t cellTypeId);

BasicColor* SimpleGeographicMap_getForegroundBasicColor(SimpleGeographicMap* this);


BasicColor* SimpleGeographicMap_getBackgroundBasicColor(SimpleGeographicMap* this);

#define SimpleGeographicMap_new6 SimpleGeographicMap_new
#define SimpleGeographicMap_init6 SimpleGeographicMap_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void SimpleGeographicMap_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void SimpleGeographicMap_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_SIMPLEGEOGRAPHICMAP_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_SIMPLEGEOGRAPHICMAP_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_SIMPLEGEOGRAPHICMAP_H_AFTER_STRUCT

#include "java/lang/Integer.h"

#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColor.h")
#include "org/allbinary/graphics/color/BasicColor.h"
#endif
#if __has_include("org/allbinary/string/CommonStrings.h")
#include "org/allbinary/string/CommonStrings.h"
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

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_SIMPLEGEOGRAPHICMAP_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
