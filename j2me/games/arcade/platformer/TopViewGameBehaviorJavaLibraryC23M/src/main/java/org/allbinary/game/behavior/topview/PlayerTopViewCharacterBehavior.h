#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_PLAYERTOPVIEWCHARACTERBEHAVIOR_H
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_PLAYERTOPVIEWCHARACTERBEHAVIOR_H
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
typedef struct Direction Direction;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct TrackingEventCircularStaticPool TrackingEventCircularStaticPool;
typedef struct TrackingEventHandler TrackingEventHandler;
typedef struct DisplayInfoSingleton DisplayInfoSingleton;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct LogUtil LogUtil;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct BasicGeographicMapUtil BasicGeographicMapUtil;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/behavior/topview/TopViewCharacterBehavior.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PlayerTopViewCharacterBehavior PlayerTopViewCharacterBehavior;
struct PlayerTopViewCharacterBehavior {
    TopViewCharacterBehavior base;
    LogUtil* logUtil;
};


PlayerTopViewCharacterBehavior* PlayerTopViewCharacterBehavior_new(void);
void PlayerTopViewCharacterBehavior_init(PlayerTopViewCharacterBehavior* this);

void PlayerTopViewCharacterBehavior_terrainEvent(PlayerTopViewCharacterBehavior* this, AllBinaryLayer* layer, Direction* direction, int32_t x, int32_t y, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellPosition* geographicMapCellPosition);

void PlayerTopViewCharacterBehavior_terrainMove(PlayerTopViewCharacterBehavior* this, AllBinaryLayer* layer, BasicGeographicMap** geographicMapInterfaceArray, int32_t x, int32_t y);


#ifndef PlayerTopViewCharacterBehavior_hasSolidBlock
#define PlayerTopViewCharacterBehavior_hasSolidBlock TopViewCharacterBehavior_hasSolidBlock
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PlayerTopViewCharacterBehavior_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PlayerTopViewCharacterBehavior_register(void);


#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_PLAYERTOPVIEWCHARACTERBEHAVIOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_PLAYERTOPVIEWCHARACTERBEHAVIOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_PLAYERTOPVIEWCHARACTERBEHAVIOR_H_AFTER_STRUCT

#include "org/allbinary/game/behavior/topview/TopViewCharacterBehavior.h"

#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif


#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_PLAYERTOPVIEWCHARACTERBEHAVIOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
