#ifndef ORG_ALLBINARY_GAME_INPUT_SCROLLMAPDOWNGAMEINPUTPROCESSOR_H
#define ORG_ALLBINARY_GAME_INPUT_SCROLLMAPDOWNGAMEINPUTPROCESSOR_H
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

typedef struct ScrollMapDownGameInputProcessor ScrollMapDownGameInputProcessor;
struct ScrollMapDownGameInputProcessor {
    ScrollMapGameInputProcessor base;
};


ScrollMapDownGameInputProcessor* ScrollMapDownGameInputProcessor_new(ScrollMapPlayerGameInput* scrollMapPlayerGameInput);

void ScrollMapDownGameInputProcessor_init(ScrollMapDownGameInputProcessor* this, ScrollMapPlayerGameInput* scrollMapPlayerGameInput);

void ScrollMapDownGameInputProcessor_processEvent(ScrollMapDownGameInputProcessor* this, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent);
#define ScrollMapDownGameInputProcessor_new1 ScrollMapDownGameInputProcessor_new
#define ScrollMapDownGameInputProcessor_init1 ScrollMapDownGameInputProcessor_init
#ifndef ScrollMapDownGameInputProcessor_getInstance
#define ScrollMapDownGameInputProcessor_getInstance GameInputProcessor_getInstance
#endif
#ifndef ScrollMapDownGameInputProcessor_processReleasedEvent
#define ScrollMapDownGameInputProcessor_processReleasedEvent GameInputProcessor_processReleasedEvent
#endif
#ifndef ScrollMapDownGameInputProcessor_processAnalog
#define ScrollMapDownGameInputProcessor_processAnalog GameInputProcessor_processAnalog
#endif
#ifndef ScrollMapDownGameInputProcessor_process
#define ScrollMapDownGameInputProcessor_process GameInputProcessor_process
#endif
#ifndef ScrollMapDownGameInputProcessor_processReleased
#define ScrollMapDownGameInputProcessor_processReleased GameInputProcessor_processReleased
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ScrollMapDownGameInputProcessor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ScrollMapDownGameInputProcessor_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_SCROLLMAPDOWNGAMEINPUTPROCESSOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_SCROLLMAPDOWNGAMEINPUTPROCESSOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_SCROLLMAPDOWNGAMEINPUTPROCESSOR_H_AFTER_STRUCT

#include "org/allbinary/game/input/ScrollMapGameInputProcessor.h"



#endif // ORG_ALLBINARY_GAME_INPUT_SCROLLMAPDOWNGAMEINPUTPROCESSOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
