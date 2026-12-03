#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_PLATFORM_BASICPLATORMGEOGRAPHICMAPCELLTYPE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_PLATFORM_BASICPLATORMGEOGRAPHICMAPCELLTYPE_H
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
// package org.allbinary.media.graphics.geography.map.platform

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct SmallIntegerSingletonFactory SmallIntegerSingletonFactory;
typedef struct GeographicMapCellType GeographicMapCellType;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListS BasicArrayListS;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Integer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct BasicPlatormGeographicMapCellType BasicPlatormGeographicMapCellType;
struct BasicPlatormGeographicMapCellType {
    int32_t* types;
};


BasicPlatormGeographicMapCellType* BasicPlatormGeographicMapCellType_new(BasicArrayList* types);

BasicPlatormGeographicMapCellType* BasicPlatormGeographicMapCellType_createType(int32_t type);

void BasicPlatormGeographicMapCellType_init(BasicPlatormGeographicMapCellType* this, BasicArrayList* types);

bool BasicPlatormGeographicMapCellType_isType(BasicPlatormGeographicMapCellType* this, GeographicMapCellType* type);

bool BasicPlatormGeographicMapCellType_hasType(BasicPlatormGeographicMapCellType* this, int32_t type);
#define BasicPlatormGeographicMapCellType_new1 BasicPlatormGeographicMapCellType_new
#define BasicPlatormGeographicMapCellType_init1 BasicPlatormGeographicMapCellType_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BasicPlatormGeographicMapCellType_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void BasicPlatormGeographicMapCellType_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_PLATFORM_BASICPLATORMGEOGRAPHICMAPCELLTYPE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_PLATFORM_BASICPLATORMGEOGRAPHICMAPCELLTYPE_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_PLATFORM_BASICPLATORMGEOGRAPHICMAPCELLTYPE_H_AFTER_STRUCT

#include "java/lang/Integer.h"



#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_PLATFORM_BASICPLATORMGEOGRAPHICMAPCELLTYPE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
