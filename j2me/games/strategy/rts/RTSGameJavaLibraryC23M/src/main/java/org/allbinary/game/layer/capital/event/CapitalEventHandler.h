#ifndef ORG_ALLBINARY_GAME_LAYER_CAPITAL_EVENT_CAPITALEVENTHANDLER_H
#define ORG_ALLBINARY_GAME_LAYER_CAPITAL_EVENT_CAPITALEVENTHANDLER_H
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
// package org.allbinary.game.layer.capital.event

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct CapitalEventListenerInterface CapitalEventListenerInterface;
typedef struct CapitalEvent CapitalEvent;
typedef struct AllBinaryEventObject AllBinaryEventObject;
typedef struct EventListenerInterface EventListenerInterface;
typedef struct BasicEventHandler BasicEventHandler;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/logic/util/event/handler/BasicEventHandler.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct CapitalEventHandler CapitalEventHandler;
struct CapitalEventHandler {
    BasicEventHandler base;
};


CapitalEventHandler* CapitalEventHandler_new(void);

void CapitalEventHandler_init(CapitalEventHandler* this);

void CapitalEventHandler_process(CapitalEventHandler* this, AllBinaryEventObject* eventObject, EventListenerInterface* eventListenerInterface);
#define CapitalEventHandler_new0 CapitalEventHandler_new
#define CapitalEventHandler_init0 CapitalEventHandler_init
#ifndef CapitalEventHandler_toString
#define CapitalEventHandler_toString BasicEventHandler_toString
#endif
#ifndef CapitalEventHandler_removeListener
#define CapitalEventHandler_removeListener BasicEventHandler_removeListener
#endif
#ifndef CapitalEventHandler_removeListenerSingleThreaded
#define CapitalEventHandler_removeListenerSingleThreaded BasicEventHandler_removeListenerSingleThreaded
#endif
#ifndef CapitalEventHandler_getEventListenerInterfaceListP
#define CapitalEventHandler_getEventListenerInterfaceListP BasicEventHandler_getEventListenerInterfaceListP
#endif
#ifndef CapitalEventHandler_addListeners
#define CapitalEventHandler_addListeners BasicEventHandler_addListeners
#endif
#ifndef CapitalEventHandler_removeAllListeners
#define CapitalEventHandler_removeAllListeners BasicEventHandler_removeAllListeners
#endif
#ifndef CapitalEventHandler_addListenerInterface
#define CapitalEventHandler_addListenerInterface BasicEventHandler_addListenerInterface
#endif
#ifndef CapitalEventHandler_removeListeners
#define CapitalEventHandler_removeListeners BasicEventHandler_removeListeners
#endif
#ifndef CapitalEventHandler_addListenerSingleThreaded
#define CapitalEventHandler_addListenerSingleThreaded BasicEventHandler_addListenerSingleThreaded
#endif
#ifndef CapitalEventHandler_fireEvent
#define CapitalEventHandler_fireEvent BasicEventHandler_fireEvent
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void CapitalEventHandler_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void CapitalEventHandler_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_CAPITAL_EVENT_CAPITALEVENTHANDLER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_CAPITAL_EVENT_CAPITALEVENTHANDLER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_CAPITAL_EVENT_CAPITALEVENTHANDLER_H_AFTER_STRUCT

#include "org/allbinary/logic/util/event/handler/BasicEventHandler.h"



#endif // ORG_ALLBINARY_GAME_LAYER_CAPITAL_EVENT_CAPITALEVENTHANDLER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
