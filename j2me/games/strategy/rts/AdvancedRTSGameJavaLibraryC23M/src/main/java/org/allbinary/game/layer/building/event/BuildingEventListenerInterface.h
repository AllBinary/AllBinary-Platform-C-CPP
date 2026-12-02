#ifndef ORG_ALLBINARY_GAME_LAYER_BUILDING_EVENT_BUILDINGEVENTLISTENERINTERFACE_H
#define ORG_ALLBINARY_GAME_LAYER_BUILDING_EVENT_BUILDINGEVENTLISTENERINTERFACE_H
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
typedef struct RTSLayerEvent RTSLayerEvent;
typedef struct EventListenerInterface EventListenerInterface;
#include "org/allbinary/logic/util/event/EventListenerInterface.h"

typedef struct BuildingEventListenerInterface BuildingEventListenerInterface;
struct BuildingEventListenerInterface {
    void (*onBuildingEvent)(void* this, RTSLayerEvent* event);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BuildingEventListenerInterface_staticInit(void);

static inline void BuildingEventListenerInterface_onBuildingEvent(void* this, RTSLayerEvent* event) {
    ((__typeof__(((BuildingEventListenerInterface*) nullptr)->onBuildingEvent)) java_method_of(this, "onBuildingEvent"))(this, event);
}


#endif // ORG_ALLBINARY_GAME_LAYER_BUILDING_EVENT_BUILDINGEVENTLISTENERINTERFACE_H
