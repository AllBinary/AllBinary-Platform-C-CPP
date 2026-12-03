#ifndef ORG_ALLBINARY_GAME_LAYER_RTSLAYERLOGHELPER_H
#define ORG_ALLBINARY_GAME_LAYER_RTSLAYERLOGHELPER_H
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
typedef struct AngleInfo AngleInfo;
typedef struct NamedAngle NamedAngle;
typedef struct GeographicMapCellHistory GeographicMapCellHistory;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct BasicArrayList BasicArrayList;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSLayerLogHelper RTSLayerLogHelper;
struct RTSLayerLogHelper {
    char unused;
};


RTSLayerLogHelper* RTSLayerLogHelper_new(void);
void RTSLayerLogHelper_init(RTSLayerLogHelper* this);

RTSLayerLogHelper* RTSLayerLogHelper_getInstance(void);

void RTSLayerLogHelper_setClosestGeographicMapCellHistory(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, BasicArrayList* pathsList);

void RTSLayerLogHelper_trackTo(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, GeographicMapCellPosition* nextUnvisitedPathGeographicMapCellPosition, int32_t dx, int32_t dy, const char* reason);

void RTSLayerLogHelper_turnTo(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t dx, int32_t dy, AngleInfo* angleInfo, int32_t angle, NamedAngle* movementAngle, bool evading, int32_t targetAngle);

void RTSLayerLogHelper_doneMoving(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void RTSLayerLogHelper_closeEnough(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void RTSLayerLogHelper_movingLeft(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void RTSLayerLogHelper_movingRight(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void RTSLayerLogHelper_movingUp(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void RTSLayerLogHelper_movingDown(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void RTSLayerLogHelper_currentMoveEnded(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void RTSLayerLogHelper_evade(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void RTSLayerLogHelper_rotateLeft(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void RTSLayerLogHelper_rotateRight(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void RTSLayerLogHelper_handle(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, NamedAngle* movementAngle);

void RTSLayerLogHelper_noRotation(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void RTSLayerLogHelper_notOnPath(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, GeographicMapCellHistory* geographicMapCellHistory, GeographicMapCellPosition* currentGeographicMapCellPosition, BasicArrayList* pathList);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSLayerLogHelper_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RTSLayerLogHelper_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_RTSLAYERLOGHELPER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_RTSLAYERLOGHELPER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_RTSLAYERLOGHELPER_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GAME_LAYER_RTSLAYERLOGHELPER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
