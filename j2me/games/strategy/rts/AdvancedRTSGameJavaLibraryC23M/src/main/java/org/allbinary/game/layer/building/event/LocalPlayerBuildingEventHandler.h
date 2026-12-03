#ifndef ORG_ALLBINARY_GAME_LAYER_BUILDING_EVENT_LOCALPLAYERBUILDINGEVENTHANDLER_H
#define ORG_ALLBINARY_GAME_LAYER_BUILDING_EVENT_LOCALPLAYERBUILDINGEVENTHANDLER_H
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

typedef struct LocalPlayerBuildingEventHandler LocalPlayerBuildingEventHandler;
struct LocalPlayerBuildingEventHandler {
    BasicEventHandler base;
};


LocalPlayerBuildingEventHandler* LocalPlayerBuildingEventHandler_new(void);

void LocalPlayerBuildingEventHandler_init(LocalPlayerBuildingEventHandler* this);

LocalPlayerBuildingEventHandler* LocalPlayerBuildingEventHandler_getInstance(void);

void LocalPlayerBuildingEventHandler_process(LocalPlayerBuildingEventHandler* this, AllBinaryEventObject* eventObject, EventListenerInterface* eventListenerInterface);
#define LocalPlayerBuildingEventHandler_new0 LocalPlayerBuildingEventHandler_new
#define LocalPlayerBuildingEventHandler_init0 LocalPlayerBuildingEventHandler_init
#ifndef LocalPlayerBuildingEventHandler_toString
#define LocalPlayerBuildingEventHandler_toString BasicEventHandler_toString
#endif
#ifndef LocalPlayerBuildingEventHandler_removeAllListeners
#define LocalPlayerBuildingEventHandler_removeAllListeners BasicEventHandler_removeAllListeners
#endif
#ifndef LocalPlayerBuildingEventHandler_addListenerSingleThreaded
#define LocalPlayerBuildingEventHandler_addListenerSingleThreaded BasicEventHandler_addListenerSingleThreaded
#endif
#ifndef LocalPlayerBuildingEventHandler_addListenerInterface
#define LocalPlayerBuildingEventHandler_addListenerInterface BasicEventHandler_addListenerInterface
#endif
#ifndef LocalPlayerBuildingEventHandler_removeListenerSingleThreaded
#define LocalPlayerBuildingEventHandler_removeListenerSingleThreaded BasicEventHandler_removeListenerSingleThreaded
#endif
#ifndef LocalPlayerBuildingEventHandler_removeListener
#define LocalPlayerBuildingEventHandler_removeListener BasicEventHandler_removeListener
#endif
#ifndef LocalPlayerBuildingEventHandler_fireEvent
#define LocalPlayerBuildingEventHandler_fireEvent BasicEventHandler_fireEvent
#endif
#ifndef LocalPlayerBuildingEventHandler_getEventListenerInterfaceListP
#define LocalPlayerBuildingEventHandler_getEventListenerInterfaceListP BasicEventHandler_getEventListenerInterfaceListP
#endif
#ifndef LocalPlayerBuildingEventHandler_addListeners
#define LocalPlayerBuildingEventHandler_addListeners BasicEventHandler_addListeners
#endif
#ifndef LocalPlayerBuildingEventHandler_removeListeners
#define LocalPlayerBuildingEventHandler_removeListeners BasicEventHandler_removeListeners
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void LocalPlayerBuildingEventHandler_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void LocalPlayerBuildingEventHandler_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_BUILDING_EVENT_LOCALPLAYERBUILDINGEVENTHANDLER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_BUILDING_EVENT_LOCALPLAYERBUILDINGEVENTHANDLER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_BUILDING_EVENT_LOCALPLAYERBUILDINGEVENTHANDLER_H_AFTER_STRUCT

#include "org/allbinary/logic/util/event/handler/BasicEventHandler.h"



#endif // ORG_ALLBINARY_GAME_LAYER_BUILDING_EVENT_LOCALPLAYERBUILDINGEVENTHANDLER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
