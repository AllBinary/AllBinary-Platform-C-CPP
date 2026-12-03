#ifndef ORG_ALLBINARY_GAME_INPUT_SCROLLMAPRIGHTGAMEINPUTPROCESSOR_H
#define ORG_ALLBINARY_GAME_INPUT_SCROLLMAPRIGHTGAMEINPUTPROCESSOR_H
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
// package org.allbinary.game.input

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct ScrollMapGameInputProcessor ScrollMapGameInputProcessor;
typedef struct ScrollMapPlayerGameInput ScrollMapPlayerGameInput;
typedef struct GameKeyEvent GameKeyEvent;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/input/ScrollMapGameInputProcessor.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct ScrollMapRightGameInputProcessor ScrollMapRightGameInputProcessor;
struct ScrollMapRightGameInputProcessor {
    ScrollMapGameInputProcessor base;
};


ScrollMapRightGameInputProcessor* ScrollMapRightGameInputProcessor_new(ScrollMapPlayerGameInput* scrollMapPlayerGameInput);

void ScrollMapRightGameInputProcessor_init(ScrollMapRightGameInputProcessor* this, ScrollMapPlayerGameInput* scrollMapPlayerGameInput);

void ScrollMapRightGameInputProcessor_processEvent(ScrollMapRightGameInputProcessor* this, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent);
#define ScrollMapRightGameInputProcessor_new1 ScrollMapRightGameInputProcessor_new
#define ScrollMapRightGameInputProcessor_init1 ScrollMapRightGameInputProcessor_init
#ifndef ScrollMapRightGameInputProcessor_getInstance
#define ScrollMapRightGameInputProcessor_getInstance GameInputProcessor_getInstance
#endif
#ifndef ScrollMapRightGameInputProcessor_processReleasedEvent
#define ScrollMapRightGameInputProcessor_processReleasedEvent GameInputProcessor_processReleasedEvent
#endif
#ifndef ScrollMapRightGameInputProcessor_processAnalog
#define ScrollMapRightGameInputProcessor_processAnalog GameInputProcessor_processAnalog
#endif
#ifndef ScrollMapRightGameInputProcessor_process
#define ScrollMapRightGameInputProcessor_process GameInputProcessor_process
#endif
#ifndef ScrollMapRightGameInputProcessor_processReleased
#define ScrollMapRightGameInputProcessor_processReleased GameInputProcessor_processReleased
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ScrollMapRightGameInputProcessor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ScrollMapRightGameInputProcessor_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_SCROLLMAPRIGHTGAMEINPUTPROCESSOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_SCROLLMAPRIGHTGAMEINPUTPROCESSOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_SCROLLMAPRIGHTGAMEINPUTPROCESSOR_H_AFTER_STRUCT

#include "org/allbinary/game/input/ScrollMapGameInputProcessor.h"



#endif // ORG_ALLBINARY_GAME_INPUT_SCROLLMAPRIGHTGAMEINPUTPROCESSOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
