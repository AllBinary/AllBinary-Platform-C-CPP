#ifndef ORG_ALLBINARY_GAME_LAYER_RTSLAYERUTIL_H
#define ORG_ALLBINARY_GAME_LAYER_RTSLAYERUTIL_H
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
typedef struct RTSLayer RTSLayer;
typedef struct FakeLayerManager FakeLayerManager;
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct GroupCommonFactory GroupCommonFactory;
typedef struct BasicArrayList BasicArrayList;
typedef struct LogUtil LogUtil;
typedef struct DirectionFactory DirectionFactory;
typedef struct GameInfo GameInfo;
typedef struct WeaponProperties WeaponProperties;
typedef struct BasicGroupFactory BasicGroupFactory;
typedef struct PartInterface PartInterface;
typedef struct BasicWeaponPart BasicWeaponPart;
typedef struct StdUtil StdUtil;
typedef struct StringMaker StringMaker;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct BaseRaceTrackGeographicMap BaseRaceTrackGeographicMap;
typedef struct ABHashtable ABHashtable;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Integer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSLayerUtil RTSLayerUtil;
struct RTSLayerUtil {
    LogUtil* logUtil;
    GroupCommonFactory* groupCommonFactory;
    int64_t MAX_RELOAD_TIME;
};


RTSLayerUtil* RTSLayerUtil_new(void);
void RTSLayerUtil_init(RTSLayerUtil* this);

RTSLayerUtil* RTSLayerUtil_getInstance(void);


void RTSLayerUtil_downgrade(RTSLayerUtil* this, RTSLayer* rtsLayer);

void RTSLayerUtil_upgrade(RTSLayerUtil* this, RTSLayer* rtsLayer);

int64_t RTSLayerUtil_getCostExponential(RTSLayerUtil* this, int64_t cost);


int32_t RTSLayerUtil_getCost(RTSLayerUtil* this, RTSLayer* rtsLayer);

int32_t RTSLayerUtil_getDowngradeCost(RTSLayerUtil* this, RTSLayer* rtsLayer);

int32_t RTSLayerUtil_getUpgradeCost(RTSLayerUtil* this, RTSLayer* rtsLayer);

void RTSLayerUtil_destroyAndClear(RTSLayerUtil* this, BasicArrayList* list);

ABHashtable* RTSLayerUtil_createFakeRTSLayerHashtable(RTSLayerUtil* this, BaseRaceTrackGeographicMap* baseRaceTrackGeographicMap);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSLayerUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RTSLayerUtil_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_RTSLAYERUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_RTSLAYERUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_RTSLAYERUTIL_H_AFTER_STRUCT

#include "java/lang/Integer.h"

#if __has_include("org/allbinary/game/identification/GroupCommonFactory.h")
#include "org/allbinary/game/identification/GroupCommonFactory.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif

#if __has_include("org/allbinary/util/ABHashtable.h")
#include "org/allbinary/util/ABHashtable.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_RTSLAYERUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
