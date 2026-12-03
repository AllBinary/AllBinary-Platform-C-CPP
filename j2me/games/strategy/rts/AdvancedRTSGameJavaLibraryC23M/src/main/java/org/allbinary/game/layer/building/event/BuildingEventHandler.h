#ifndef ORG_ALLBINARY_GAME_LAYER_BUILDING_EVENT_BUILDINGEVENTHANDLER_H
#define ORG_ALLBINARY_GAME_LAYER_BUILDING_EVENT_BUILDINGEVENTHANDLER_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2006 AllBinary 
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
// package org.allbinary.game.layer.building.event

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct BuildingEventListenerInterface BuildingEventListenerInterface;
typedef struct RTSLayerEvent RTSLayerEvent;
typedef struct AllBinaryEventObject AllBinaryEventObject;
typedef struct EventListenerInterface EventListenerInterface;
typedef struct BasicEventHandler BasicEventHandler;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/logic/util/event/handler/BasicEventHandler.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct BuildingEventHandler BuildingEventHandler;
struct BuildingEventHandler {
    BasicEventHandler base;
};


BuildingEventHandler* BuildingEventHandler_new(void);

void BuildingEventHandler_init(BuildingEventHandler* this);

BuildingEventHandler* BuildingEventHandler_getInstance(void);

void BuildingEventHandler_process(BuildingEventHandler* this, AllBinaryEventObject* eventObject, EventListenerInterface* eventListenerInterface);
#define BuildingEventHandler_new0 BuildingEventHandler_new
#define BuildingEventHandler_init0 BuildingEventHandler_init
#ifndef BuildingEventHandler_toString
#define BuildingEventHandler_toString BasicEventHandler_toString
#endif
#ifndef BuildingEventHandler_removeAllListeners
#define BuildingEventHandler_removeAllListeners BasicEventHandler_removeAllListeners
#endif
#ifndef BuildingEventHandler_addListenerSingleThreaded
#define BuildingEventHandler_addListenerSingleThreaded BasicEventHandler_addListenerSingleThreaded
#endif
#ifndef BuildingEventHandler_addListenerInterface
#define BuildingEventHandler_addListenerInterface BasicEventHandler_addListenerInterface
#endif
#ifndef BuildingEventHandler_removeListenerSingleThreaded
#define BuildingEventHandler_removeListenerSingleThreaded BasicEventHandler_removeListenerSingleThreaded
#endif
#ifndef BuildingEventHandler_removeListener
#define BuildingEventHandler_removeListener BasicEventHandler_removeListener
#endif
#ifndef BuildingEventHandler_fireEvent
#define BuildingEventHandler_fireEvent BasicEventHandler_fireEvent
#endif
#ifndef BuildingEventHandler_getEventListenerInterfaceListP
#define BuildingEventHandler_getEventListenerInterfaceListP BasicEventHandler_getEventListenerInterfaceListP
#endif
#ifndef BuildingEventHandler_addListeners
#define BuildingEventHandler_addListeners BasicEventHandler_addListeners
#endif
#ifndef BuildingEventHandler_removeListeners
#define BuildingEventHandler_removeListeners BasicEventHandler_removeListeners
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BuildingEventHandler_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void BuildingEventHandler_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_BUILDING_EVENT_BUILDINGEVENTHANDLER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_BUILDING_EVENT_BUILDINGEVENTHANDLER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_BUILDING_EVENT_BUILDINGEVENTHANDLER_H_AFTER_STRUCT

#include "org/allbinary/logic/util/event/handler/BasicEventHandler.h"



#endif // ORG_ALLBINARY_GAME_LAYER_BUILDING_EVENT_BUILDINGEVENTHANDLER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
