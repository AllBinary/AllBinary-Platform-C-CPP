#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_PLACEMENT_TILEMAPPLACEMENTVISITOR_H
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_PLACEMENT_TILEMAPPLACEMENTVISITOR_H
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
typedef struct TiledMap TiledMap;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct TileMapPlacementVisitor TileMapPlacementVisitor;
struct TileMapPlacementVisitor {
    char unused;
};


TileMapPlacementVisitor* TileMapPlacementVisitor_new(void);
void TileMapPlacementVisitor_init(TileMapPlacementVisitor* this);

void TileMapPlacementVisitor_visit(TileMapPlacementVisitor* this, TiledMap* lastMap, int32_t** mapData);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void TileMapPlacementVisitor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void TileMapPlacementVisitor_register(void);


#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_PLACEMENT_TILEMAPPLACEMENTVISITOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_PLACEMENT_TILEMAPPLACEMENTVISITOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_PLACEMENT_TILEMAPPLACEMENTVISITOR_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_PLACEMENT_TILEMAPPLACEMENTVISITOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
