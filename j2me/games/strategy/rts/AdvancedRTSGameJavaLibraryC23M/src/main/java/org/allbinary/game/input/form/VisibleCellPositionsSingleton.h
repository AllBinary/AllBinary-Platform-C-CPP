#ifndef ORG_ALLBINARY_GAME_INPUT_FORM_VISIBLECELLPOSITIONSSINGLETON_H
#define ORG_ALLBINARY_GAME_INPUT_FORM_VISIBLECELLPOSITIONSSINGLETON_H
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
// package org.allbinary.game.input.form

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct SimpleTiledLayer SimpleTiledLayer;
typedef struct Graphics Graphics;
typedef struct RTSLayerEvent RTSLayerEvent;
typedef struct BuildingEventListenerInterface BuildingEventListenerInterface;
typedef struct LocalPlayerBuildingEventHandler LocalPlayerBuildingEventHandler;
typedef struct BasicArrayList BasicArrayList;
typedef struct ForcedLogUtil ForcedLogUtil;
typedef struct CellPosition CellPosition;
typedef struct ScrollMapEvent ScrollMapEvent;
typedef struct ScrollMapEventHandler ScrollMapEventHandler;
typedef struct ScrollMapEventListenerInterface ScrollMapEventListenerInterface;
typedef struct NullUtil NullUtil;
typedef struct AllBinaryEventObject AllBinaryEventObject;
typedef struct EventStrings EventStrings;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/building/event/BuildingEventListenerInterface.h"
#include "org/allbinary/layer/event/ScrollMapEventListenerInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct VisibleCellPositionsSingleton VisibleCellPositionsSingleton;
struct VisibleCellPositionsSingleton {
    BuildingEventListenerInterface BuildingEventListenerInterface_interface;
    ScrollMapEventListenerInterface ScrollMapEventListenerInterface_interface;
    int16_t** stationaryVisibleCellPositions;
    int16_t** visibleCellPositions;
    int16_t** currentlyVisibleCellPositions;
    SimpleTiledLayer* ALL_VISIBLE_TILEDLAYER;
    SimpleTiledLayer* simpleTiledLayer;
    SimpleTiledLayer* paintSimpleTiledLayer;
    int32_t currentIndex;
};


VisibleCellPositionsSingleton* VisibleCellPositionsSingleton_new(void);

VisibleCellPositionsSingleton* VisibleCellPositionsSingleton_getInstance(void);

void VisibleCellPositionsSingleton_init(VisibleCellPositionsSingleton* this);

void VisibleCellPositionsSingleton_initMethod(VisibleCellPositionsSingleton* this, SimpleTiledLayer* simpleTiledLayer);

void VisibleCellPositionsSingleton_onEvent(VisibleCellPositionsSingleton* this, AllBinaryEventObject* eventObject);

void VisibleCellPositionsSingleton_onBuildingEvent(VisibleCellPositionsSingleton* this, RTSLayerEvent* event);

void VisibleCellPositionsSingleton_onMoveEvent(VisibleCellPositionsSingleton* this, ScrollMapEvent* scrollMapEvent);

void VisibleCellPositionsSingleton_addStationaryCellPositions(VisibleCellPositionsSingleton* this, BasicArrayList* list);

void VisibleCellPositionsSingleton_removeStationaryCellPositions(VisibleCellPositionsSingleton* this, BasicArrayList* list);

void VisibleCellPositionsSingleton_update(VisibleCellPositionsSingleton* this);

bool VisibleCellPositionsSingleton_shouldProcess(VisibleCellPositionsSingleton* this);

void VisibleCellPositionsSingleton_addCellPositions(VisibleCellPositionsSingleton* this, BasicArrayList* list);

bool VisibleCellPositionsSingleton_isVisible(VisibleCellPositionsSingleton* this, CellPosition* cellPosition);

void VisibleCellPositionsSingleton_move(VisibleCellPositionsSingleton* this, int32_t dx, int32_t dy);

void VisibleCellPositionsSingleton_paint(VisibleCellPositionsSingleton* this, Graphics* graphics);


SimpleTiledLayer* VisibleCellPositionsSingleton_getSimpleTiledLayer(VisibleCellPositionsSingleton* this);
#define VisibleCellPositionsSingleton_new0 VisibleCellPositionsSingleton_new
#define VisibleCellPositionsSingleton_init0 VisibleCellPositionsSingleton_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void VisibleCellPositionsSingleton_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void VisibleCellPositionsSingleton_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_FORM_VISIBLECELLPOSITIONSSINGLETON_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_FORM_VISIBLECELLPOSITIONSSINGLETON_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_FORM_VISIBLECELLPOSITIONSSINGLETON_H_AFTER_STRUCT

#include "org/allbinary/game/layer/building/event/BuildingEventListenerInterface.h"
#include "org/allbinary/layer/event/ScrollMapEventListenerInterface.h"

#if __has_include("javax/microedition/lcdui/game/SimpleTiledLayer.h")
#include "javax/microedition/lcdui/game/SimpleTiledLayer.h"
#endif

#if __has_include("javax/microedition/lcdui/game/SimpleTiledLayer.h")
#include "javax/microedition/lcdui/game/SimpleTiledLayer.h"
#endif

#endif // ORG_ALLBINARY_GAME_INPUT_FORM_VISIBLECELLPOSITIONSSINGLETON_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
