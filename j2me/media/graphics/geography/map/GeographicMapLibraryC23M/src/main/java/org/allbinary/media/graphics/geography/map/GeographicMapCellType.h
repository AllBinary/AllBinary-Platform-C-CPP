#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLTYPE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLTYPE_H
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
typedef struct LogUtil LogUtil;
typedef struct SmallIntegerSingletonFactory SmallIntegerSingletonFactory;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Integer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeographicMapCellType GeographicMapCellType;
struct GeographicMapCellType {
    LogUtil* logUtil;
    int32_t type;
};

extern GeographicMapCellType** GeographicMapCellType_NULL_GEOGRAPHIC_MAP_CELL_TYPE_ARRAY;
extern GeographicMapCellType* GeographicMapCellType_NULL_GEOGRAPHIC_MAP_CELL_TYPE;

GeographicMapCellType* GeographicMapCellType_new(int32_t type, int32_t reset);

void GeographicMapCellType_init(GeographicMapCellType* this, int32_t type, int32_t reset);

int32_t GeographicMapCellType_getType(GeographicMapCellType* this);

const char* GeographicMapCellType_toString(GeographicMapCellType* this);
#define GeographicMapCellType_new2 GeographicMapCellType_new
#define GeographicMapCellType_init2 GeographicMapCellType_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapCellType_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeographicMapCellType_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLTYPE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLTYPE_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLTYPE_H_AFTER_STRUCT

#include "java/lang/Integer.h"

#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLTYPE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
