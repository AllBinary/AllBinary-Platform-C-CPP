#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTINFOHUDPAINTABLE_H
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTINFOHUDPAINTABLE_H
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
// package org.allbinary.game.layer.waypoint

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct Font Font;
typedef struct Graphics Graphics;
typedef struct NullPathFindingLayer NullPathFindingLayer;
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct RTSLayer RTSLayer;
typedef struct SelectionHudPaintable SelectionHudPaintable;
typedef struct KeyValueDrawString KeyValueDrawString;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/SelectionHudPaintable.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct WaypointInfoHudPaintable WaypointInfoHudPaintable;
struct WaypointInfoHudPaintable {
    SelectionHudPaintable base;
    KeyValueDrawString* keyvalueDrawString;
    PathFindingLayerInterface* rtsLayerP;
    int32_t textLine2Y;
};


WaypointInfoHudPaintable* WaypointInfoHudPaintable_new(void);

void WaypointInfoHudPaintable_init(WaypointInfoHudPaintable* this);

void WaypointInfoHudPaintable_updateMeasurement(WaypointInfoHudPaintable* this, Graphics* graphics);

void WaypointInfoHudPaintable_updateSelectionInfo(WaypointInfoHudPaintable* this);

void WaypointInfoHudPaintable_setRtsLayer(WaypointInfoHudPaintable* this, RTSLayer* rtsLayer);

PathFindingLayerInterface* WaypointInfoHudPaintable_getRtsLayer(WaypointInfoHudPaintable* this);

void WaypointInfoHudPaintable_paint(WaypointInfoHudPaintable* this, Graphics* graphics);
#define WaypointInfoHudPaintable_new0 WaypointInfoHudPaintable_new
#define WaypointInfoHudPaintable_init0 WaypointInfoHudPaintable_init
#ifndef WaypointInfoHudPaintable_update
#define WaypointInfoHudPaintable_update SelectionHudPaintable_update
#endif
#ifndef WaypointInfoHudPaintable_updateInfo
#define WaypointInfoHudPaintable_updateInfo SelectionHudPaintable_updateInfo
#endif
#ifndef WaypointInfoHudPaintable_getPrimitiveLongUtil
#define WaypointInfoHudPaintable_getPrimitiveLongUtil SelectionHudPaintable_getPrimitiveLongUtil
#endif
#ifndef WaypointInfoHudPaintable_setAnimationInterface
#define WaypointInfoHudPaintable_setAnimationInterface SelectionHudPaintable_setAnimationInterface
#endif
#ifndef WaypointInfoHudPaintable_getAnimationInterface
#define WaypointInfoHudPaintable_getAnimationInterface SelectionHudPaintable_getAnimationInterface
#endif
#ifndef WaypointInfoHudPaintable_setName
#define WaypointInfoHudPaintable_setName SelectionHudPaintable_setName
#endif
#ifndef WaypointInfoHudPaintable_getName
#define WaypointInfoHudPaintable_getName SelectionHudPaintable_getName
#endif
#ifndef WaypointInfoHudPaintable_setBasicColorP
#define WaypointInfoHudPaintable_setBasicColorP SelectionHudPaintable_setBasicColorP
#endif
#ifndef WaypointInfoHudPaintable_getBasicColorP
#define WaypointInfoHudPaintable_getBasicColorP SelectionHudPaintable_getBasicColorP
#endif
#ifndef WaypointInfoHudPaintable_setColor
#define WaypointInfoHudPaintable_setColor SelectionHudPaintable_setColor
#endif
#ifndef WaypointInfoHudPaintable_getColor
#define WaypointInfoHudPaintable_getColor SelectionHudPaintable_getColor
#endif
#ifndef WaypointInfoHudPaintable_getWidth
#define WaypointInfoHudPaintable_getWidth SelectionHudPaintable_getWidth
#endif
#ifndef WaypointInfoHudPaintable_setHeight
#define WaypointInfoHudPaintable_setHeight SelectionHudPaintable_setHeight
#endif
#ifndef WaypointInfoHudPaintable_getHeight
#define WaypointInfoHudPaintable_getHeight SelectionHudPaintable_getHeight
#endif
#ifndef WaypointInfoHudPaintable_getX
#define WaypointInfoHudPaintable_getX SelectionHudPaintable_getX
#endif
#ifndef WaypointInfoHudPaintable_update
#define WaypointInfoHudPaintable_update InitUpdatePaintable_update
#endif
#ifndef WaypointInfoHudPaintable_setBasicColorP
#define WaypointInfoHudPaintable_setBasicColorP Paintable_setBasicColorP
#endif
#ifndef WaypointInfoHudPaintable_paintThreed
#define WaypointInfoHudPaintable_paintThreed Paintable_paintThreed
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void WaypointInfoHudPaintable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void WaypointInfoHudPaintable_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTINFOHUDPAINTABLE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTINFOHUDPAINTABLE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTINFOHUDPAINTABLE_H_AFTER_STRUCT

#include "org/allbinary/game/layer/SelectionHudPaintable.h"

#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif
#if __has_include("org/allbinary/graphics/draw/KeyValueDrawString.h")
#include "org/allbinary/graphics/draw/KeyValueDrawString.h"
#endif

#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTINFOHUDPAINTABLE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
