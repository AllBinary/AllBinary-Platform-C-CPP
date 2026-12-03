#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLTYPEFACTORY_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLTYPEFACTORY_H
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
typedef struct GeographicMapCellType GeographicMapCellType;
typedef struct LogUtil LogUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeographicMapCellTypeFactory GeographicMapCellTypeFactory;
struct GeographicMapCellTypeFactory {
    LogUtil* logUtil;
    GeographicMapCellType** geographicMapCellTypeArray;
};


GeographicMapCellTypeFactory* GeographicMapCellTypeFactory_new(void);
void GeographicMapCellTypeFactory_init(GeographicMapCellTypeFactory* this);

GeographicMapCellTypeFactory* GeographicMapCellTypeFactory_getInstance(void);

GeographicMapCellType* GeographicMapCellTypeFactory_get(GeographicMapCellTypeFactory* this, int32_t type);

GeographicMapCellType** GeographicMapCellTypeFactory_getGeographicMapCellTypeArray(GeographicMapCellTypeFactory* this);

int32_t GeographicMapCellTypeFactory_getStartType(GeographicMapCellTypeFactory* this);

int32_t GeographicMapCellTypeFactory_getEndType(GeographicMapCellTypeFactory* this);

int32_t GeographicMapCellTypeFactory_getEmptyType(GeographicMapCellTypeFactory* this);

bool GeographicMapCellTypeFactory_isPath(GeographicMapCellTypeFactory* this, GeographicMapCellType* cellType);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapCellTypeFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeographicMapCellTypeFactory_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLTYPEFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLTYPEFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLTYPEFACTORY_H_AFTER_STRUCT


#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellType.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLTYPEFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
