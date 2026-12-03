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
