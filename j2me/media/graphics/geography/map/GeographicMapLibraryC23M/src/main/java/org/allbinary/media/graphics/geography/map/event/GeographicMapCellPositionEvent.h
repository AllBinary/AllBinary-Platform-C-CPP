#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_EVENT_GEOGRAPHICMAPCELLPOSITIONEVENT_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_EVENT_GEOGRAPHICMAPCELLPOSITIONEVENT_H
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
typedef struct CellPosition CellPosition;
typedef struct CellPositionFactory CellPositionFactory;
typedef struct StringMaker StringMaker;
typedef struct StringUtil StringUtil;
typedef struct AllBinaryEventObject AllBinaryEventObject;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/logic/util/event/AllBinaryEventObject.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeographicMapCellPositionEvent GeographicMapCellPositionEvent;
struct GeographicMapCellPositionEvent {
    AllBinaryEventObject base;
    CellPosition* geographicMapCellPosition;
};


GeographicMapCellPositionEvent* GeographicMapCellPositionEvent_new(void* anyType, CellPosition* geographicMapCellPosition);

void GeographicMapCellPositionEvent_init(GeographicMapCellPositionEvent* this, void* anyType, CellPosition* geographicMapCellPosition);

void GeographicMapCellPositionEvent_initMethod(GeographicMapCellPositionEvent* this, void* anyType);

void GeographicMapCellPositionEvent_setGeographicMapCellPosition(GeographicMapCellPositionEvent* this, GeographicMapCellPosition* geographicMapCellPosition);

GeographicMapCellPosition* GeographicMapCellPositionEvent_getGeographicMapCellPosition(GeographicMapCellPositionEvent* this);

const char* GeographicMapCellPositionEvent_toString(GeographicMapCellPositionEvent* this);
#define GeographicMapCellPositionEvent_new2 GeographicMapCellPositionEvent_new
#define GeographicMapCellPositionEvent_init2 GeographicMapCellPositionEvent_init
#ifndef GeographicMapCellPositionEvent_getSource
#define GeographicMapCellPositionEvent_getSource AllBinaryEventObject_getSource
#endif
#ifndef GeographicMapCellPositionEvent_setSource
#define GeographicMapCellPositionEvent_setSource AllBinaryEventObject_setSource
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapCellPositionEvent_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeographicMapCellPositionEvent_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_EVENT_GEOGRAPHICMAPCELLPOSITIONEVENT_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_EVENT_GEOGRAPHICMAPCELLPOSITIONEVENT_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_EVENT_GEOGRAPHICMAPCELLPOSITIONEVENT_H_AFTER_STRUCT

#include "org/allbinary/logic/util/event/AllBinaryEventObject.h"

#if __has_include("org/allbinary/graphics/CellPosition.h")
#include "org/allbinary/graphics/CellPosition.h"
#endif

#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_EVENT_GEOGRAPHICMAPCELLPOSITIONEVENT_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
