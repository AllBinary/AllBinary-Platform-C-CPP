#ifndef ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCEINFOHUDPAINTABLE_H
#define ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCEINFOHUDPAINTABLE_H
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
// package org.allbinary.game.layer.geological.resources

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct GeologicalGeographicMapCellPosition GeologicalGeographicMapCellPosition;
typedef struct Font Font;
typedef struct Graphics Graphics;
typedef struct RTSLayer RTSLayer;
typedef struct WaypointInfoHudPaintable WaypointInfoHudPaintable;
typedef struct BasicArrayList BasicArrayList;
typedef struct KeyValueDrawCharArray KeyValueDrawCharArray;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/waypoint/WaypointInfoHudPaintable.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeologicalResourceInfoHudPaintable GeologicalResourceInfoHudPaintable;
struct GeologicalResourceInfoHudPaintable {
    WaypointInfoHudPaintable base;
    KeyValueDrawCharArray* keyvalueDrawString;
    int32_t fontHeight;
};


GeologicalResourceInfoHudPaintable* GeologicalResourceInfoHudPaintable_new(void);

void GeologicalResourceInfoHudPaintable_init(GeologicalResourceInfoHudPaintable* this);

void GeologicalResourceInfoHudPaintable_updateMeasurement(GeologicalResourceInfoHudPaintable* this, Graphics* graphics);

void GeologicalResourceInfoHudPaintable_updateSelectionInfo(GeologicalResourceInfoHudPaintable* this);

void GeologicalResourceInfoHudPaintable_paint(GeologicalResourceInfoHudPaintable* this, Graphics* graphics);
#define GeologicalResourceInfoHudPaintable_new0 GeologicalResourceInfoHudPaintable_new
#define GeologicalResourceInfoHudPaintable_init0 GeologicalResourceInfoHudPaintable_init
#ifndef GeologicalResourceInfoHudPaintable_setRtsLayer
#define GeologicalResourceInfoHudPaintable_setRtsLayer WaypointInfoHudPaintable_setRtsLayer
#endif
#ifndef GeologicalResourceInfoHudPaintable_getRtsLayer
#define GeologicalResourceInfoHudPaintable_getRtsLayer WaypointInfoHudPaintable_getRtsLayer
#endif
#ifndef GeologicalResourceInfoHudPaintable_update
#define GeologicalResourceInfoHudPaintable_update SelectionHudPaintable_update
#endif
#ifndef GeologicalResourceInfoHudPaintable_updateInfo
#define GeologicalResourceInfoHudPaintable_updateInfo SelectionHudPaintable_updateInfo
#endif
#ifndef GeologicalResourceInfoHudPaintable_getPrimitiveLongUtil
#define GeologicalResourceInfoHudPaintable_getPrimitiveLongUtil SelectionHudPaintable_getPrimitiveLongUtil
#endif
#ifndef GeologicalResourceInfoHudPaintable_setAnimationInterface
#define GeologicalResourceInfoHudPaintable_setAnimationInterface SelectionHudPaintable_setAnimationInterface
#endif
#ifndef GeologicalResourceInfoHudPaintable_getAnimationInterface
#define GeologicalResourceInfoHudPaintable_getAnimationInterface SelectionHudPaintable_getAnimationInterface
#endif
#ifndef GeologicalResourceInfoHudPaintable_setName
#define GeologicalResourceInfoHudPaintable_setName SelectionHudPaintable_setName
#endif
#ifndef GeologicalResourceInfoHudPaintable_getName
#define GeologicalResourceInfoHudPaintable_getName SelectionHudPaintable_getName
#endif
#ifndef GeologicalResourceInfoHudPaintable_setBasicColorP
#define GeologicalResourceInfoHudPaintable_setBasicColorP SelectionHudPaintable_setBasicColorP
#endif
#ifndef GeologicalResourceInfoHudPaintable_getBasicColorP
#define GeologicalResourceInfoHudPaintable_getBasicColorP SelectionHudPaintable_getBasicColorP
#endif
#ifndef GeologicalResourceInfoHudPaintable_setColor
#define GeologicalResourceInfoHudPaintable_setColor SelectionHudPaintable_setColor
#endif
#ifndef GeologicalResourceInfoHudPaintable_getColor
#define GeologicalResourceInfoHudPaintable_getColor SelectionHudPaintable_getColor
#endif
#ifndef GeologicalResourceInfoHudPaintable_getWidth
#define GeologicalResourceInfoHudPaintable_getWidth SelectionHudPaintable_getWidth
#endif
#ifndef GeologicalResourceInfoHudPaintable_setHeight
#define GeologicalResourceInfoHudPaintable_setHeight SelectionHudPaintable_setHeight
#endif
#ifndef GeologicalResourceInfoHudPaintable_getHeight
#define GeologicalResourceInfoHudPaintable_getHeight SelectionHudPaintable_getHeight
#endif
#ifndef GeologicalResourceInfoHudPaintable_getX
#define GeologicalResourceInfoHudPaintable_getX SelectionHudPaintable_getX
#endif
#ifndef GeologicalResourceInfoHudPaintable_update
#define GeologicalResourceInfoHudPaintable_update InitUpdatePaintable_update
#endif
#ifndef GeologicalResourceInfoHudPaintable_setBasicColorP
#define GeologicalResourceInfoHudPaintable_setBasicColorP Paintable_setBasicColorP
#endif
#ifndef GeologicalResourceInfoHudPaintable_paintThreed
#define GeologicalResourceInfoHudPaintable_paintThreed Paintable_paintThreed
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeologicalResourceInfoHudPaintable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeologicalResourceInfoHudPaintable_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCEINFOHUDPAINTABLE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCEINFOHUDPAINTABLE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCEINFOHUDPAINTABLE_H_AFTER_STRUCT

#include "org/allbinary/game/layer/waypoint/WaypointInfoHudPaintable.h"

#if __has_include("org/allbinary/graphics/draw/KeyValueDrawCharArray.h")
#include "org/allbinary/graphics/draw/KeyValueDrawCharArray.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCEINFOHUDPAINTABLE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
