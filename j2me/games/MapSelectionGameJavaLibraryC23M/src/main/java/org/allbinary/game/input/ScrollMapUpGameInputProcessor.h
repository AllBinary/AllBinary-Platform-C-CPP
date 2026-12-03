#ifndef ORG_ALLBINARY_GAME_INPUT_SCROLLMAPUPGAMEINPUTPROCESSOR_H
#define ORG_ALLBINARY_GAME_INPUT_SCROLLMAPUPGAMEINPUTPROCESSOR_H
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

typedef struct ScrollMapUpGameInputProcessor ScrollMapUpGameInputProcessor;
struct ScrollMapUpGameInputProcessor {
    ScrollMapGameInputProcessor base;
};


ScrollMapUpGameInputProcessor* ScrollMapUpGameInputProcessor_new(ScrollMapPlayerGameInput* scrollMapPlayerGameInput);

void ScrollMapUpGameInputProcessor_init(ScrollMapUpGameInputProcessor* this, ScrollMapPlayerGameInput* scrollMapPlayerGameInput);

void ScrollMapUpGameInputProcessor_processEvent(ScrollMapUpGameInputProcessor* this, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent);
#define ScrollMapUpGameInputProcessor_new1 ScrollMapUpGameInputProcessor_new
#define ScrollMapUpGameInputProcessor_init1 ScrollMapUpGameInputProcessor_init
#ifndef ScrollMapUpGameInputProcessor_getInstance
#define ScrollMapUpGameInputProcessor_getInstance GameInputProcessor_getInstance
#endif
#ifndef ScrollMapUpGameInputProcessor_processReleasedEvent
#define ScrollMapUpGameInputProcessor_processReleasedEvent GameInputProcessor_processReleasedEvent
#endif
#ifndef ScrollMapUpGameInputProcessor_processAnalog
#define ScrollMapUpGameInputProcessor_processAnalog GameInputProcessor_processAnalog
#endif
#ifndef ScrollMapUpGameInputProcessor_process
#define ScrollMapUpGameInputProcessor_process GameInputProcessor_process
#endif
#ifndef ScrollMapUpGameInputProcessor_processReleased
#define ScrollMapUpGameInputProcessor_processReleased GameInputProcessor_processReleased
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ScrollMapUpGameInputProcessor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ScrollMapUpGameInputProcessor_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_SCROLLMAPUPGAMEINPUTPROCESSOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_SCROLLMAPUPGAMEINPUTPROCESSOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_SCROLLMAPUPGAMEINPUTPROCESSOR_H_AFTER_STRUCT

#include "org/allbinary/game/input/ScrollMapGameInputProcessor.h"



#endif // ORG_ALLBINARY_GAME_INPUT_SCROLLMAPUPGAMEINPUTPROCESSOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
