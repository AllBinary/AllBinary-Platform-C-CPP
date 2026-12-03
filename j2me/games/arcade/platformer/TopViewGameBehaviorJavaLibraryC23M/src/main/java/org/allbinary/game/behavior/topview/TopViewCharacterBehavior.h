#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_TOPVIEWCHARACTERBEHAVIOR_H
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_TOPVIEWCHARACTERBEHAVIOR_H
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
typedef struct Direction Direction;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCellType GeographicMapCellType;
typedef struct BasicTopViewGeographicMapCellTypeFactory BasicTopViewGeographicMapCellTypeFactory;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct TopViewCharacterBehavior TopViewCharacterBehavior;
struct TopViewCharacterBehavior {
    char unused;
};


TopViewCharacterBehavior* TopViewCharacterBehavior_new(void);
void TopViewCharacterBehavior_init(TopViewCharacterBehavior* this);

void TopViewCharacterBehavior_terrainEvent(TopViewCharacterBehavior* this, AllBinaryLayer* layer, Direction* direction, int32_t x, int32_t y, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellPosition* geographicMapCellPosition);

void TopViewCharacterBehavior_terrainMove(TopViewCharacterBehavior* this, AllBinaryLayer* layer, BasicGeographicMap** geographicMapInterfaceArray, int32_t x, int32_t y);

bool TopViewCharacterBehavior_hasSolidBlock(TopViewCharacterBehavior* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void TopViewCharacterBehavior_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void TopViewCharacterBehavior_register(void);


#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_TOPVIEWCHARACTERBEHAVIOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_TOPVIEWCHARACTERBEHAVIOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_TOPVIEWCHARACTERBEHAVIOR_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_TOPVIEWCHARACTERBEHAVIOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
