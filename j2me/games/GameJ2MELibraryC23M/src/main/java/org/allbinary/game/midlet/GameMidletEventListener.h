#ifndef ORG_ALLBINARY_GAME_MIDLET_GAMEMIDLETEVENTLISTENER_H
#define ORG_ALLBINARY_GAME_MIDLET_GAMEMIDLETEVENTLISTENER_H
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
// package org.allbinary.game.midlet

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct AllBinaryEventObject AllBinaryEventObject;
typedef struct EventListenerInterface EventListenerInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/logic/util/event/EventListenerInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GameMidletEventListener GameMidletEventListener;
struct GameMidletEventListener {
    void (*onGameEnd)(void* this, AllBinaryEventObject* eventObject);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GameMidletEventListener_staticInit(void);

static inline void GameMidletEventListener_onGameEnd(void* this, AllBinaryEventObject* eventObject) {
    ((__typeof__(((GameMidletEventListener*) nullptr)->onGameEnd)) java_method_of(this, "onGameEnd"))(this, eventObject);
}
#define GameMidletEventListener_onEvent EventListenerInterface_onEvent


#endif // ORG_ALLBINARY_GAME_MIDLET_GAMEMIDLETEVENTLISTENER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_MIDLET_GAMEMIDLETEVENTLISTENER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_MIDLET_GAMEMIDLETEVENTLISTENER_H_AFTER_STRUCT

#include "org/allbinary/logic/util/event/EventListenerInterface.h"



#endif // ORG_ALLBINARY_GAME_MIDLET_GAMEMIDLETEVENTLISTENER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
