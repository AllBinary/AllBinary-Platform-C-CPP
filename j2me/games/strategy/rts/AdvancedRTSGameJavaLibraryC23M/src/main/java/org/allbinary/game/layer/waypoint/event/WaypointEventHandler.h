#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_EVENT_WAYPOINTEVENTHANDLER_H
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_EVENT_WAYPOINTEVENTHANDLER_H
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
// package org.allbinary.game.layer.waypoint.event

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct WaypointEventListenerInterface WaypointEventListenerInterface;
typedef struct RTSLayerEvent RTSLayerEvent;
typedef struct AllBinaryEventObject AllBinaryEventObject;
typedef struct EventListenerInterface EventListenerInterface;
typedef struct BasicEventHandler BasicEventHandler;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/logic/util/event/handler/BasicEventHandler.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct WaypointEventHandler WaypointEventHandler;
struct WaypointEventHandler {
    BasicEventHandler base;
};


WaypointEventHandler* WaypointEventHandler_new(void);

void WaypointEventHandler_init(WaypointEventHandler* this);

void WaypointEventHandler_process(WaypointEventHandler* this, AllBinaryEventObject* eventObject, EventListenerInterface* eventListenerInterface);
#define WaypointEventHandler_new0 WaypointEventHandler_new
#define WaypointEventHandler_init0 WaypointEventHandler_init
#ifndef WaypointEventHandler_toString
#define WaypointEventHandler_toString BasicEventHandler_toString
#endif
#ifndef WaypointEventHandler_removeAllListeners
#define WaypointEventHandler_removeAllListeners BasicEventHandler_removeAllListeners
#endif
#ifndef WaypointEventHandler_addListenerSingleThreaded
#define WaypointEventHandler_addListenerSingleThreaded BasicEventHandler_addListenerSingleThreaded
#endif
#ifndef WaypointEventHandler_addListenerInterface
#define WaypointEventHandler_addListenerInterface BasicEventHandler_addListenerInterface
#endif
#ifndef WaypointEventHandler_removeListenerSingleThreaded
#define WaypointEventHandler_removeListenerSingleThreaded BasicEventHandler_removeListenerSingleThreaded
#endif
#ifndef WaypointEventHandler_removeListener
#define WaypointEventHandler_removeListener BasicEventHandler_removeListener
#endif
#ifndef WaypointEventHandler_fireEvent
#define WaypointEventHandler_fireEvent BasicEventHandler_fireEvent
#endif
#ifndef WaypointEventHandler_getEventListenerInterfaceListP
#define WaypointEventHandler_getEventListenerInterfaceListP BasicEventHandler_getEventListenerInterfaceListP
#endif
#ifndef WaypointEventHandler_addListeners
#define WaypointEventHandler_addListeners BasicEventHandler_addListeners
#endif
#ifndef WaypointEventHandler_removeListeners
#define WaypointEventHandler_removeListeners BasicEventHandler_removeListeners
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void WaypointEventHandler_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void WaypointEventHandler_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_EVENT_WAYPOINTEVENTHANDLER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_EVENT_WAYPOINTEVENTHANDLER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_EVENT_WAYPOINTEVENTHANDLER_H_AFTER_STRUCT

#include "org/allbinary/logic/util/event/handler/BasicEventHandler.h"



#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_EVENT_WAYPOINTEVENTHANDLER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
