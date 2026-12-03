#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_TOPVIEW_BASICTOPVIEWGEOGRAPHICMAPCELLTYPE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_TOPVIEW_BASICTOPVIEWGEOGRAPHICMAPCELLTYPE_H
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
// package org.allbinary.media.graphics.geography.map.topview

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct LogUtil LogUtil;
typedef struct StringMaker StringMaker;
typedef struct GeographicMapCellType GeographicMapCellType;
typedef struct GeographicMapCellTypeFactory GeographicMapCellTypeFactory;
typedef struct RaceTrackGeographicMapCellType RaceTrackGeographicMapCellType;
typedef struct CommonSeps CommonSeps;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListS BasicArrayListS;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Integer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct BasicTopViewGeographicMapCellType BasicTopViewGeographicMapCellType;
struct BasicTopViewGeographicMapCellType {
    LogUtil* logUtil;
    const char* name;
    int32_t cost;
    int32_t* types;
};


BasicTopViewGeographicMapCellType* BasicTopViewGeographicMapCellType_new(const char* name, BasicArrayList* types, int32_t cost);

BasicTopViewGeographicMapCellType* BasicTopViewGeographicMapCellType_createType(const char* name, int32_t type, int32_t cost);

void BasicTopViewGeographicMapCellType_init(BasicTopViewGeographicMapCellType* this, const char* name, BasicArrayList* types, int32_t cost);

bool BasicTopViewGeographicMapCellType_isType(BasicTopViewGeographicMapCellType* this, GeographicMapCellType* type);

bool BasicTopViewGeographicMapCellType_hasType(BasicTopViewGeographicMapCellType* this, int32_t type);

int32_t* BasicTopViewGeographicMapCellType_getTypes(BasicTopViewGeographicMapCellType* this);

const char* BasicTopViewGeographicMapCellType_toString(BasicTopViewGeographicMapCellType* this);
#define BasicTopViewGeographicMapCellType_new3 BasicTopViewGeographicMapCellType_new
#define BasicTopViewGeographicMapCellType_init3 BasicTopViewGeographicMapCellType_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BasicTopViewGeographicMapCellType_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void BasicTopViewGeographicMapCellType_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_TOPVIEW_BASICTOPVIEWGEOGRAPHICMAPCELLTYPE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_TOPVIEW_BASICTOPVIEWGEOGRAPHICMAPCELLTYPE_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_TOPVIEW_BASICTOPVIEWGEOGRAPHICMAPCELLTYPE_H_AFTER_STRUCT

#include "java/lang/Integer.h"

#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_TOPVIEW_BASICTOPVIEWGEOGRAPHICMAPCELLTYPE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
