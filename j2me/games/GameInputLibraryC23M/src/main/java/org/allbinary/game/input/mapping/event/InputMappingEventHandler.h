#ifndef ORG_ALLBINARY_GAME_INPUT_MAPPING_EVENT_INPUTMAPPINGEVENTHANDLER_H
#define ORG_ALLBINARY_GAME_INPUT_MAPPING_EVENT_INPUTMAPPINGEVENTHANDLER_H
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
// package org.allbinary.game.input.mapping.event

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct InputMappingEventListenerInterface InputMappingEventListenerInterface;
typedef struct InputMappingEvent InputMappingEvent;
typedef struct AllBinaryEventObject AllBinaryEventObject;
typedef struct EventListenerInterface EventListenerInterface;
typedef struct BasicEventHandler BasicEventHandler;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/logic/util/event/handler/BasicEventHandler.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct InputMappingEventHandler InputMappingEventHandler;
struct InputMappingEventHandler {
    BasicEventHandler base;
};


InputMappingEventHandler* InputMappingEventHandler_new(void);

void InputMappingEventHandler_init(InputMappingEventHandler* this);

InputMappingEventHandler* InputMappingEventHandler_getInstance(void);

void InputMappingEventHandler_process(InputMappingEventHandler* this, AllBinaryEventObject* eventObject, EventListenerInterface* eventListenerInterface);
#define InputMappingEventHandler_new0 InputMappingEventHandler_new
#define InputMappingEventHandler_init0 InputMappingEventHandler_init
#ifndef InputMappingEventHandler_toString
#define InputMappingEventHandler_toString BasicEventHandler_toString
#endif
#ifndef InputMappingEventHandler_removeAllListeners
#define InputMappingEventHandler_removeAllListeners BasicEventHandler_removeAllListeners
#endif
#ifndef InputMappingEventHandler_addListenerSingleThreaded
#define InputMappingEventHandler_addListenerSingleThreaded BasicEventHandler_addListenerSingleThreaded
#endif
#ifndef InputMappingEventHandler_addListenerInterface
#define InputMappingEventHandler_addListenerInterface BasicEventHandler_addListenerInterface
#endif
#ifndef InputMappingEventHandler_removeListenerSingleThreaded
#define InputMappingEventHandler_removeListenerSingleThreaded BasicEventHandler_removeListenerSingleThreaded
#endif
#ifndef InputMappingEventHandler_removeListener
#define InputMappingEventHandler_removeListener BasicEventHandler_removeListener
#endif
#ifndef InputMappingEventHandler_fireEvent
#define InputMappingEventHandler_fireEvent BasicEventHandler_fireEvent
#endif
#ifndef InputMappingEventHandler_getEventListenerInterfaceListP
#define InputMappingEventHandler_getEventListenerInterfaceListP BasicEventHandler_getEventListenerInterfaceListP
#endif
#ifndef InputMappingEventHandler_addListeners
#define InputMappingEventHandler_addListeners BasicEventHandler_addListeners
#endif
#ifndef InputMappingEventHandler_removeListeners
#define InputMappingEventHandler_removeListeners BasicEventHandler_removeListeners
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void InputMappingEventHandler_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void InputMappingEventHandler_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_MAPPING_EVENT_INPUTMAPPINGEVENTHANDLER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_MAPPING_EVENT_INPUTMAPPINGEVENTHANDLER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_MAPPING_EVENT_INPUTMAPPINGEVENTHANDLER_H_AFTER_STRUCT

#include "org/allbinary/logic/util/event/handler/BasicEventHandler.h"



#endif // ORG_ALLBINARY_GAME_INPUT_MAPPING_EVENT_INPUTMAPPINGEVENTHANDLER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
