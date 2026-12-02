#ifndef ORG_ALLBINARY_GAME_INPUT_FORM_NULLRTSGAMELAYERPOSITIONFINDER_H
#define ORG_ALLBINARY_GAME_INPUT_FORM_NULLRTSGAMELAYERPOSITIONFINDER_H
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
// package org.allbinary.game.input.form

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
#include "org/allbinary/game/input/LayerPositionFinderInterface.h"

typedef struct NullRTSGameLayerPositionFinder NullRTSGameLayerPositionFinder;
struct NullRTSGameLayerPositionFinder {
    LayerPositionFinderInterface LayerPositionFinderInterface_interface;
};


NullRTSGameLayerPositionFinder* NullRTSGameLayerPositionFinder_new(void);

NullRTSGameLayerPositionFinder* NullRTSGameLayerPositionFinder_getInstance(void);

void NullRTSGameLayerPositionFinder_init(NullRTSGameLayerPositionFinder* this);

AllBinaryLayer* NullRTSGameLayerPositionFinder_getLayerInterface(NullRTSGameLayerPositionFinder* this, GeographicMapCellPosition* geographicMapCellPosition);
#define NullRTSGameLayerPositionFinder_new0 NullRTSGameLayerPositionFinder_new
#define NullRTSGameLayerPositionFinder_init0 NullRTSGameLayerPositionFinder_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void NullRTSGameLayerPositionFinder_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void NullRTSGameLayerPositionFinder_register(void);

#if __has_include("org/allbinary/layer/AllBinaryLayer.h")
#include "org/allbinary/layer/AllBinaryLayer.h"
#endif

#endif // ORG_ALLBINARY_GAME_INPUT_FORM_NULLRTSGAMELAYERPOSITIONFINDER_H
