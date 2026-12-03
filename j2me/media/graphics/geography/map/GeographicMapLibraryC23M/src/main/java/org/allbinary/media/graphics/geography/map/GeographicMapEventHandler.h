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
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/logic/util/event/handler/BasicEventHandler.h"
#pragma pop_macro("C23_STRUCT_ONLY")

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
#ifndef GeographicMapEventHandler_toString
#define GeographicMapEventHandler_toString BasicEventHandler_toString
#endif
#ifndef GeographicMapEventHandler_process
#define GeographicMapEventHandler_process BasicEventHandler_process
#endif
#ifndef GeographicMapEventHandler_removeListeners
#define GeographicMapEventHandler_removeListeners BasicEventHandler_removeListeners
#endif
#ifndef GeographicMapEventHandler_addListeners
#define GeographicMapEventHandler_addListeners BasicEventHandler_addListeners
#endif
#ifndef GeographicMapEventHandler_addListenerInterface
#define GeographicMapEventHandler_addListenerInterface BasicEventHandler_addListenerInterface
#endif
#ifndef GeographicMapEventHandler_addListenerSingleThreaded
#define GeographicMapEventHandler_addListenerSingleThreaded BasicEventHandler_addListenerSingleThreaded
#endif
#ifndef GeographicMapEventHandler_getEventListenerInterfaceListP
#define GeographicMapEventHandler_getEventListenerInterfaceListP BasicEventHandler_getEventListenerInterfaceListP
#endif
#ifndef GeographicMapEventHandler_removeListenerSingleThreaded
#define GeographicMapEventHandler_removeListenerSingleThreaded BasicEventHandler_removeListenerSingleThreaded
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapEventHandler_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeographicMapEventHandler_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPEVENTHANDLER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPEVENTHANDLER_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPEVENTHANDLER_H_AFTER_STRUCT

#include "org/allbinary/logic/util/event/handler/BasicEventHandler.h"

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPEVENTHANDLER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
