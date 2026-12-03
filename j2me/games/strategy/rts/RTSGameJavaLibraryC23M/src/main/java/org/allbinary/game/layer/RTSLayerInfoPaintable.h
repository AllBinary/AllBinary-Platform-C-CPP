#ifndef ORG_ALLBINARY_GAME_LAYER_RTSLAYERINFOPAINTABLE_H
#define ORG_ALLBINARY_GAME_LAYER_RTSLAYERINFOPAINTABLE_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2003 AllBinary 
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
// package org.allbinary.game.layer

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct SelectionHudPaintable SelectionHudPaintable;
typedef struct Graphics Graphics;
typedef struct InitUpdatePaintable InitUpdatePaintable;
typedef struct NullInitUpdatePaintable NullInitUpdatePaintable;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/graphics/paint/InitUpdatePaintable.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSLayerInfoPaintable RTSLayerInfoPaintable;
struct RTSLayerInfoPaintable {
    InitUpdatePaintable base;
    InitUpdatePaintable* initUpdatePaintable;
};


RTSLayerInfoPaintable* RTSLayerInfoPaintable_new(void);

void RTSLayerInfoPaintable_init(RTSLayerInfoPaintable* this);

void RTSLayerInfoPaintable_update(RTSLayerInfoPaintable* this);

void RTSLayerInfoPaintable_paint(RTSLayerInfoPaintable* this, Graphics* graphics);

void RTSLayerInfoPaintable_updateRTSLayerInfoInit(RTSLayerInfoPaintable* this, InitUpdatePaintable* hudPaintable);

void RTSLayerInfoPaintable_updateRTSLayerInfoSelection(RTSLayerInfoPaintable* this, SelectionHudPaintable* hudPaintable);
#define RTSLayerInfoPaintable_new0 RTSLayerInfoPaintable_new
#define RTSLayerInfoPaintable_init0 RTSLayerInfoPaintable_init
#ifndef RTSLayerInfoPaintable_setBasicColorP
#define RTSLayerInfoPaintable_setBasicColorP Paintable_setBasicColorP
#endif
#ifndef RTSLayerInfoPaintable_paintThreed
#define RTSLayerInfoPaintable_paintThreed Paintable_paintThreed
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSLayerInfoPaintable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RTSLayerInfoPaintable_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_RTSLAYERINFOPAINTABLE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_RTSLAYERINFOPAINTABLE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_RTSLAYERINFOPAINTABLE_H_AFTER_STRUCT

#include "org/allbinary/graphics/paint/InitUpdatePaintable.h"



#endif // ORG_ALLBINARY_GAME_LAYER_RTSLAYERINFOPAINTABLE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
