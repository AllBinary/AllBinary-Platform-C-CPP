#ifndef ORG_ALLBINARY_GAME_INPUT_RTSPLAYERFIREGAMEINPUTPROCESSOR_H
#define ORG_ALLBINARY_GAME_INPUT_RTSPLAYERFIREGAMEINPUTPROCESSOR_H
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
typedef struct RTSPlayerGameInputProcessor RTSPlayerGameInputProcessor;
typedef struct RTSPlayerGameInput RTSPlayerGameInput;
typedef struct GameKeyEvent GameKeyEvent;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/input/RTSPlayerGameInputProcessor.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSPlayerFireGameInputProcessor RTSPlayerFireGameInputProcessor;
struct RTSPlayerFireGameInputProcessor {
    RTSPlayerGameInputProcessor base;
};


RTSPlayerFireGameInputProcessor* RTSPlayerFireGameInputProcessor_new(RTSPlayerGameInput* rtsPlayerGameInput);

void RTSPlayerFireGameInputProcessor_init(RTSPlayerFireGameInputProcessor* this, RTSPlayerGameInput* rtsPlayerGameInput);

void RTSPlayerFireGameInputProcessor_processEvent(RTSPlayerFireGameInputProcessor* this, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent);
#define RTSPlayerFireGameInputProcessor_new1 RTSPlayerFireGameInputProcessor_new
#define RTSPlayerFireGameInputProcessor_init1 RTSPlayerFireGameInputProcessor_init
#ifndef RTSPlayerFireGameInputProcessor_getInstance
#define RTSPlayerFireGameInputProcessor_getInstance GameInputProcessor_getInstance
#endif
#ifndef RTSPlayerFireGameInputProcessor_processReleasedEvent
#define RTSPlayerFireGameInputProcessor_processReleasedEvent GameInputProcessor_processReleasedEvent
#endif
#ifndef RTSPlayerFireGameInputProcessor_processAnalog
#define RTSPlayerFireGameInputProcessor_processAnalog GameInputProcessor_processAnalog
#endif
#ifndef RTSPlayerFireGameInputProcessor_process
#define RTSPlayerFireGameInputProcessor_process GameInputProcessor_process
#endif
#ifndef RTSPlayerFireGameInputProcessor_processReleased
#define RTSPlayerFireGameInputProcessor_processReleased GameInputProcessor_processReleased
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSPlayerFireGameInputProcessor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RTSPlayerFireGameInputProcessor_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_RTSPLAYERFIREGAMEINPUTPROCESSOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_RTSPLAYERFIREGAMEINPUTPROCESSOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_RTSPLAYERFIREGAMEINPUTPROCESSOR_H_AFTER_STRUCT

#include "org/allbinary/game/input/RTSPlayerGameInputProcessor.h"



#endif // ORG_ALLBINARY_GAME_INPUT_RTSPLAYERFIREGAMEINPUTPROCESSOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
