#ifndef ORG_ALLBINARY_GAME_INPUT_FORM_PRIMARYWAYPOINTHELPER_H
#define ORG_ALLBINARY_GAME_INPUT_FORM_PRIMARYWAYPOINTHELPER_H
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
// package org.allbinary.game.input.form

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
typedef struct WaypointLayer WaypointLayer;
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif

typedef struct PrimaryWaypointHelper PrimaryWaypointHelper;
struct PrimaryWaypointHelper {
    PathFindingLayerInterface* waypointLayer;
};


PrimaryWaypointHelper* PrimaryWaypointHelper_new(void);

PrimaryWaypointHelper* PrimaryWaypointHelper_getInstance(void);

void PrimaryWaypointHelper_init(PrimaryWaypointHelper* this);

PathFindingLayerInterface* PrimaryWaypointHelper_getWaypointLayer(PrimaryWaypointHelper* this);

void PrimaryWaypointHelper_setWaypointLayer(PrimaryWaypointHelper* this, WaypointLayer* waypointLayer);
#define PrimaryWaypointHelper_new0 PrimaryWaypointHelper_new
#define PrimaryWaypointHelper_init0 PrimaryWaypointHelper_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PrimaryWaypointHelper_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PrimaryWaypointHelper_register(void);

#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif

#endif // ORG_ALLBINARY_GAME_INPUT_FORM_PRIMARYWAYPOINTHELPER_H
