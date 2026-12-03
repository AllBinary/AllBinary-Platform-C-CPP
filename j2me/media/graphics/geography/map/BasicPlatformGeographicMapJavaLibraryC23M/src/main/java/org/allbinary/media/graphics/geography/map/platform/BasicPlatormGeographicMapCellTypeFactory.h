#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_PLATFORM_BASICPLATORMGEOGRAPHICMAPCELLTYPEFACTORY_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_PLATFORM_BASICPLATORMGEOGRAPHICMAPCELLTYPEFACTORY_H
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
// package org.allbinary.media.graphics.geography.map.platform

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct BasicPlatormGeographicMapCellType BasicPlatormGeographicMapCellType;
typedef struct CommonStrings CommonStrings;
typedef struct GeographicMapCellType GeographicMapCellType;
typedef struct GeographicMapCellTypeFactory GeographicMapCellTypeFactory;
typedef struct ABHashtable ABHashtable;
typedef struct BasicArrayList BasicArrayList;
typedef struct EnumerationUtil EnumerationUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/util/Enumeration.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct BasicPlatormGeographicMapCellTypeFactory BasicPlatormGeographicMapCellTypeFactory;
struct BasicPlatormGeographicMapCellTypeFactory {
    GeographicMapCellTypeFactory base;
    EnumerationUtil* enumerationUtil;
    BasicPlatormGeographicMapCellType* BLOCK_CELL_TYPE;
    BasicPlatormGeographicMapCellType* JUMP_THRU_CELL_TYPE;
    BasicPlatormGeographicMapCellType* LADDER_CELL_TYPE;
    int32_t maxTileId;
};


BasicPlatormGeographicMapCellTypeFactory* BasicPlatormGeographicMapCellTypeFactory_new(ABHashtable* tileTypeToTileIdsMap, int32_t maxTileId);

void BasicPlatormGeographicMapCellTypeFactory_init(BasicPlatormGeographicMapCellTypeFactory* this, ABHashtable* tileTypeToTileIdsMap, int32_t maxTileId);

int32_t BasicPlatormGeographicMapCellTypeFactory_getStartType(BasicPlatormGeographicMapCellTypeFactory* this);

int32_t BasicPlatormGeographicMapCellTypeFactory_getEndType(BasicPlatormGeographicMapCellTypeFactory* this);

int32_t BasicPlatormGeographicMapCellTypeFactory_getEmptyType(BasicPlatormGeographicMapCellTypeFactory* this);

bool BasicPlatormGeographicMapCellTypeFactory_isPath(BasicPlatormGeographicMapCellTypeFactory* this, GeographicMapCellType* cellType);
#define BasicPlatormGeographicMapCellTypeFactory_new2 BasicPlatormGeographicMapCellTypeFactory_new
#define BasicPlatormGeographicMapCellTypeFactory_init2 BasicPlatormGeographicMapCellTypeFactory_init
#ifndef BasicPlatormGeographicMapCellTypeFactory_getInstance
#define BasicPlatormGeographicMapCellTypeFactory_getInstance GeographicMapCellTypeFactory_getInstance
#endif
#ifndef BasicPlatormGeographicMapCellTypeFactory_get
#define BasicPlatormGeographicMapCellTypeFactory_get GeographicMapCellTypeFactory_get
#endif
#ifndef BasicPlatormGeographicMapCellTypeFactory_getGeographicMapCellTypeArray
#define BasicPlatormGeographicMapCellTypeFactory_getGeographicMapCellTypeArray GeographicMapCellTypeFactory_getGeographicMapCellTypeArray
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BasicPlatormGeographicMapCellTypeFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void BasicPlatormGeographicMapCellTypeFactory_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_PLATFORM_BASICPLATORMGEOGRAPHICMAPCELLTYPEFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_PLATFORM_BASICPLATORMGEOGRAPHICMAPCELLTYPEFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_PLATFORM_BASICPLATORMGEOGRAPHICMAPCELLTYPEFACTORY_H_AFTER_STRUCT

#include "java/util/Enumeration.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h"

#if __has_include("org/allbinary/util/EnumerationUtil.h")
#include "org/allbinary/util/EnumerationUtil.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/platform/BasicPlatormGeographicMapCellType.h")
#include "org/allbinary/media/graphics/geography/map/platform/BasicPlatormGeographicMapCellType.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_PLATFORM_BASICPLATORMGEOGRAPHICMAPCELLTYPEFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
