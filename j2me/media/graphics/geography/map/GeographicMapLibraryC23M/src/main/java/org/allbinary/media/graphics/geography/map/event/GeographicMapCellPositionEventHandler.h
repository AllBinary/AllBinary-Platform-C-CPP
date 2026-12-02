#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_EVENT_GEOGRAPHICMAPCELLPOSITIONEVENTHANDLER_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_EVENT_GEOGRAPHICMAPCELLPOSITIONEVENTHANDLER_H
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
// package org.allbinary.media.graphics.geography.map.event

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct GeographicMapCellPositionEvent GeographicMapCellPositionEvent;
typedef struct GeographicMapCellPositionEventListenerInterface GeographicMapCellPositionEventListenerInterface;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct MiniMapLayer MiniMapLayer;
typedef struct AllBinaryEventObject AllBinaryEventObject;
typedef struct EventListenerInterface EventListenerInterface;
typedef struct EventStrings EventStrings;
typedef struct BasicEventHandler BasicEventHandler;
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#include "org/allbinary/logic/util/event/handler/BasicEventHandler.h"

typedef struct GeographicMapCellPositionEventHandler GeographicMapCellPositionEventHandler;
struct GeographicMapCellPositionEventHandler {
    BasicEventHandler base;
    BasicArrayList* list;
};


GeographicMapCellPositionEventHandler* GeographicMapCellPositionEventHandler_new(void);

GeographicMapCellPositionEventHandler* GeographicMapCellPositionEventHandler_getInstance(void);

void GeographicMapCellPositionEventHandler_init(GeographicMapCellPositionEventHandler* this);

void GeographicMapCellPositionEventHandler_addListener(GeographicMapCellPositionEventHandler* this, MiniMapLayer* miniMapLayer);

void GeographicMapCellPositionEventHandler_removeAllListeners(GeographicMapCellPositionEventHandler* this);

void GeographicMapCellPositionEventHandler_removeListener(GeographicMapCellPositionEventHandler* this, EventListenerInterface* eventListenerInterface);

void GeographicMapCellPositionEventHandler_fireEvent(GeographicMapCellPositionEventHandler* this, AllBinaryEventObject* eventObject);

void GeographicMapCellPositionEventHandler_fireRemoveEvent(GeographicMapCellPositionEventHandler* this, AllBinaryEventObject* eventObject);

void GeographicMapCellPositionEventHandler_process(GeographicMapCellPositionEventHandler* this, AllBinaryEventObject* eventObject, EventListenerInterface* eventListenerInterface);
#define GeographicMapCellPositionEventHandler_new0 GeographicMapCellPositionEventHandler_new
#define GeographicMapCellPositionEventHandler_init0 GeographicMapCellPositionEventHandler_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapCellPositionEventHandler_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeographicMapCellPositionEventHandler_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_EVENT_GEOGRAPHICMAPCELLPOSITIONEVENTHANDLER_H
