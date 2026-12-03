#ifndef ORG_ALLBINARY_GAME_COMBAT_DESTROY_EVENT_DESTROYEDEVENTLISTENERINTERFACE_H
#define ORG_ALLBINARY_GAME_COMBAT_DESTROY_EVENT_DESTROYEDEVENTLISTENERINTERFACE_H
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
// package org.allbinary.game.combat.destroy.event

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct DestroyedEvent DestroyedEvent;
typedef struct EventListenerInterface EventListenerInterface;
#include "org/allbinary/logic/util/event/EventListenerInterface.h"

typedef struct DestroyedEventListenerInterface DestroyedEventListenerInterface;
struct DestroyedEventListenerInterface {
    void (*onDestroyed)(void* this, DestroyedEvent* destroyedEvent);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void DestroyedEventListenerInterface_staticInit(void);

static inline void DestroyedEventListenerInterface_onDestroyed(void* this, DestroyedEvent* destroyedEvent) {
    ((__typeof__(((DestroyedEventListenerInterface*) nullptr)->onDestroyed)) java_method_of(this, "onDestroyed"))(this, destroyedEvent);
}
#define DestroyedEventListenerInterface_onEvent EventListenerInterface_onEvent



#endif // ORG_ALLBINARY_GAME_COMBAT_DESTROY_EVENT_DESTROYEDEVENTLISTENERINTERFACE_H
