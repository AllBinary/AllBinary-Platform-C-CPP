#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_BASICGEOGRAPHICMAPUTIL_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_BASICGEOGRAPHICMAPUTIL_H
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
typedef struct Layer Layer;
typedef struct LogUtil LogUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct BasicGeographicMapUtil BasicGeographicMapUtil;
struct BasicGeographicMapUtil {
    LogUtil* logUtil;
};


BasicGeographicMapUtil* BasicGeographicMapUtil_new(void);
void BasicGeographicMapUtil_init(BasicGeographicMapUtil* this);

BasicGeographicMapUtil* BasicGeographicMapUtil_getInstance(void);

int32_t BasicGeographicMapUtil_getBorderingRow(BasicGeographicMapUtil* this, int32_t direction, GeographicMapCellPosition* oldGeographicMapCellPosition);

int32_t BasicGeographicMapUtil_getBorderingColumn(BasicGeographicMapUtil* this, int32_t direction, GeographicMapCellPosition* oldGeographicMapCellPosition);

bool BasicGeographicMapUtil_isSameCellPosition(BasicGeographicMapUtil* this, GeographicMapCellPosition* fromGeographicMapCellPosition, GeographicMapCellPosition* toGeographicMapCellPosition);

Layer** BasicGeographicMapUtil_createAllBinaryTiledLayerArray(BasicGeographicMapUtil* this, BasicGeographicMap** geographicMapInterfaceArray);

Layer** BasicGeographicMapUtil_getAllBinaryTiledLayerArray(BasicGeographicMapUtil* this, BasicGeographicMap** geographicMapInterfaceArray, Layer** tiledLayerArray, int32_t startIndex);

void BasicGeographicMapUtil_move(BasicGeographicMapUtil* this, BasicGeographicMap** geographicMapInterfaceArray, int32_t dx, int32_t dy);

void BasicGeographicMapUtil_setPosition(BasicGeographicMapUtil* this, BasicGeographicMap** geographicMapInterfaceArray, int32_t x, int32_t y);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BasicGeographicMapUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void BasicGeographicMapUtil_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_BASICGEOGRAPHICMAPUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_BASICGEOGRAPHICMAPUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_BASICGEOGRAPHICMAPUTIL_H_AFTER_STRUCT


#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_BASICGEOGRAPHICMAPUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
