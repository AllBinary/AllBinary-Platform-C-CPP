#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_EVENT_GEOGRAPHICMAPCELLPOSITIONEVENTUTIL_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_EVENT_GEOGRAPHICMAPCELLPOSITIONEVENTUTIL_H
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
typedef struct GeographicMapCellPositionEventHandler GeographicMapCellPositionEventHandler;
typedef struct CellPositionFactory CellPositionFactory;
typedef struct GeographicMapCellPositionTracking GeographicMapCellPositionTracking;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeographicMapCellPositionEventUtil GeographicMapCellPositionEventUtil;
struct GeographicMapCellPositionEventUtil {
    GeographicMapCellPositionEvent* geographicMapCellPositionEvent;
    GeographicMapCellPositionEventHandler* geographicMapCellPositionEventHandler;
};


GeographicMapCellPositionEventUtil* GeographicMapCellPositionEventUtil_new(void* anyType);

void GeographicMapCellPositionEventUtil_init(GeographicMapCellPositionEventUtil* this, void* anyType);

void GeographicMapCellPositionEventUtil_update(GeographicMapCellPositionEventUtil* this, GeographicMapCellPositionTracking* geographicMapCellPositionTracking);

void GeographicMapCellPositionEventUtil_remove(GeographicMapCellPositionEventUtil* this, GeographicMapCellPositionTracking* geographicMapCellPositionTracking);
#define GeographicMapCellPositionEventUtil_new1 GeographicMapCellPositionEventUtil_new
#define GeographicMapCellPositionEventUtil_init1 GeographicMapCellPositionEventUtil_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapCellPositionEventUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeographicMapCellPositionEventUtil_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_EVENT_GEOGRAPHICMAPCELLPOSITIONEVENTUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_EVENT_GEOGRAPHICMAPCELLPOSITIONEVENTUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_EVENT_GEOGRAPHICMAPCELLPOSITIONEVENTUTIL_H_AFTER_STRUCT


#if __has_include("org/allbinary/media/graphics/geography/map/event/GeographicMapCellPositionEvent.h")
#include "org/allbinary/media/graphics/geography/map/event/GeographicMapCellPositionEvent.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/event/GeographicMapCellPositionEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/event/GeographicMapCellPositionEventHandler.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_EVENT_GEOGRAPHICMAPCELLPOSITIONEVENTUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
