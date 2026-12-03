#ifndef ORG_ALLBINARY_GAME_LAYER_ADVANCEDPLAYEROWNEDRTSLAYERS_H
#define ORG_ALLBINARY_GAME_LAYER_ADVANCEDPLAYEROWNEDRTSLAYERS_H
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
// package org.allbinary.game.layer

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct PlayerOwnedRTSLayers PlayerOwnedRTSLayers;
typedef struct RTSLayer RTSLayer;
typedef struct AllBinaryGameLayer AllBinaryGameLayer;
typedef struct StringMaker StringMaker;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/PlayerOwnedRTSLayers.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct AdvancedPlayerOwnedRTSLayers AdvancedPlayerOwnedRTSLayers;
struct AdvancedPlayerOwnedRTSLayers {
    PlayerOwnedRTSLayers base;
    BasicArrayList* unitsList;
    BasicArrayList* waypointsList;
    BasicArrayList* buildingList;
    BasicArrayList* baseList;
    BasicArrayList* garrisonList;
    BasicArrayList* houseList;
    BasicArrayList* labList;
    BasicArrayList* factoryList;
};


AdvancedPlayerOwnedRTSLayers* AdvancedPlayerOwnedRTSLayers_new(void);
void AdvancedPlayerOwnedRTSLayers_init(AdvancedPlayerOwnedRTSLayers* this);

void AdvancedPlayerOwnedRTSLayers_addUnit(AdvancedPlayerOwnedRTSLayers* this, RTSLayer* rtsLayer);

void AdvancedPlayerOwnedRTSLayers_addWaypoint(AdvancedPlayerOwnedRTSLayers* this, RTSLayer* rtsLayer);

void AdvancedPlayerOwnedRTSLayers_addBase(AdvancedPlayerOwnedRTSLayers* this, RTSLayer* rtsLayer);

void AdvancedPlayerOwnedRTSLayers_addGarrison(AdvancedPlayerOwnedRTSLayers* this, RTSLayer* rtsLayer);

void AdvancedPlayerOwnedRTSLayers_addHouse(AdvancedPlayerOwnedRTSLayers* this, RTSLayer* rtsLayer);

void AdvancedPlayerOwnedRTSLayers_addLab(AdvancedPlayerOwnedRTSLayers* this, RTSLayer* rtsLayer);

void AdvancedPlayerOwnedRTSLayers_addFactory(AdvancedPlayerOwnedRTSLayers* this, RTSLayer* rtsLayer);

void AdvancedPlayerOwnedRTSLayers_removeUnit(AdvancedPlayerOwnedRTSLayers* this, AllBinaryGameLayer* gameLayer);

void AdvancedPlayerOwnedRTSLayers_removeWaypoint(AdvancedPlayerOwnedRTSLayers* this, AllBinaryGameLayer* gameLayer);

BasicArrayList* AdvancedPlayerOwnedRTSLayers_getUnitsList(AdvancedPlayerOwnedRTSLayers* this);

BasicArrayList* AdvancedPlayerOwnedRTSLayers_getWaypointsList(AdvancedPlayerOwnedRTSLayers* this);

BasicArrayList* AdvancedPlayerOwnedRTSLayers_getBaseList(AdvancedPlayerOwnedRTSLayers* this);

BasicArrayList* AdvancedPlayerOwnedRTSLayers_getGarrisonList(AdvancedPlayerOwnedRTSLayers* this);

BasicArrayList* AdvancedPlayerOwnedRTSLayers_getHouseList(AdvancedPlayerOwnedRTSLayers* this);

BasicArrayList* AdvancedPlayerOwnedRTSLayers_getLabList(AdvancedPlayerOwnedRTSLayers* this);

BasicArrayList* AdvancedPlayerOwnedRTSLayers_getFactoryList(AdvancedPlayerOwnedRTSLayers* this);

int32_t AdvancedPlayerOwnedRTSLayers_getTotalBuildings(AdvancedPlayerOwnedRTSLayers* this);

void AdvancedPlayerOwnedRTSLayers_removeBuilding(AdvancedPlayerOwnedRTSLayers* this, AllBinaryGameLayer* layerInterface);

const char* AdvancedPlayerOwnedRTSLayers_toString(AdvancedPlayerOwnedRTSLayers* this);

BasicArrayList* AdvancedPlayerOwnedRTSLayers_getBuildingList(AdvancedPlayerOwnedRTSLayers* this);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void AdvancedPlayerOwnedRTSLayers_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void AdvancedPlayerOwnedRTSLayers_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_ADVANCEDPLAYEROWNEDRTSLAYERS_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_ADVANCEDPLAYEROWNEDRTSLAYERS_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_ADVANCEDPLAYEROWNEDRTSLAYERS_H_AFTER_STRUCT

#include "org/allbinary/game/layer/PlayerOwnedRTSLayers.h"

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_ADVANCEDPLAYEROWNEDRTSLAYERS_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
