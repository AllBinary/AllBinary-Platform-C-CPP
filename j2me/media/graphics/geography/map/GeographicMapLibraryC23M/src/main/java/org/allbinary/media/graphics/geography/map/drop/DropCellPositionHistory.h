#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_DROPCELLPOSITIONHISTORY_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_DROPCELLPOSITIONHISTORY_H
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
// package org.allbinary.media.graphics.geography.map.drop

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct CellPosition CellPosition;
typedef struct CellPositionFactory CellPositionFactory;
typedef struct AllBinaryLayer AllBinaryLayer;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct DropCellPositionHistory DropCellPositionHistory;
struct DropCellPositionHistory {
    CellPositionFactory* cellPositionFactory;
    BasicArrayList* positionList;
    BasicArrayList* layerList;
};


DropCellPositionHistory* DropCellPositionHistory_new(void);
void DropCellPositionHistory_init(DropCellPositionHistory* this);

DropCellPositionHistory* DropCellPositionHistory_getInstance(void);

void DropCellPositionHistory_add(DropCellPositionHistory* this, CellPosition* cellPosition, AllBinaryLayer* layerInterface);

void DropCellPositionHistory_addAll(DropCellPositionHistory* this, BasicArrayList* list, AllBinaryLayer* layerInterface);

void DropCellPositionHistory_remove(DropCellPositionHistory* this, CellPosition* cellPosition);

void DropCellPositionHistory_removeAll(DropCellPositionHistory* this, AllBinaryLayer* layerInterface);

void DropCellPositionHistory_clear(DropCellPositionHistory* this);

bool DropCellPositionHistory_isCellPositionWithDrop(DropCellPositionHistory* this, CellPosition* cellPosition);

bool DropCellPositionHistory_anyCellPositionWithDrop(DropCellPositionHistory* this, BasicArrayList* list);

CellPosition* DropCellPositionHistory_getCellPositionWithDrop(DropCellPositionHistory* this, BasicArrayList* list);

AllBinaryLayer* DropCellPositionHistory_getLayerInterface(DropCellPositionHistory* this, CellPosition* cellPosition);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void DropCellPositionHistory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void DropCellPositionHistory_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_DROPCELLPOSITIONHISTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_DROPCELLPOSITIONHISTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_DROPCELLPOSITIONHISTORY_H_AFTER_STRUCT


#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/graphics/CellPositionFactory.h")
#include "org/allbinary/graphics/CellPositionFactory.h"
#endif

#if __has_include("org/allbinary/graphics/CellPosition.h")
#include "org/allbinary/graphics/CellPosition.h"
#endif
#if __has_include("org/allbinary/layer/AllBinaryLayer.h")
#include "org/allbinary/layer/AllBinaryLayer.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_DROPCELLPOSITIONHISTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
