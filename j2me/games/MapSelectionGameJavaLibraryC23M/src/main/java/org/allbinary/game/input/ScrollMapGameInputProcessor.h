#ifndef ORG_ALLBINARY_GAME_INPUT_SCROLLMAPGAMEINPUTPROCESSOR_H
#define ORG_ALLBINARY_GAME_INPUT_SCROLLMAPGAMEINPUTPROCESSOR_H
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
typedef struct GameInputProcessor GameInputProcessor;
typedef struct ScrollMapPlayerGameInput ScrollMapPlayerGameInput;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/input/GameInputProcessor.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct ScrollMapGameInputProcessor ScrollMapGameInputProcessor;
struct ScrollMapGameInputProcessor {
    GameInputProcessor base;
    ScrollMapPlayerGameInput* scrollMapPlayerGameInput;
};


ScrollMapGameInputProcessor* ScrollMapGameInputProcessor_new(ScrollMapPlayerGameInput* scrollMapPlayerGameInput);

void ScrollMapGameInputProcessor_init(ScrollMapGameInputProcessor* this, ScrollMapPlayerGameInput* scrollMapPlayerGameInput);
#define ScrollMapGameInputProcessor_new1 ScrollMapGameInputProcessor_new
#define ScrollMapGameInputProcessor_init1 ScrollMapGameInputProcessor_init
#ifndef ScrollMapGameInputProcessor_getInstance
#define ScrollMapGameInputProcessor_getInstance GameInputProcessor_getInstance
#endif
#ifndef ScrollMapGameInputProcessor_processEvent
#define ScrollMapGameInputProcessor_processEvent GameInputProcessor_processEvent
#endif
#ifndef ScrollMapGameInputProcessor_processReleasedEvent
#define ScrollMapGameInputProcessor_processReleasedEvent GameInputProcessor_processReleasedEvent
#endif
#ifndef ScrollMapGameInputProcessor_processAnalog
#define ScrollMapGameInputProcessor_processAnalog GameInputProcessor_processAnalog
#endif
#ifndef ScrollMapGameInputProcessor_process
#define ScrollMapGameInputProcessor_process GameInputProcessor_process
#endif
#ifndef ScrollMapGameInputProcessor_processReleased
#define ScrollMapGameInputProcessor_processReleased GameInputProcessor_processReleased
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ScrollMapGameInputProcessor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ScrollMapGameInputProcessor_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_SCROLLMAPGAMEINPUTPROCESSOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_SCROLLMAPGAMEINPUTPROCESSOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_SCROLLMAPGAMEINPUTPROCESSOR_H_AFTER_STRUCT

#include "org/allbinary/game/input/GameInputProcessor.h"

#if __has_include("org/allbinary/game/input/ScrollMapPlayerGameInput.h")
#include "org/allbinary/game/input/ScrollMapPlayerGameInput.h"
#endif


#endif // ORG_ALLBINARY_GAME_INPUT_SCROLLMAPGAMEINPUTPROCESSOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
