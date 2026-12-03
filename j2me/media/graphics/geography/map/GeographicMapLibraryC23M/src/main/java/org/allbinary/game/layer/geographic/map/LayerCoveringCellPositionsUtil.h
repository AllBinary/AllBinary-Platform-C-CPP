#ifndef ORG_ALLBINARY_GAME_LAYER_GEOGRAPHIC_MAP_LAYERCOVERINGCELLPOSITIONSUTIL_H
#define ORG_ALLBINARY_GAME_LAYER_GEOGRAPHIC_MAP_LAYERCOVERINGCELLPOSITIONSUTIL_H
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
// package org.allbinary.game.layer.geographic.map

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct BasicArrayList BasicArrayList;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct CellPositionsUtil CellPositionsUtil;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct LayerCoveringCellPositionsUtil LayerCoveringCellPositionsUtil;
struct LayerCoveringCellPositionsUtil {
    CellPositionsUtil* cellPositionsUtil;
};


LayerCoveringCellPositionsUtil* LayerCoveringCellPositionsUtil_new(void);
void LayerCoveringCellPositionsUtil_init(LayerCoveringCellPositionsUtil* this);

LayerCoveringCellPositionsUtil* LayerCoveringCellPositionsUtil_getInstance(void);

BasicArrayList* LayerCoveringCellPositionsUtil_getAllXY(LayerCoveringCellPositionsUtil* this, BasicGeographicMap* geographicMapInterface, AllBinaryLayer* layerInterface, int32_t x, int32_t y, BasicArrayList* reusableList);

BasicArrayList* LayerCoveringCellPositionsUtil_getAll(LayerCoveringCellPositionsUtil* this, BasicGeographicMap* geographicMapInterface, GeographicMapCellPosition* topLeftGeographicMapCellPosition, AllBinaryLayer* layerInterface, BasicArrayList* reusableList);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void LayerCoveringCellPositionsUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void LayerCoveringCellPositionsUtil_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_GEOGRAPHIC_MAP_LAYERCOVERINGCELLPOSITIONSUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_GEOGRAPHIC_MAP_LAYERCOVERINGCELLPOSITIONSUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_GEOGRAPHIC_MAP_LAYERCOVERINGCELLPOSITIONSUTIL_H_AFTER_STRUCT


#if __has_include("org/allbinary/media/graphics/geography/map/CellPositionsUtil.h")
#include "org/allbinary/media/graphics/geography/map/CellPositionsUtil.h"
#endif

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_GEOGRAPHIC_MAP_LAYERCOVERINGCELLPOSITIONSUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
