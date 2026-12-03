#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPDIRECTIONUTIL_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPDIRECTIONUTIL_H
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
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct StringMaker StringMaker;
typedef struct Direction Direction;
typedef struct DirectionFactory DirectionFactory;
typedef struct CellPosition CellPosition;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeographicMapDirectionUtil GeographicMapDirectionUtil;
struct GeographicMapDirectionUtil {
    const char* MESSAGE;
    const char* ERROR;
    const char* EQUAL;
};


GeographicMapDirectionUtil* GeographicMapDirectionUtil_new(void);

GeographicMapDirectionUtil* GeographicMapDirectionUtil_getInstance(void);

void GeographicMapDirectionUtil_init(GeographicMapDirectionUtil* this);

Direction* GeographicMapDirectionUtil_getDirectionFromCellPositionToAdjacentCellPosition(GeographicMapDirectionUtil* this, GeographicMapCellPosition* fromGeographicMapCellPosition, GeographicMapCellPosition* toGeographicMapCellPosition);

Direction* GeographicMapDirectionUtil_getEightDirectionFromCellPositionToAdjacentCellPosition(GeographicMapDirectionUtil* this, GeographicMapCellPosition* fromGeographicMapCellPosition, GeographicMapCellPosition* toGeographicMapCellPosition);

Direction* GeographicMapDirectionUtil_getDirectionFromCellPositionToCellPosition(GeographicMapDirectionUtil* this, GeographicMapCellPosition* fromGeographicMapCellPosition, GeographicMapCellPosition* toGeographicMapCellPosition);

Direction* GeographicMapDirectionUtil_getEightDirectionFromCellPositionToCellPosition(GeographicMapDirectionUtil* this, GeographicMapCellPosition* fromGeographicMapCellPosition, GeographicMapCellPosition* toGeographicMapCellPosition);
#define GeographicMapDirectionUtil_new0 GeographicMapDirectionUtil_new
#define GeographicMapDirectionUtil_init0 GeographicMapDirectionUtil_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapDirectionUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeographicMapDirectionUtil_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPDIRECTIONUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPDIRECTIONUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPDIRECTIONUTIL_H_AFTER_STRUCT



#if __has_include("org/allbinary/direction/Direction.h")
#include "org/allbinary/direction/Direction.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPDIRECTIONUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
