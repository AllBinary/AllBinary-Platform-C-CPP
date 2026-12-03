#ifndef ORG_ALLBINARY_GAME_INPUT_RTSGAMELAYERPOSITIONFINDER_H
#define ORG_ALLBINARY_GAME_INPUT_RTSGAMELAYERPOSITIONFINDER_H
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
// package org.allbinary.game.input

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct LayerPositionFinderInterface LayerPositionFinderInterface;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct DropCellPositionHistory DropCellPositionHistory;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/input/LayerPositionFinderInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSGameLayerPositionFinder RTSGameLayerPositionFinder;
struct RTSGameLayerPositionFinder {
    LayerPositionFinderInterface LayerPositionFinderInterface_interface;
};


RTSGameLayerPositionFinder* RTSGameLayerPositionFinder_new(void);

RTSGameLayerPositionFinder* RTSGameLayerPositionFinder_getInstance(void);

void RTSGameLayerPositionFinder_init(RTSGameLayerPositionFinder* this);

AllBinaryLayer* RTSGameLayerPositionFinder_getLayerInterface(RTSGameLayerPositionFinder* this, GeographicMapCellPosition* geographicMapCellPosition);
#define RTSGameLayerPositionFinder_new0 RTSGameLayerPositionFinder_new
#define RTSGameLayerPositionFinder_init0 RTSGameLayerPositionFinder_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSGameLayerPositionFinder_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RTSGameLayerPositionFinder_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_RTSGAMELAYERPOSITIONFINDER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_RTSGAMELAYERPOSITIONFINDER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_RTSGAMELAYERPOSITIONFINDER_H_AFTER_STRUCT

#include "org/allbinary/game/input/LayerPositionFinderInterface.h"


#if __has_include("org/allbinary/layer/AllBinaryLayer.h")
#include "org/allbinary/layer/AllBinaryLayer.h"
#endif

#endif // ORG_ALLBINARY_GAME_INPUT_RTSGAMELAYERPOSITIONFINDER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
