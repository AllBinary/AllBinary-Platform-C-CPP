#ifndef ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSLAYERUTIL_H
#define ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSLAYERUTIL_H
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
typedef struct RTSLayerUtil RTSLayerUtil;
typedef struct WorkWaypoint WorkWaypoint;
typedef struct SmallIntegerSingletonFactory SmallIntegerSingletonFactory;
typedef struct BaseRaceTrackGeographicMap BaseRaceTrackGeographicMap;
typedef struct ABHashtable ABHashtable;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct AdvancedRTSLayerUtil AdvancedRTSLayerUtil;
struct AdvancedRTSLayerUtil {
    char unused;
};


AdvancedRTSLayerUtil* AdvancedRTSLayerUtil_new(void);
void AdvancedRTSLayerUtil_init(AdvancedRTSLayerUtil* this);

AdvancedRTSLayerUtil* AdvancedRTSLayerUtil_getInstance(void);

ABHashtable* AdvancedRTSLayerUtil_createFakeRTSLayerHashtable(AdvancedRTSLayerUtil* this, BaseRaceTrackGeographicMap* baseRaceTrackGeographicMap);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void AdvancedRTSLayerUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void AdvancedRTSLayerUtil_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSLAYERUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSLAYERUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSLAYERUTIL_H_AFTER_STRUCT



#if __has_include("org/allbinary/util/ABHashtable.h")
#include "org/allbinary/util/ABHashtable.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSLAYERUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
