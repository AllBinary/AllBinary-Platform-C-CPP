#ifndef ORG_ALLBINARY_GAME_LAYER_GEOGRAPHIC_MAP_LAYERPARTIALCELLPOSITIONSUTIL_H
#define ORG_ALLBINARY_GAME_LAYER_GEOGRAPHIC_MAP_LAYERPARTIALCELLPOSITIONSUTIL_H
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
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct SimpleGeographicMapCellPositionFactory SimpleGeographicMapCellPositionFactory;

typedef struct LayerPartialCellPositionsUtil LayerPartialCellPositionsUtil;
struct LayerPartialCellPositionsUtil {
    char unused;
};


LayerPartialCellPositionsUtil* LayerPartialCellPositionsUtil_new(void);
void LayerPartialCellPositionsUtil_init(LayerPartialCellPositionsUtil* this);

BasicArrayList* LayerPartialCellPositionsUtil_getAll(LayerPartialCellPositionsUtil* this, BasicGeographicMap* geographicMapInterface, AllBinaryLayer* layerInterface, BasicArrayList* reusableList);

BasicArrayList* LayerPartialCellPositionsUtil_getAllDXY(LayerPartialCellPositionsUtil* this, BasicGeographicMap* geographicMapInterface, AllBinaryLayer* layerInterface, int32_t dx, int32_t dy, BasicArrayList* reusableList);

LayerPartialCellPositionsUtil* LayerPartialCellPositionsUtil_getInstance(void);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void LayerPartialCellPositionsUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void LayerPartialCellPositionsUtil_register(void);

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_GEOGRAPHIC_MAP_LAYERPARTIALCELLPOSITIONSUTIL_H
