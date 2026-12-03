#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_TOPVIEW_BASICTOPVIEWGEOGRAPHICMAPCELLTYPEFACTORY_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_TOPVIEW_BASICTOPVIEWGEOGRAPHICMAPCELLTYPEFACTORY_H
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
// package org.allbinary.media.graphics.geography.map.topview

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct BasicTopViewGeographicMapCellType BasicTopViewGeographicMapCellType;
typedef struct BasicTopViewGeographicMapStrings BasicTopViewGeographicMapStrings;
typedef struct CommonStrings CommonStrings;
typedef struct StringMaker StringMaker;
typedef struct GeographicMapCellType GeographicMapCellType;
typedef struct GeographicMapCellTypeFactory GeographicMapCellTypeFactory;
typedef struct RaceTrackGeographicMapCellType RaceTrackGeographicMapCellType;
typedef struct ABHashtable ABHashtable;
typedef struct BasicArrayList BasicArrayList;
typedef struct HashtableUtil HashtableUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct BasicTopViewGeographicMapCellTypeFactory BasicTopViewGeographicMapCellTypeFactory;
struct BasicTopViewGeographicMapCellTypeFactory {
    GeographicMapCellTypeFactory base;
    BasicTopViewGeographicMapCellType* BLOCK_CELL_TYPE;
    BasicTopViewGeographicMapCellType* OFF_MAP_CELL_TYPE;
    BasicTopViewGeographicMapCellType* FLOOR_CELL_TYPE;
    BasicTopViewGeographicMapCellType* DOOR_CELL_TYPE;
    BasicTopViewGeographicMapCellType* STAIRS_UP_CELL_TYPE;
    BasicTopViewGeographicMapCellType* STAIRS_DOWN_CELL_TYPE;
    BasicTopViewGeographicMapCellType* OTHER_CELL_TYPE;
    int32_t maxTileId;
};


BasicTopViewGeographicMapCellTypeFactory* BasicTopViewGeographicMapCellTypeFactory_new(ABHashtable* tileTypeToTileIdsMap, int32_t maxTileId);

void BasicTopViewGeographicMapCellTypeFactory_init(BasicTopViewGeographicMapCellTypeFactory* this, ABHashtable* tileTypeToTileIdsMap, int32_t maxTileId);

int32_t BasicTopViewGeographicMapCellTypeFactory_getStartType(BasicTopViewGeographicMapCellTypeFactory* this);

int32_t BasicTopViewGeographicMapCellTypeFactory_getEndType(BasicTopViewGeographicMapCellTypeFactory* this);

int32_t BasicTopViewGeographicMapCellTypeFactory_getEmptyType(BasicTopViewGeographicMapCellTypeFactory* this);

bool BasicTopViewGeographicMapCellTypeFactory_isPath(BasicTopViewGeographicMapCellTypeFactory* this, GeographicMapCellType* cellType);

const char* BasicTopViewGeographicMapCellTypeFactory_toString(BasicTopViewGeographicMapCellTypeFactory* this);
#define BasicTopViewGeographicMapCellTypeFactory_new2 BasicTopViewGeographicMapCellTypeFactory_new
#define BasicTopViewGeographicMapCellTypeFactory_init2 BasicTopViewGeographicMapCellTypeFactory_init
#ifndef BasicTopViewGeographicMapCellTypeFactory_getInstance
#define BasicTopViewGeographicMapCellTypeFactory_getInstance GeographicMapCellTypeFactory_getInstance
#endif
#ifndef BasicTopViewGeographicMapCellTypeFactory_get
#define BasicTopViewGeographicMapCellTypeFactory_get GeographicMapCellTypeFactory_get
#endif
#ifndef BasicTopViewGeographicMapCellTypeFactory_getGeographicMapCellTypeArray
#define BasicTopViewGeographicMapCellTypeFactory_getGeographicMapCellTypeArray GeographicMapCellTypeFactory_getGeographicMapCellTypeArray
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BasicTopViewGeographicMapCellTypeFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void BasicTopViewGeographicMapCellTypeFactory_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_TOPVIEW_BASICTOPVIEWGEOGRAPHICMAPCELLTYPEFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_TOPVIEW_BASICTOPVIEWGEOGRAPHICMAPCELLTYPEFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_TOPVIEW_BASICTOPVIEWGEOGRAPHICMAPCELLTYPEFACTORY_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h"

#if __has_include("org/allbinary/media/graphics/geography/map/topview/BasicTopViewGeographicMapCellType.h")
#include "org/allbinary/media/graphics/geography/map/topview/BasicTopViewGeographicMapCellType.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_TOPVIEW_BASICTOPVIEWGEOGRAPHICMAPCELLTYPEFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
