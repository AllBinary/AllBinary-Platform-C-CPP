#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTCELLPOSITIONHISTORY_H
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTCELLPOSITIONHISTORY_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2006 AllBinary 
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
// package org.allbinary.game.layer.waypoint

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
typedef struct AllBinaryLayer AllBinaryLayer;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct WaypointCellPositionHistory WaypointCellPositionHistory;
struct WaypointCellPositionHistory {
    BasicArrayList* positionList;
    BasicArrayList* layerList;
};


WaypointCellPositionHistory* WaypointCellPositionHistory_new(void);
void WaypointCellPositionHistory_init(WaypointCellPositionHistory* this);

WaypointCellPositionHistory* WaypointCellPositionHistory_getInstance(void);

void WaypointCellPositionHistory_add(WaypointCellPositionHistory* this, CellPosition* cellPosition, AllBinaryLayer* layerInterface);

void WaypointCellPositionHistory_addList(WaypointCellPositionHistory* this, BasicArrayList* list, AllBinaryLayer* layerInterface);

void WaypointCellPositionHistory_remove(WaypointCellPositionHistory* this, CellPosition* cellPosition);

void WaypointCellPositionHistory_removeLayer(WaypointCellPositionHistory* this, AllBinaryLayer* layerInterface);

void WaypointCellPositionHistory_clear(WaypointCellPositionHistory* this);

bool WaypointCellPositionHistory_isCellPositionWithDrop(WaypointCellPositionHistory* this, CellPosition* cellPosition);

bool WaypointCellPositionHistory_anyCellPositionWithDrop(WaypointCellPositionHistory* this, BasicArrayList* list);

AllBinaryLayer* WaypointCellPositionHistory_getLayerInterface(WaypointCellPositionHistory* this, CellPosition* cellPosition);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void WaypointCellPositionHistory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void WaypointCellPositionHistory_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTCELLPOSITIONHISTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTCELLPOSITIONHISTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTCELLPOSITIONHISTORY_H_AFTER_STRUCT


#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#if __has_include("org/allbinary/layer/AllBinaryLayer.h")
#include "org/allbinary/layer/AllBinaryLayer.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTCELLPOSITIONHISTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
