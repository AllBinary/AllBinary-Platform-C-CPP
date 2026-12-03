#ifndef ORG_ALLBINARY_GAME_INPUT_SELECTEDRTSLAYERSPLAYERUPGRADEGAMEINPUTPROCESSOR_H
#define ORG_ALLBINARY_GAME_INPUT_SELECTEDRTSLAYERSPLAYERUPGRADEGAMEINPUTPROCESSOR_H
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
typedef struct SelectedRTSLayersPlayerGameInputProcessor SelectedRTSLayersPlayerGameInputProcessor;
typedef struct SelectedRTSLayersPlayerGameInput SelectedRTSLayersPlayerGameInput;
typedef struct GameKeyEvent GameKeyEvent;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInputProcessor.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct SelectedRTSLayersPlayerUpgradeGameInputProcessor SelectedRTSLayersPlayerUpgradeGameInputProcessor;
struct SelectedRTSLayersPlayerUpgradeGameInputProcessor {
    SelectedRTSLayersPlayerGameInputProcessor base;
};


SelectedRTSLayersPlayerUpgradeGameInputProcessor* SelectedRTSLayersPlayerUpgradeGameInputProcessor_new(SelectedRTSLayersPlayerGameInput* selectedRTSLayersPlayerGameInput);

void SelectedRTSLayersPlayerUpgradeGameInputProcessor_init(SelectedRTSLayersPlayerUpgradeGameInputProcessor* this, SelectedRTSLayersPlayerGameInput* selectedRTSLayersPlayerGameInput);

void SelectedRTSLayersPlayerUpgradeGameInputProcessor_processEvent(SelectedRTSLayersPlayerUpgradeGameInputProcessor* this, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent);
#define SelectedRTSLayersPlayerUpgradeGameInputProcessor_new1 SelectedRTSLayersPlayerUpgradeGameInputProcessor_new
#define SelectedRTSLayersPlayerUpgradeGameInputProcessor_init1 SelectedRTSLayersPlayerUpgradeGameInputProcessor_init
#ifndef SelectedRTSLayersPlayerUpgradeGameInputProcessor_getInstance
#define SelectedRTSLayersPlayerUpgradeGameInputProcessor_getInstance GameInputProcessor_getInstance
#endif
#ifndef SelectedRTSLayersPlayerUpgradeGameInputProcessor_processReleasedEvent
#define SelectedRTSLayersPlayerUpgradeGameInputProcessor_processReleasedEvent GameInputProcessor_processReleasedEvent
#endif
#ifndef SelectedRTSLayersPlayerUpgradeGameInputProcessor_processAnalog
#define SelectedRTSLayersPlayerUpgradeGameInputProcessor_processAnalog GameInputProcessor_processAnalog
#endif
#ifndef SelectedRTSLayersPlayerUpgradeGameInputProcessor_process
#define SelectedRTSLayersPlayerUpgradeGameInputProcessor_process GameInputProcessor_process
#endif
#ifndef SelectedRTSLayersPlayerUpgradeGameInputProcessor_processReleased
#define SelectedRTSLayersPlayerUpgradeGameInputProcessor_processReleased GameInputProcessor_processReleased
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void SelectedRTSLayersPlayerUpgradeGameInputProcessor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void SelectedRTSLayersPlayerUpgradeGameInputProcessor_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_SELECTEDRTSLAYERSPLAYERUPGRADEGAMEINPUTPROCESSOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_SELECTEDRTSLAYERSPLAYERUPGRADEGAMEINPUTPROCESSOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_SELECTEDRTSLAYERSPLAYERUPGRADEGAMEINPUTPROCESSOR_H_AFTER_STRUCT

#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInputProcessor.h"



#endif // ORG_ALLBINARY_GAME_INPUT_SELECTEDRTSLAYERSPLAYERUPGRADEGAMEINPUTPROCESSOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
