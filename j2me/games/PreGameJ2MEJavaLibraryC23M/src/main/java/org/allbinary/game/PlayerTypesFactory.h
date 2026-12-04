#ifndef ORG_ALLBINARY_GAME_PLAYERTYPESFACTORY_H
#define ORG_ALLBINARY_GAME_PLAYERTYPESFACTORY_H
/*
 *
 * AllBinary Open License Version 1
 * Copyright (c) 2011 AllBinary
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
// package org.allbinary.game

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct PlayerType PlayerType;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PlayerTypesFactory PlayerTypesFactory;
struct PlayerTypesFactory {
    PlayerType* PLAYER_TYPE_ONE;
    PlayerType* PLAYER_TYPE_TWO;
    PlayerType* PLAYER_TYPE_THREE;
};


PlayerTypesFactory* PlayerTypesFactory_new(void);
void PlayerTypesFactory_init(PlayerTypesFactory* this);

PlayerTypesFactory* PlayerTypesFactory_getInstance(void);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PlayerTypesFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PlayerTypesFactory_register(void);


#endif // ORG_ALLBINARY_GAME_PLAYERTYPESFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_PLAYERTYPESFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_PLAYERTYPESFACTORY_H_AFTER_STRUCT


#if __has_include("org/allbinary/game/PlayerType.h")
#include "org/allbinary/game/PlayerType.h"
#endif


#endif // ORG_ALLBINARY_GAME_PLAYERTYPESFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
