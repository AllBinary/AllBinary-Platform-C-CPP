#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITION_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITION_H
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
typedef struct CellPosition CellPosition;
typedef struct GPoint GPoint;
typedef struct PointFactory PointFactory;
#include "org/allbinary/graphics/CellPosition.h"
#if __has_include("org/allbinary/graphics/GPoint.h")
#include "org/allbinary/graphics/GPoint.h"
#endif

typedef struct GeographicMapCellPosition GeographicMapCellPosition;
struct GeographicMapCellPosition {
    CellPosition base;
    GPoint* point;
    GPoint* midPoint;
};


GeographicMapCellPosition* GeographicMapCellPosition_new(int32_t column, int32_t row, int32_t columns, int32_t rows, int32_t width, int32_t height);

void GeographicMapCellPosition_init(GeographicMapCellPosition* this, int32_t column, int32_t row, int32_t columns, int32_t rows, int32_t width, int32_t height);

GPoint* GeographicMapCellPosition_getPoint(GeographicMapCellPosition* this);

GPoint* GeographicMapCellPosition_getMidPoint(GeographicMapCellPosition* this);

void GeographicMapCellPosition_setMidPoint(GeographicMapCellPosition* this, GPoint* midPoint);
#define GeographicMapCellPosition_new6 GeographicMapCellPosition_new
#define GeographicMapCellPosition_init6 GeographicMapCellPosition_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapCellPosition_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeographicMapCellPosition_register(void);

#if __has_include("org/allbinary/graphics/GPoint.h")
#include "org/allbinary/graphics/GPoint.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITION_H
