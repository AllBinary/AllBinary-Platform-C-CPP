#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_EVENT_WAYPOINTEVENTLISTENERINTERFACE_H
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_EVENT_WAYPOINTEVENTLISTENERINTERFACE_H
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
typedef struct RTSLayerEvent RTSLayerEvent;
typedef struct EventListenerInterface EventListenerInterface;
#include "org/allbinary/logic/util/event/EventListenerInterface.h"

typedef struct WaypointEventListenerInterface WaypointEventListenerInterface;
struct WaypointEventListenerInterface {
    void (*onWaypointEvent)(void* this, RTSLayerEvent* event);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void WaypointEventListenerInterface_staticInit(void);

static inline void WaypointEventListenerInterface_onWaypointEvent(void* this, RTSLayerEvent* event) {
    ((__typeof__(((WaypointEventListenerInterface*) nullptr)->onWaypointEvent)) java_method_of(this, "onWaypointEvent"))(this, event);
}


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_EVENT_WAYPOINTEVENTLISTENERINTERFACE_H
