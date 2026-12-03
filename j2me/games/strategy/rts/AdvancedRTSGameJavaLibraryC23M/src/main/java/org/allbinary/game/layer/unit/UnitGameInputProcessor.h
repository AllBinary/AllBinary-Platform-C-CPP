#ifndef ORG_ALLBINARY_GAME_LAYER_UNIT_UNITGAMEINPUTPROCESSOR_H
#define ORG_ALLBINARY_GAME_LAYER_UNIT_UNITGAMEINPUTPROCESSOR_H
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
// package org.allbinary.game.layer.unit

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct UnitLayer UnitLayer;
typedef struct GameInputProcessor GameInputProcessor;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/input/GameInputProcessor.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct UnitGameInputProcessor UnitGameInputProcessor;
struct UnitGameInputProcessor {
    GameInputProcessor base;
    UnitLayer* unitLayer;
};


UnitGameInputProcessor* UnitGameInputProcessor_new(UnitLayer* unitLayer);

void UnitGameInputProcessor_init(UnitGameInputProcessor* this, UnitLayer* unitLayer);
#define UnitGameInputProcessor_new1 UnitGameInputProcessor_new
#define UnitGameInputProcessor_init1 UnitGameInputProcessor_init
#ifndef UnitGameInputProcessor_getInstance
#define UnitGameInputProcessor_getInstance GameInputProcessor_getInstance
#endif
#ifndef UnitGameInputProcessor_processEvent
#define UnitGameInputProcessor_processEvent GameInputProcessor_processEvent
#endif
#ifndef UnitGameInputProcessor_processReleasedEvent
#define UnitGameInputProcessor_processReleasedEvent GameInputProcessor_processReleasedEvent
#endif
#ifndef UnitGameInputProcessor_processAnalog
#define UnitGameInputProcessor_processAnalog GameInputProcessor_processAnalog
#endif
#ifndef UnitGameInputProcessor_process
#define UnitGameInputProcessor_process GameInputProcessor_process
#endif
#ifndef UnitGameInputProcessor_processReleased
#define UnitGameInputProcessor_processReleased GameInputProcessor_processReleased
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void UnitGameInputProcessor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void UnitGameInputProcessor_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_UNIT_UNITGAMEINPUTPROCESSOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_UNIT_UNITGAMEINPUTPROCESSOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_UNIT_UNITGAMEINPUTPROCESSOR_H_AFTER_STRUCT

#include "org/allbinary/game/input/GameInputProcessor.h"

#if __has_include("org/allbinary/game/layer/unit/UnitLayer.h")
#include "org/allbinary/game/layer/unit/UnitLayer.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_UNIT_UNITGAMEINPUTPROCESSOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
