#ifndef ORG_ALLBINARY_GAME_LAYER_RTSLAYEREVENT_H
#define ORG_ALLBINARY_GAME_LAYER_RTSLAYEREVENT_H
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
// package org.allbinary.game.layer

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct NullPathFindingLayer NullPathFindingLayer;
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct StringMaker StringMaker;
typedef struct AllBinaryEventObject AllBinaryEventObject;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/logic/util/event/AllBinaryEventObject.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSLayerEvent RTSLayerEvent;
struct RTSLayerEvent {
    AllBinaryEventObject base;
    PathFindingLayerInterface* rtsLayer;
};


RTSLayerEvent* RTSLayerEvent_new(PathFindingLayerInterface* rtsLayer);

void RTSLayerEvent_init(RTSLayerEvent* this, PathFindingLayerInterface* rtsLayer);

const char* RTSLayerEvent_toString(RTSLayerEvent* this);

PathFindingLayerInterface* RTSLayerEvent_getRtsLayer(RTSLayerEvent* this);

void RTSLayerEvent_setRtsLayer(RTSLayerEvent* this, PathFindingLayerInterface* rtsLayer);
#define RTSLayerEvent_new1 RTSLayerEvent_new
#define RTSLayerEvent_init1 RTSLayerEvent_init
#ifndef RTSLayerEvent_getSource
#define RTSLayerEvent_getSource AllBinaryEventObject_getSource
#endif
#ifndef RTSLayerEvent_setSource
#define RTSLayerEvent_setSource AllBinaryEventObject_setSource
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSLayerEvent_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RTSLayerEvent_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_RTSLAYEREVENT_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_RTSLAYEREVENT_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_RTSLAYEREVENT_H_AFTER_STRUCT

#include "org/allbinary/logic/util/event/AllBinaryEventObject.h"

#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_RTSLAYEREVENT_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
