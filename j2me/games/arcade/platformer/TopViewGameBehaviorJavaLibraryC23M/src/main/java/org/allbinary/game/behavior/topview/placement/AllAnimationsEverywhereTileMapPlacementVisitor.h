#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_PLACEMENT_ALLANIMATIONSEVERYWHERETILEMAPPLACEMENTVISITOR_H
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_PLACEMENT_ALLANIMATIONSEVERYWHERETILEMAPPLACEMENTVISITOR_H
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
typedef struct TiledMap TiledMap;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/behavior/topview/placement/TileMapPlacementVisitor.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct AllAnimationsEverywhereTileMapPlacementVisitor AllAnimationsEverywhereTileMapPlacementVisitor;
struct AllAnimationsEverywhereTileMapPlacementVisitor {
    TileMapPlacementVisitor base;
};


AllAnimationsEverywhereTileMapPlacementVisitor* AllAnimationsEverywhereTileMapPlacementVisitor_new(void);
void AllAnimationsEverywhereTileMapPlacementVisitor_init(AllAnimationsEverywhereTileMapPlacementVisitor* this);

void AllAnimationsEverywhereTileMapPlacementVisitor_visit(AllAnimationsEverywhereTileMapPlacementVisitor* this, TiledMap* lastMap, int32_t** mapData);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void AllAnimationsEverywhereTileMapPlacementVisitor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void AllAnimationsEverywhereTileMapPlacementVisitor_register(void);


#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_PLACEMENT_ALLANIMATIONSEVERYWHERETILEMAPPLACEMENTVISITOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_PLACEMENT_ALLANIMATIONSEVERYWHERETILEMAPPLACEMENTVISITOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_PLACEMENT_ALLANIMATIONSEVERYWHERETILEMAPPLACEMENTVISITOR_H_AFTER_STRUCT

#include "org/allbinary/game/behavior/topview/placement/TileMapPlacementVisitor.h"



#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_PLACEMENT_ALLANIMATIONSEVERYWHERETILEMAPPLACEMENTVISITOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
