#ifndef ORG_ALLBINARY_GAME_LAYER_RTSLAYER2LOGHELPER_H
#define ORG_ALLBINARY_GAME_LAYER_RTSLAYER2LOGHELPER_H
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
// package org.allbinary.game.layer

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSLayer2LogHelper RTSLayer2LogHelper;
struct RTSLayer2LogHelper {
    char unused;
};


RTSLayer2LogHelper* RTSLayer2LogHelper_new(void);
void RTSLayer2LogHelper_init(RTSLayer2LogHelper* this);

RTSLayer2LogHelper* RTSLayer2LogHelper_getInstance(void);

void RTSLayer2LogHelper_steeringUp(RTSLayer2LogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface);

void RTSLayer2LogHelper_steeringFireOrStop(RTSLayer2LogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface);

void RTSLayer2LogHelper_buildingAbove(RTSLayer2LogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface);

void RTSLayer2LogHelper_buildingChaseLeft(RTSLayer2LogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface, int32_t angle);

void RTSLayer2LogHelper_buildingChaseRight(RTSLayer2LogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface, int32_t angle);

void RTSLayer2LogHelper_buildingDown(RTSLayer2LogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface);

void RTSLayer2LogHelper_buildingChaseDown(RTSLayer2LogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface, int32_t angle);

void RTSLayer2LogHelper_buildingChaseUp(RTSLayer2LogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface, int32_t angle);

void RTSLayer2LogHelper_buildingLeft(RTSLayer2LogHelper* this);

void RTSLayer2LogHelper_buildingRight(RTSLayer2LogHelper* this);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSLayer2LogHelper_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RTSLayer2LogHelper_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_RTSLAYER2LOGHELPER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_RTSLAYER2LOGHELPER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_RTSLAYER2LOGHELPER_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GAME_LAYER_RTSLAYER2LOGHELPER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
