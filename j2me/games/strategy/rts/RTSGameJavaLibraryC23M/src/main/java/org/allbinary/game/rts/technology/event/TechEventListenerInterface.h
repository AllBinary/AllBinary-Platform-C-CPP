#ifndef ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_EVENT_TECHEVENTLISTENERINTERFACE_H
#define ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_EVENT_TECHEVENTLISTENERINTERFACE_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2002 AllBinary 
 *  
 * By agreeing to this license you and any business entity you represent are 
 * legally bound to the AllBinary Open License Version 1 legal agreement. 
 *  
 * You may obtain the AllBinary Open License Version 1 legal agreement from 
 * AllBinary or the root directory of AllBinary's AllBinary Platform repository. 
 *  
 * Created By: Travis Berthelot  
 */
// Generated Code Do Not Modify
// package org.allbinary.game.rts.technology.event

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
#include "org/allbinary/logic/util/event/EventListenerInterface.h"

typedef struct TechEventListenerInterface TechEventListenerInterface;
struct TechEventListenerInterface {
    void (*onTechEvent)(void* this, AllBinaryEventObject* event);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void TechEventListenerInterface_staticInit(void);

static inline void TechEventListenerInterface_onTechEvent(void* this, AllBinaryEventObject* event) {
    ((__typeof__(((TechEventListenerInterface*) nullptr)->onTechEvent)) java_method_of(this, "onTechEvent"))(this, event);
}


#endif // ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_EVENT_TECHEVENTLISTENERINTERFACE_H
