#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_PLACEMENT_PROPSTILEMAPPLACEMENTVISITOR_H
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_PLACEMENT_PROPSTILEMAPPLACEMENTVISITOR_H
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
// package org.allbinary.game.behavior.topview.placement

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct TileMapPlacementVisitor TileMapPlacementVisitor;
typedef struct MyRandomFactory MyRandomFactory;
typedef struct LogUtil LogUtil;
typedef struct CommonStrings CommonStrings;
typedef struct TileLayer TileLayer;
typedef struct TiledMap TiledMap;
#if __has_include("org/allbinary/game/rand/MyRandomFactory.h")
#include "org/allbinary/game/rand/MyRandomFactory.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#include "org/allbinary/game/behavior/topview/placement/TileMapPlacementVisitor.h"

typedef struct PropsTileMapPlacementVisitor PropsTileMapPlacementVisitor;
struct PropsTileMapPlacementVisitor {
    TileMapPlacementVisitor base;
    LogUtil* logUtil;
    MyRandomFactory* randomFactory;
};


PropsTileMapPlacementVisitor* PropsTileMapPlacementVisitor_new(void);
void PropsTileMapPlacementVisitor_init(PropsTileMapPlacementVisitor* this);

void PropsTileMapPlacementVisitor_visit(PropsTileMapPlacementVisitor* this, TiledMap* lastMap, int32_t** mapData);

void PropsTileMapPlacementVisitor_visit2(PropsTileMapPlacementVisitor* this, int32_t** mapArray, int32_t** mapData, int32_t index, int32_t index2);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PropsTileMapPlacementVisitor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PropsTileMapPlacementVisitor_register(void);


#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_PLACEMENT_PROPSTILEMAPPLACEMENTVISITOR_H
