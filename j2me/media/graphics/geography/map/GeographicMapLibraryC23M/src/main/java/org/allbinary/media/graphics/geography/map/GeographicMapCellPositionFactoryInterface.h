#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONFACTORYINTERFACE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONFACTORYINTERFACE_H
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
typedef struct BasicGeographicMap BasicGeographicMap;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeographicMapCellPositionFactoryInterface GeographicMapCellPositionFactoryInterface;
struct GeographicMapCellPositionFactoryInterface {
    GeographicMapCellPosition* (*getInstance)(void* this, BasicGeographicMap* geographicMapInterface, int32_t i_column, int32_t i_row, int32_t columns, int32_t rows, int32_t width, int32_t height);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapCellPositionFactoryInterface_staticInit(void);

static inline GeographicMapCellPosition* GeographicMapCellPositionFactoryInterface_getInstance(void* this, BasicGeographicMap* geographicMapInterface, int32_t i_column, int32_t i_row, int32_t columns, int32_t rows, int32_t width, int32_t height) {
    return ((__typeof__(((GeographicMapCellPositionFactoryInterface*) nullptr)->getInstance)) java_method_of(this, "getInstance"))(this, geographicMapInterface, i_column, i_row, columns, rows, width, height);
}


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONFACTORYINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONFACTORYINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONFACTORYINTERFACE_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONFACTORYINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
