#ifndef ORG_ALLBINARY_GAME_INPUT_RTSPLAYERGAMEINPUTPROCESSOR_H
#define ORG_ALLBINARY_GAME_INPUT_RTSPLAYERGAMEINPUTPROCESSOR_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2003 AllBinary 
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
// package org.allbinary.game.input

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct GameInputProcessor GameInputProcessor;
typedef struct RTSPlayerGameInput RTSPlayerGameInput;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/input/GameInputProcessor.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSPlayerGameInputProcessor RTSPlayerGameInputProcessor;
struct RTSPlayerGameInputProcessor {
    GameInputProcessor base;
    RTSPlayerGameInput* rtsPlayerGameInput;
};


RTSPlayerGameInputProcessor* RTSPlayerGameInputProcessor_new(RTSPlayerGameInput* rtsPlayerGameInput);

void RTSPlayerGameInputProcessor_init(RTSPlayerGameInputProcessor* this, RTSPlayerGameInput* rtsPlayerGameInput);
#define RTSPlayerGameInputProcessor_new1 RTSPlayerGameInputProcessor_new
#define RTSPlayerGameInputProcessor_init1 RTSPlayerGameInputProcessor_init
#ifndef RTSPlayerGameInputProcessor_getInstance
#define RTSPlayerGameInputProcessor_getInstance GameInputProcessor_getInstance
#endif
#ifndef RTSPlayerGameInputProcessor_processEvent
#define RTSPlayerGameInputProcessor_processEvent GameInputProcessor_processEvent
#endif
#ifndef RTSPlayerGameInputProcessor_processReleasedEvent
#define RTSPlayerGameInputProcessor_processReleasedEvent GameInputProcessor_processReleasedEvent
#endif
#ifndef RTSPlayerGameInputProcessor_processAnalog
#define RTSPlayerGameInputProcessor_processAnalog GameInputProcessor_processAnalog
#endif
#ifndef RTSPlayerGameInputProcessor_process
#define RTSPlayerGameInputProcessor_process GameInputProcessor_process
#endif
#ifndef RTSPlayerGameInputProcessor_processReleased
#define RTSPlayerGameInputProcessor_processReleased GameInputProcessor_processReleased
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSPlayerGameInputProcessor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RTSPlayerGameInputProcessor_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_RTSPLAYERGAMEINPUTPROCESSOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_RTSPLAYERGAMEINPUTPROCESSOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_RTSPLAYERGAMEINPUTPROCESSOR_H_AFTER_STRUCT

#include "org/allbinary/game/input/GameInputProcessor.h"

#if __has_include("org/allbinary/game/input/RTSPlayerGameInput.h")
#include "org/allbinary/game/input/RTSPlayerGameInput.h"
#endif


#endif // ORG_ALLBINARY_GAME_INPUT_RTSPLAYERGAMEINPUTPROCESSOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
