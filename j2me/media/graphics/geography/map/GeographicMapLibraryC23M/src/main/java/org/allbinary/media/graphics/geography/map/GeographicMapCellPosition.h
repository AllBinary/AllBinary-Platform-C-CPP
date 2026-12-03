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
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/graphics/CellPosition.h"
#pragma pop_macro("C23_STRUCT_ONLY")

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
#ifndef GeographicMapCellPosition_getColumn
#define GeographicMapCellPosition_getColumn CellPosition_getColumn
#endif
#ifndef GeographicMapCellPosition_getRow
#define GeographicMapCellPosition_getRow CellPosition_getRow
#endif
#ifndef GeographicMapCellPosition_toString
#define GeographicMapCellPosition_toString CellPosition_toString
#endif
#ifndef GeographicMapCellPosition_toStringCellPosition
#define GeographicMapCellPosition_toStringCellPosition CellPosition_toStringCellPosition
#endif
#ifndef GeographicMapCellPosition_toStringColRow
#define GeographicMapCellPosition_toStringColRow CellPosition_toStringColRow
#endif
#ifndef GeographicMapCellPosition_getId
#define GeographicMapCellPosition_getId CellPosition_getId
#endif
#ifndef GeographicMapCellPosition_getId
#define GeographicMapCellPosition_getId V_getId
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapCellPosition_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeographicMapCellPosition_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITION_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITION_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITION_H_AFTER_STRUCT

#include "org/allbinary/graphics/CellPosition.h"

#if __has_include("org/allbinary/graphics/GPoint.h")
#include "org/allbinary/graphics/GPoint.h"
#endif

#if __has_include("org/allbinary/graphics/GPoint.h")
#include "org/allbinary/graphics/GPoint.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITION_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
