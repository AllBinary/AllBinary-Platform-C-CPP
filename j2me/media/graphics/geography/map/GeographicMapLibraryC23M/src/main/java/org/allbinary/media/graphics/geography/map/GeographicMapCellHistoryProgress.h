#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLHISTORYPROGRESS_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLHISTORYPROGRESS_H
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
typedef struct GeographicMapCellHistoryProgressBase GeographicMapCellHistoryProgressBase;
typedef struct GeographicMapCellHistory GeographicMapCellHistory;
typedef struct NullUtil NullUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistoryProgressBase.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeographicMapCellHistoryProgress GeographicMapCellHistoryProgress;
struct GeographicMapCellHistoryProgress {
    GeographicMapCellHistoryProgressBase base;
    int32_t* totalVisitedArray;
    GeographicMapCellHistory** geographicMapCellHistoryArray;
};


GeographicMapCellHistoryProgress* GeographicMapCellHistoryProgress_new(GeographicMapCellHistory** geographicMapCellHistoryArray);

void GeographicMapCellHistoryProgress_init(GeographicMapCellHistoryProgress* this, GeographicMapCellHistory** geographicMapCellHistoryArray);

void GeographicMapCellHistoryProgress_initMethod(GeographicMapCellHistoryProgress* this);

bool GeographicMapCellHistoryProgress_isAnyProgress(GeographicMapCellHistoryProgress* this);
#define GeographicMapCellHistoryProgress_new1 GeographicMapCellHistoryProgress_new
#define GeographicMapCellHistoryProgress_init1 GeographicMapCellHistoryProgress_init
#ifndef GeographicMapCellHistoryProgress_getInstance
#define GeographicMapCellHistoryProgress_getInstance GeographicMapCellHistoryProgressBase_getInstance
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapCellHistoryProgress_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeographicMapCellHistoryProgress_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLHISTORYPROGRESS_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLHISTORYPROGRESS_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLHISTORYPROGRESS_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistoryProgressBase.h"

#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLHISTORYPROGRESS_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
