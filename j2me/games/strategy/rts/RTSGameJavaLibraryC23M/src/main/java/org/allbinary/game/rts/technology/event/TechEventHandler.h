#ifndef ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_EVENT_TECHEVENTHANDLER_H
#define ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_EVENT_TECHEVENTHANDLER_H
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
typedef struct TechEventListenerInterface TechEventListenerInterface;
typedef struct AllBinaryEventObject AllBinaryEventObject;
typedef struct EventListenerInterface EventListenerInterface;
typedef struct BasicEventHandler BasicEventHandler;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/logic/util/event/handler/BasicEventHandler.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct TechEventHandler TechEventHandler;
struct TechEventHandler {
    BasicEventHandler base;
};


TechEventHandler* TechEventHandler_new(void);

void TechEventHandler_init(TechEventHandler* this);

TechEventHandler* TechEventHandler_getInstance(void);

void TechEventHandler_process(TechEventHandler* this, AllBinaryEventObject* eventObject, EventListenerInterface* eventListenerInterface);
#define TechEventHandler_new0 TechEventHandler_new
#define TechEventHandler_init0 TechEventHandler_init
#ifndef TechEventHandler_toString
#define TechEventHandler_toString BasicEventHandler_toString
#endif
#ifndef TechEventHandler_removeListeners
#define TechEventHandler_removeListeners BasicEventHandler_removeListeners
#endif
#ifndef TechEventHandler_addListeners
#define TechEventHandler_addListeners BasicEventHandler_addListeners
#endif
#ifndef TechEventHandler_removeAllListeners
#define TechEventHandler_removeAllListeners BasicEventHandler_removeAllListeners
#endif
#ifndef TechEventHandler_addListenerInterface
#define TechEventHandler_addListenerInterface BasicEventHandler_addListenerInterface
#endif
#ifndef TechEventHandler_addListenerSingleThreaded
#define TechEventHandler_addListenerSingleThreaded BasicEventHandler_addListenerSingleThreaded
#endif
#ifndef TechEventHandler_getEventListenerInterfaceListP
#define TechEventHandler_getEventListenerInterfaceListP BasicEventHandler_getEventListenerInterfaceListP
#endif
#ifndef TechEventHandler_removeListenerSingleThreaded
#define TechEventHandler_removeListenerSingleThreaded BasicEventHandler_removeListenerSingleThreaded
#endif
#ifndef TechEventHandler_fireEvent
#define TechEventHandler_fireEvent BasicEventHandler_fireEvent
#endif
#ifndef TechEventHandler_removeListener
#define TechEventHandler_removeListener BasicEventHandler_removeListener
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void TechEventHandler_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void TechEventHandler_register(void);


#endif // ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_EVENT_TECHEVENTHANDLER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_EVENT_TECHEVENTHANDLER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_EVENT_TECHEVENTHANDLER_H_AFTER_STRUCT

#include "org/allbinary/logic/util/event/handler/BasicEventHandler.h"



#endif // ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_EVENT_TECHEVENTHANDLER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
