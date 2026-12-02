#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_CELLPOSITIONSUTIL_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_CELLPOSITIONSUTIL_H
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
typedef struct BasicGeographicMapCellPositionFactory BasicGeographicMapCellPositionFactory;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct BasicArrayList BasicArrayList;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct BasicArrayListS BasicArrayListS;
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

typedef struct CellPositionsUtil CellPositionsUtil;
struct CellPositionsUtil {
    BasicArrayList* reusableSingleThreadedSurroundingList;
    int32_t** surroundArray;
};


CellPositionsUtil* CellPositionsUtil_new(void);
void CellPositionsUtil_init(CellPositionsUtil* this);

CellPositionsUtil* CellPositionsUtil_getInstance(void);

BasicArrayList* CellPositionsUtil_getAll(CellPositionsUtil* this, BasicGeographicMap* geographicMapInterface, GeographicMapCellPosition* topRightGeographicMapCellPosition, int32_t columns, int32_t rows, BasicArrayList* reusableList);

BasicArrayList* CellPositionsUtil_getAllSurrounding(CellPositionsUtil* this, BasicGeographicMap* geographicMapInterface, BasicArrayList* occupyList, BasicArrayList* reusableList);

BasicArrayList* CellPositionsUtil_getAllSurroundingAt(CellPositionsUtil* this, BasicGeographicMap* geographicMapInterface, GeographicMapCellPosition* layerGeographicMapCellPosition, BasicArrayList* reusableSurroundingList);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void CellPositionsUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void CellPositionsUtil_register(void);

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_CELLPOSITIONSUTIL_H
