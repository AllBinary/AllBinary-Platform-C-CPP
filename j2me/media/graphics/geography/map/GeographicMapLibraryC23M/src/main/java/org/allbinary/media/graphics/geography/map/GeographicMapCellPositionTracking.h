#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONTRACKING_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONTRACKING_H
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
typedef struct SimpleGeographicMapCellPositionFactory SimpleGeographicMapCellPositionFactory;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCellType GeographicMapCellType;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCompositeInterface GeographicMapCompositeInterface;
typedef struct AllBinaryGameCanvasInterface AllBinaryGameCanvasInterface;
typedef struct AllBinaryLayer AllBinaryLayer;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeographicMapCellPositionTracking GeographicMapCellPositionTracking;
struct GeographicMapCellPositionTracking {
    GeographicMapCellPosition* currentGeographicMapCellPosition;
    GeographicMapCellPosition* previousGeographicMapCellPosition;
    GeographicMapCellPosition* newGeographicMapCellPosition;
    GeographicMapCellType* currentCellType;
};


GeographicMapCellPositionTracking* GeographicMapCellPositionTracking_new(void);

void GeographicMapCellPositionTracking_init(GeographicMapCellPositionTracking* this);

GeographicMapCellType* GeographicMapCellPositionTracking_getCurrentOverCellType(GeographicMapCellPositionTracking* this, BasicGeographicMap* geographicMap);

bool GeographicMapCellPositionTracking_updateStart(GeographicMapCellPositionTracking* this, AllBinaryGameCanvasInterface* gameCanvasInterface, AllBinaryLayer* layer);

bool GeographicMapCellPositionTracking_updateEnd(GeographicMapCellPositionTracking* this);

GeographicMapCellPosition* GeographicMapCellPositionTracking_getPreviousGeographicMapCellPosition(GeographicMapCellPositionTracking* this);

GeographicMapCellPosition* GeographicMapCellPositionTracking_getCurrentGeographicMapCellPosition(GeographicMapCellPositionTracking* this);
#define GeographicMapCellPositionTracking_new0 GeographicMapCellPositionTracking_new
#define GeographicMapCellPositionTracking_init0 GeographicMapCellPositionTracking_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapCellPositionTracking_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeographicMapCellPositionTracking_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONTRACKING_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONTRACKING_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONTRACKING_H_AFTER_STRUCT


#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellType.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONTRACKING_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
