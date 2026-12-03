#ifndef ORG_ALLBINARY_GAME_LAYER_FAKELAYERMANAGER_H
#define ORG_ALLBINARY_GAME_LAYER_FAKELAYERMANAGER_H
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
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct GameInfo GameInfo;
typedef struct BasicColorFactory BasicColorFactory;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellType GeographicMapCellType;
typedef struct GeographicMapCompositeInterface GeographicMapCompositeInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h"
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct FakeLayerManager FakeLayerManager;
struct FakeLayerManager {
    AllBinaryGameLayerManager base;
    GeographicMapCompositeInterface GeographicMapCompositeInterface_interface;
    BasicGeographicMap** geographicMapInterfaceArray;
    GeographicMapCellType** cachedGeographicMapCellTypes;
};


FakeLayerManager* FakeLayerManager_new(GameInfo* gameInfo);

void FakeLayerManager_init(FakeLayerManager* this, GameInfo* gameInfo);

BasicGeographicMap** FakeLayerManager_getGeographicMapInterface(FakeLayerManager* this);

void FakeLayerManager_setGeographicMapInterface(FakeLayerManager* this, BasicGeographicMap** geographicMapInterfaceArray);

GeographicMapCellType** FakeLayerManager_geographicMapCellTypeArray(FakeLayerManager* this);
#define FakeLayerManager_new1 FakeLayerManager_new
#define FakeLayerManager_init1 FakeLayerManager_init
#ifndef FakeLayerManager_getNullInstance
#define FakeLayerManager_getNullInstance AllBinaryGameLayerManager_getNullInstance
#endif
#ifndef FakeLayerManager_getLayerManager
#define FakeLayerManager_getLayerManager AllBinaryGameLayerManager_getLayerManager
#endif
#ifndef FakeLayerManager_getBackgroundBasicColor
#define FakeLayerManager_getBackgroundBasicColor AllBinaryGameLayerManager_getBackgroundBasicColor
#endif
#ifndef FakeLayerManager_setBackgroundBasicColor
#define FakeLayerManager_setBackgroundBasicColor AllBinaryGameLayerManager_setBackgroundBasicColor
#endif
#ifndef FakeLayerManager_getForegroundBasicColor
#define FakeLayerManager_getForegroundBasicColor AllBinaryGameLayerManager_getForegroundBasicColor
#endif
#ifndef FakeLayerManager_setForegroundBasicColor
#define FakeLayerManager_setForegroundBasicColor AllBinaryGameLayerManager_setForegroundBasicColor
#endif
#ifndef FakeLayerManager_getGameInfo
#define FakeLayerManager_getGameInfo AllBinaryGameLayerManager_getGameInfo
#endif
#ifndef FakeLayerManager_setGameInfo
#define FakeLayerManager_setGameInfo AllBinaryGameLayerManager_setGameInfo
#endif
#ifndef FakeLayerManager_setLayerProcessorList
#define FakeLayerManager_setLayerProcessorList AllBinaryGameLayerManager_setLayerProcessorList
#endif
#ifndef FakeLayerManager_setPlayerGameInputCompositeInterface
#define FakeLayerManager_setPlayerGameInputCompositeInterface AllBinaryGameLayerManager_setPlayerGameInputCompositeInterface
#endif
#ifndef FakeLayerManager_getPlayerGameInputCompositeInterface
#define FakeLayerManager_getPlayerGameInputCompositeInterface AllBinaryGameLayerManager_getPlayerGameInputCompositeInterface
#endif
#ifndef FakeLayerManager_getLayerProcessorArray
#define FakeLayerManager_getLayerProcessorArray AllBinaryLayerManager_getLayerProcessorArray
#endif
#ifndef FakeLayerManager_setLayerProcessorArray
#define FakeLayerManager_setLayerProcessorArray AllBinaryLayerManager_setLayerProcessorArray
#endif
#ifndef FakeLayerManager_log
#define FakeLayerManager_log AllBinaryLayerManager_log
#endif
#ifndef FakeLayerManager_append
#define FakeLayerManager_append AllBinaryLayerManager_append
#endif
#ifndef FakeLayerManager_appendAt
#define FakeLayerManager_appendAt AllBinaryLayerManager_appendAt
#endif
#ifndef FakeLayerManager_appendProcessors
#define FakeLayerManager_appendProcessors AllBinaryLayerManager_appendProcessors
#endif
#ifndef FakeLayerManager_remove
#define FakeLayerManager_remove AllBinaryLayerManager_remove
#endif
#ifndef FakeLayerManager_process
#define FakeLayerManager_process AllBinaryLayerManager_process
#endif
#ifndef FakeLayerManager_cleanup
#define FakeLayerManager_cleanup AllBinaryLayerManager_cleanup
#endif
#ifndef FakeLayerManager_append
#define FakeLayerManager_append LayerManager_append
#endif
#ifndef FakeLayerManager_getLayerAt
#define FakeLayerManager_getLayerAt LayerManager_getLayerAt
#endif
#ifndef FakeLayerManager_getSize
#define FakeLayerManager_getSize LayerManager_getSize
#endif
#ifndef FakeLayerManager_insert
#define FakeLayerManager_insert LayerManager_insert
#endif
#ifndef FakeLayerManager_remove
#define FakeLayerManager_remove LayerManager_remove
#endif
#ifndef FakeLayerManager_setViewWindow
#define FakeLayerManager_setViewWindow LayerManager_setViewWindow
#endif
#ifndef FakeLayerManager_paint
#define FakeLayerManager_paint LayerManager_paint
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void FakeLayerManager_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void FakeLayerManager_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_FAKELAYERMANAGER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_FAKELAYERMANAGER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_FAKELAYERMANAGER_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h"
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"

#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellType.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_FAKELAYERMANAGER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
