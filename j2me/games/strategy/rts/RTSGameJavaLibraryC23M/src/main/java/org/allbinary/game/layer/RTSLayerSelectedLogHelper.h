#ifndef ORG_ALLBINARY_GAME_LAYER_RTSLAYERSELECTEDLOGHELPER_H
#define ORG_ALLBINARY_GAME_LAYER_RTSLAYERSELECTEDLOGHELPER_H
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
typedef struct RTSLayerLogHelper RTSLayerLogHelper;
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct LogUtil LogUtil;
typedef struct CommonLabels CommonLabels;
typedef struct CommonSeps CommonSeps;
typedef struct StringMaker StringMaker;
typedef struct StringUtil StringUtil;
typedef struct AngleInfo AngleInfo;
typedef struct NamedAngle NamedAngle;
typedef struct PositionStrings PositionStrings;
typedef struct GeographicMapCellHistory GeographicMapCellHistory;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct BasicArrayList BasicArrayList;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/RTSLayerLogHelper.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSLayerSelectedLogHelper RTSLayerSelectedLogHelper;
struct RTSLayerSelectedLogHelper {
    RTSLayerLogHelper base;
    LogUtil* logUtil;
    CommonSeps* commonSeps;
    PositionStrings* positionStrings;
    const char* TRACKTO_TURNTO;
};


RTSLayerSelectedLogHelper* RTSLayerSelectedLogHelper_new(void);
void RTSLayerSelectedLogHelper_init(RTSLayerSelectedLogHelper* this);

RTSLayerSelectedLogHelper* RTSLayerSelectedLogHelper_getInstance(void);

void RTSLayerSelectedLogHelper_setClosestGeographicMapCellHistory(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, BasicArrayList* pathsList);

void RTSLayerSelectedLogHelper_trackTo(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, GeographicMapCellPosition* nextUnvisitedPathGeographicMapCellPosition, int32_t dx, int32_t dy, const char* reason);

void RTSLayerSelectedLogHelper_turnTo(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t dx, int32_t dy, AngleInfo* angleInfo, int32_t angle, NamedAngle* movementAngle, bool evading, int32_t targetAngle);

void RTSLayerSelectedLogHelper_doneMoving(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void RTSLayerSelectedLogHelper_closeEnough(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void RTSLayerSelectedLogHelper_movingLeft(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void RTSLayerSelectedLogHelper_movingRight(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void RTSLayerSelectedLogHelper_movingUp(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void RTSLayerSelectedLogHelper_movingDown(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void RTSLayerSelectedLogHelper_currentMoveEnded(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void RTSLayerSelectedLogHelper_evade(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void RTSLayerSelectedLogHelper_rotateLeft(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void RTSLayerSelectedLogHelper_rotateRight(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void RTSLayerSelectedLogHelper_handle(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, NamedAngle* movementAngle);

void RTSLayerSelectedLogHelper_noRotation(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer);

void RTSLayerSelectedLogHelper_notOnPath(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, GeographicMapCellHistory* geographicMapCellHistory, GeographicMapCellPosition* currentGeographicMapCellPosition, BasicArrayList* pathList);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSLayerSelectedLogHelper_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RTSLayerSelectedLogHelper_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_RTSLAYERSELECTEDLOGHELPER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_RTSLAYERSELECTEDLOGHELPER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_RTSLAYERSELECTEDLOGHELPER_H_AFTER_STRUCT

#include "org/allbinary/game/layer/RTSLayerLogHelper.h"

#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/string/CommonSeps.h")
#include "org/allbinary/string/CommonSeps.h"
#endif
#if __has_include("org/allbinary/math/PositionStrings.h")
#include "org/allbinary/math/PositionStrings.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_RTSLAYERSELECTEDLOGHELPER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
