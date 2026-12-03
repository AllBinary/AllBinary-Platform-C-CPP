#ifndef ORG_ALLBINARY_GAME_STATE_RACEGAMESTATEFACTORY_H
#define ORG_ALLBINARY_GAME_STATE_RACEGAMESTATEFACTORY_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2025 AllBinary 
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
// package org.allbinary.game.state

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct GameStateFactory GameStateFactory;
typedef struct GameState GameState;
typedef struct NullUtil NullUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RaceGameStateFactory RaceGameStateFactory;
struct RaceGameStateFactory {
    GameState* START_GAME_STATE;
    GameState* YELLOW_LIGHT_GAME_STATE;
    GameState* RED_LIGHT_GAME_STATE;
};


RaceGameStateFactory* RaceGameStateFactory_new(void);
void RaceGameStateFactory_init(RaceGameStateFactory* this);

RaceGameStateFactory* RaceGameStateFactory_getInstance(void);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RaceGameStateFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RaceGameStateFactory_register(void);


#endif // ORG_ALLBINARY_GAME_STATE_RACEGAMESTATEFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_STATE_RACEGAMESTATEFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_STATE_RACEGAMESTATEFACTORY_H_AFTER_STRUCT


#if __has_include("org/allbinary/game/state/GameState.h")
#include "org/allbinary/game/state/GameState.h"
#endif


#endif // ORG_ALLBINARY_GAME_STATE_RACEGAMESTATEFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
