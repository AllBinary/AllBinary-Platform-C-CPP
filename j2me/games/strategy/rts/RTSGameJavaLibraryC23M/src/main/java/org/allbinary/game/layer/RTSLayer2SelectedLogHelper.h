#ifndef ORG_ALLBINARY_GAME_LAYER_RTSLAYER2SELECTEDLOGHELPER_H
#define ORG_ALLBINARY_GAME_LAYER_RTSLAYER2SELECTEDLOGHELPER_H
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
typedef struct RTSLayer2LogHelper RTSLayer2LogHelper;
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct LogUtil LogUtil;
typedef struct StringMaker StringMaker;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/RTSLayer2LogHelper.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSLayer2SelectedLogHelper RTSLayer2SelectedLogHelper;
struct RTSLayer2SelectedLogHelper {
    RTSLayer2LogHelper base;
    LogUtil* logUtil;
    const char* TRACK_TO_FIRE_OR_MOVE;
    const char* BUILDING_CHASE;
};


RTSLayer2SelectedLogHelper* RTSLayer2SelectedLogHelper_new(void);
void RTSLayer2SelectedLogHelper_init(RTSLayer2SelectedLogHelper* this);

RTSLayer2SelectedLogHelper* RTSLayer2SelectedLogHelper_getInstance(void);

void RTSLayer2SelectedLogHelper_steeringUp(RTSLayer2SelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface);

void RTSLayer2SelectedLogHelper_steeringFireOrStop(RTSLayer2SelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface);

void RTSLayer2SelectedLogHelper_buildingAbove(RTSLayer2SelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface);

void RTSLayer2SelectedLogHelper_buildingChaseLeft(RTSLayer2SelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface, int32_t angle);

void RTSLayer2SelectedLogHelper_buildingChaseRight(RTSLayer2SelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface, int32_t angle);

void RTSLayer2SelectedLogHelper_buildingDown(RTSLayer2SelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface);

void RTSLayer2SelectedLogHelper_buildingChaseDown(RTSLayer2SelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface, int32_t angle);

void RTSLayer2SelectedLogHelper_buildingChaseUp(RTSLayer2SelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface, int32_t angle);

void RTSLayer2SelectedLogHelper_buildingLeft(RTSLayer2SelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface);

void RTSLayer2SelectedLogHelper_buildingRight(RTSLayer2SelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSLayer2SelectedLogHelper_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RTSLayer2SelectedLogHelper_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_RTSLAYER2SELECTEDLOGHELPER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_RTSLAYER2SELECTEDLOGHELPER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_RTSLAYER2SELECTEDLOGHELPER_H_AFTER_STRUCT

#include "org/allbinary/game/layer/RTSLayer2LogHelper.h"

#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_RTSLAYER2SELECTEDLOGHELPER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
