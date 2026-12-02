#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPEVENTHANDLER_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPEVENTHANDLER_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2022 AllBinary 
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
// package org.allbinary.media.graphics.geography.map

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct AllBinaryGameLayer AllBinaryGameLayer;
typedef struct EventListenerInterface EventListenerInterface;
typedef struct BasicEventHandler BasicEventHandler;
typedef struct EventStrings EventStrings;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
#include "org/allbinary/logic/util/event/handler/BasicEventHandler.h"
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

typedef struct GeographicMapEventHandler GeographicMapEventHandler;
struct GeographicMapEventHandler {
    BasicEventHandler base;
    BasicArrayList* list;
};


GeographicMapEventHandler* GeographicMapEventHandler_new(void);

GeographicMapEventHandler* GeographicMapEventHandler_getInstance(void);

void GeographicMapEventHandler_init(GeographicMapEventHandler* this);

void GeographicMapEventHandler_addListener(GeographicMapEventHandler* this, AllBinaryGameLayer* gameLayer);

void GeographicMapEventHandler_removeAllListeners(GeographicMapEventHandler* this);

void GeographicMapEventHandler_removeListener(GeographicMapEventHandler* this, EventListenerInterface* eventListenerInterface);

void GeographicMapEventHandler_fireEvent(GeographicMapEventHandler* this);
#define GeographicMapEventHandler_new0 GeographicMapEventHandler_new
#define GeographicMapEventHandler_init0 GeographicMapEventHandler_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapEventHandler_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeographicMapEventHandler_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPEVENTHANDLER_H
