#ifndef ORG_ALLBINARY_GAME_INPUT_SELECTEDRTSLAYERSPLAYERGAMEINPUTPROCESSOR_H
#define ORG_ALLBINARY_GAME_INPUT_SELECTEDRTSLAYERSPLAYERGAMEINPUTPROCESSOR_H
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
typedef struct SelectedRTSLayersPlayerGameInput SelectedRTSLayersPlayerGameInput;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/input/GameInputProcessor.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct SelectedRTSLayersPlayerGameInputProcessor SelectedRTSLayersPlayerGameInputProcessor;
struct SelectedRTSLayersPlayerGameInputProcessor {
    GameInputProcessor base;
    SelectedRTSLayersPlayerGameInput* selectedRTSLayersPlayerGameInput;
};


SelectedRTSLayersPlayerGameInputProcessor* SelectedRTSLayersPlayerGameInputProcessor_new(SelectedRTSLayersPlayerGameInput* selectedRTSLayersPlayerGameInput);

void SelectedRTSLayersPlayerGameInputProcessor_init(SelectedRTSLayersPlayerGameInputProcessor* this, SelectedRTSLayersPlayerGameInput* selectedRTSLayersPlayerGameInput);
#define SelectedRTSLayersPlayerGameInputProcessor_new1 SelectedRTSLayersPlayerGameInputProcessor_new
#define SelectedRTSLayersPlayerGameInputProcessor_init1 SelectedRTSLayersPlayerGameInputProcessor_init
#ifndef SelectedRTSLayersPlayerGameInputProcessor_getInstance
#define SelectedRTSLayersPlayerGameInputProcessor_getInstance GameInputProcessor_getInstance
#endif
#ifndef SelectedRTSLayersPlayerGameInputProcessor_processEvent
#define SelectedRTSLayersPlayerGameInputProcessor_processEvent GameInputProcessor_processEvent
#endif
#ifndef SelectedRTSLayersPlayerGameInputProcessor_processReleasedEvent
#define SelectedRTSLayersPlayerGameInputProcessor_processReleasedEvent GameInputProcessor_processReleasedEvent
#endif
#ifndef SelectedRTSLayersPlayerGameInputProcessor_processAnalog
#define SelectedRTSLayersPlayerGameInputProcessor_processAnalog GameInputProcessor_processAnalog
#endif
#ifndef SelectedRTSLayersPlayerGameInputProcessor_process
#define SelectedRTSLayersPlayerGameInputProcessor_process GameInputProcessor_process
#endif
#ifndef SelectedRTSLayersPlayerGameInputProcessor_processReleased
#define SelectedRTSLayersPlayerGameInputProcessor_processReleased GameInputProcessor_processReleased
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void SelectedRTSLayersPlayerGameInputProcessor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void SelectedRTSLayersPlayerGameInputProcessor_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_SELECTEDRTSLAYERSPLAYERGAMEINPUTPROCESSOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_SELECTEDRTSLAYERSPLAYERGAMEINPUTPROCESSOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_SELECTEDRTSLAYERSPLAYERGAMEINPUTPROCESSOR_H_AFTER_STRUCT

#include "org/allbinary/game/input/GameInputProcessor.h"

#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif


#endif // ORG_ALLBINARY_GAME_INPUT_SELECTEDRTSLAYERSPLAYERGAMEINPUTPROCESSOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
