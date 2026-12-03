#ifndef ORG_ALLBINARY_GAME_INPUT_RTSPLAYERRIGHTGAMEINPUTPROCESSOR_H
#define ORG_ALLBINARY_GAME_INPUT_RTSPLAYERRIGHTGAMEINPUTPROCESSOR_H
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

typedef struct RTSPlayerRightGameInputProcessor RTSPlayerRightGameInputProcessor;
struct RTSPlayerRightGameInputProcessor {
    RTSPlayerGameInputProcessor base;
};


RTSPlayerRightGameInputProcessor* RTSPlayerRightGameInputProcessor_new(RTSPlayerGameInput* rtsPlayerGameInput);

void RTSPlayerRightGameInputProcessor_init(RTSPlayerRightGameInputProcessor* this, RTSPlayerGameInput* rtsPlayerGameInput);

void RTSPlayerRightGameInputProcessor_processEvent(RTSPlayerRightGameInputProcessor* this, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent);
#define RTSPlayerRightGameInputProcessor_new1 RTSPlayerRightGameInputProcessor_new
#define RTSPlayerRightGameInputProcessor_init1 RTSPlayerRightGameInputProcessor_init
#ifndef RTSPlayerRightGameInputProcessor_getInstance
#define RTSPlayerRightGameInputProcessor_getInstance GameInputProcessor_getInstance
#endif
#ifndef RTSPlayerRightGameInputProcessor_processReleasedEvent
#define RTSPlayerRightGameInputProcessor_processReleasedEvent GameInputProcessor_processReleasedEvent
#endif
#ifndef RTSPlayerRightGameInputProcessor_processAnalog
#define RTSPlayerRightGameInputProcessor_processAnalog GameInputProcessor_processAnalog
#endif
#ifndef RTSPlayerRightGameInputProcessor_process
#define RTSPlayerRightGameInputProcessor_process GameInputProcessor_process
#endif
#ifndef RTSPlayerRightGameInputProcessor_processReleased
#define RTSPlayerRightGameInputProcessor_processReleased GameInputProcessor_processReleased
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSPlayerRightGameInputProcessor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RTSPlayerRightGameInputProcessor_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_RTSPLAYERRIGHTGAMEINPUTPROCESSOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_RTSPLAYERRIGHTGAMEINPUTPROCESSOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_RTSPLAYERRIGHTGAMEINPUTPROCESSOR_H_AFTER_STRUCT

#include "org/allbinary/game/input/RTSPlayerGameInputProcessor.h"



#endif // ORG_ALLBINARY_GAME_INPUT_RTSPLAYERRIGHTGAMEINPUTPROCESSOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
