#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_NONPLAYERTOPVIEWCHARACTERBEHAVIOR_H
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_NONPLAYERTOPVIEWCHARACTERBEHAVIOR_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2022 AllBinary 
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
// package org.allbinary.game.behavior.topview

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct TopViewCharacterBehavior TopViewCharacterBehavior;
typedef struct MultiGeographicMapBehavior MultiGeographicMapBehavior;
typedef struct Direction Direction;
typedef struct DirectionFactory DirectionFactory;
typedef struct BasicTerrainInfo BasicTerrainInfo;
typedef struct TerrainEvent TerrainEvent;
typedef struct TerrainEventCircularStaticPool TerrainEventCircularStaticPool;
typedef struct TerrainEventHandler TerrainEventHandler;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct AngleFactory AngleFactory;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct BasicGeographicMapCellPositionFactory BasicGeographicMapCellPositionFactory;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCellType GeographicMapCellType;
typedef struct SimpleGeographicMapCellPositionFactory SimpleGeographicMapCellPositionFactory;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/behavior/topview/TopViewCharacterBehavior.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct NonPlayerTopViewCharacterBehavior NonPlayerTopViewCharacterBehavior;
struct NonPlayerTopViewCharacterBehavior {
    TopViewCharacterBehavior base;
    MultiGeographicMapBehavior* geographicMapBehavior;
    BasicTerrainInfo* CLIFF;
};


NonPlayerTopViewCharacterBehavior* NonPlayerTopViewCharacterBehavior_new(void);
void NonPlayerTopViewCharacterBehavior_init(NonPlayerTopViewCharacterBehavior* this);

void NonPlayerTopViewCharacterBehavior_terrainEvent(NonPlayerTopViewCharacterBehavior* this, AllBinaryLayer* layer, Direction* direction, int32_t x, int32_t y, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, GeographicMapCellPosition* geographicMapCellPosition);

void NonPlayerTopViewCharacterBehavior_terrainMove(NonPlayerTopViewCharacterBehavior* this, AllBinaryLayer* layer, BasicGeographicMap** geographicMapInterfaceArray, int32_t x, int32_t y);
#ifndef NonPlayerTopViewCharacterBehavior_hasSolidBlock
#define NonPlayerTopViewCharacterBehavior_hasSolidBlock TopViewCharacterBehavior_hasSolidBlock
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void NonPlayerTopViewCharacterBehavior_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void NonPlayerTopViewCharacterBehavior_register(void);


#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_NONPLAYERTOPVIEWCHARACTERBEHAVIOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_NONPLAYERTOPVIEWCHARACTERBEHAVIOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_NONPLAYERTOPVIEWCHARACTERBEHAVIOR_H_AFTER_STRUCT

#include "org/allbinary/game/behavior/topview/TopViewCharacterBehavior.h"

#if __has_include("org/allbinary/media/graphics/geography/map/MultiGeographicMapBehavior.h")
#include "org/allbinary/media/graphics/geography/map/MultiGeographicMapBehavior.h"
#endif
#if __has_include("org/allbinary/game/terrain/BasicTerrainInfo.h")
#include "org/allbinary/game/terrain/BasicTerrainInfo.h"
#endif


#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_NONPLAYERTOPVIEWCHARACTERBEHAVIOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
