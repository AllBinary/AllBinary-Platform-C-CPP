#ifndef ORG_ALLBINARY_GAME_LAYER_GEOGRAPHICMAPCELLPOSITIONAREA_H
#define ORG_ALLBINARY_GAME_LAYER_GEOGRAPHICMAPCELLPOSITIONAREA_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2003 AllBinary 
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
// package org.allbinary.game.layer

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct GeographicMapCellPositionAreaBase GeographicMapCellPositionAreaBase;
typedef struct BasicArrayList BasicArrayList;
typedef struct CircularIndexUtil CircularIndexUtil;
typedef struct LayerCoveringCellPositionsUtil LayerCoveringCellPositionsUtil;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct CellPositionsUtil CellPositionsUtil;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct BasicArrayListS BasicArrayListS;
typedef struct BasicArrayListUtil BasicArrayListUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeographicMapCellPositionArea GeographicMapCellPositionArea;
struct GeographicMapCellPositionArea {
    GeographicMapCellPositionAreaBase base;
    CellPositionsUtil* cellPositionsUtil;
    LayerCoveringCellPositionsUtil* layerCoveringCellPositionsUtil;
    BasicArrayList* reusableOccupyingGeographicMapCellPositionList;
    BasicArrayList* reusableSurroundingGeographicMapCellPositionList;
    CircularIndexUtil* surroundingCircularIndexUtil;
    AllBinaryLayer* layerInterface;
    BasicArrayList* LIST;
    BasicArrayList* occupyingGeographicMapCellPositionList;
    BasicArrayList* surroundingGeographicMapCellPositionList;
};


GeographicMapCellPositionArea* GeographicMapCellPositionArea_new(AllBinaryLayer* layerInterface);

void GeographicMapCellPositionArea_init(GeographicMapCellPositionArea* this, AllBinaryLayer* layerInterface);

void GeographicMapCellPositionArea_update(GeographicMapCellPositionArea* this, BasicGeographicMap* geographicMapInterface);

BasicArrayList* GeographicMapCellPositionArea_getOccupyingGeographicMapCellPositionList(GeographicMapCellPositionArea* this);

BasicArrayList* GeographicMapCellPositionArea_getSurroundingGeographicMapCellPositionList(GeographicMapCellPositionArea* this);

GeographicMapCellPosition* GeographicMapCellPositionArea_getNextSurroundingGeographicMapCellPosition(GeographicMapCellPositionArea* this);
#define GeographicMapCellPositionArea_new1 GeographicMapCellPositionArea_new
#define GeographicMapCellPositionArea_init1 GeographicMapCellPositionArea_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapCellPositionArea_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeographicMapCellPositionArea_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_GEOGRAPHICMAPCELLPOSITIONAREA_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_GEOGRAPHICMAPCELLPOSITIONAREA_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_GEOGRAPHICMAPCELLPOSITIONAREA_H_AFTER_STRUCT

#include "org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h"

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/CircularIndexUtil.h")
#include "org/allbinary/util/CircularIndexUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/geographic/map/LayerCoveringCellPositionsUtil.h")
#include "org/allbinary/game/layer/geographic/map/LayerCoveringCellPositionsUtil.h"
#endif
#if __has_include("org/allbinary/layer/AllBinaryLayer.h")
#include "org/allbinary/layer/AllBinaryLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CellPositionsUtil.h")
#include "org/allbinary/media/graphics/geography/map/CellPositionsUtil.h"
#endif

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_GEOGRAPHICMAPCELLPOSITIONAREA_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
