#ifndef ORG_ALLBINARY_GAME_INPUT_LAYERPOSITIONFINDERINTERFACE_H
#define ORG_ALLBINARY_GAME_INPUT_LAYERPOSITIONFINDERINTERFACE_H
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
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct LayerPositionFinderInterface LayerPositionFinderInterface;
struct LayerPositionFinderInterface {
    AllBinaryLayer* (*getLayerInterface)(void* this, GeographicMapCellPosition* geographicMapCellPosition);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void LayerPositionFinderInterface_staticInit(void);

static inline AllBinaryLayer* LayerPositionFinderInterface_getLayerInterface(void* this, GeographicMapCellPosition* geographicMapCellPosition) {
    return ((__typeof__(((LayerPositionFinderInterface*) nullptr)->getLayerInterface)) java_method_of(this, "getLayerInterface"))(this, geographicMapCellPosition);
}


#endif // ORG_ALLBINARY_GAME_INPUT_LAYERPOSITIONFINDERINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_LAYERPOSITIONFINDERINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_LAYERPOSITIONFINDERINTERFACE_H_AFTER_STRUCT



#if __has_include("org/allbinary/layer/AllBinaryLayer.h")
#include "org/allbinary/layer/AllBinaryLayer.h"
#endif

#endif // ORG_ALLBINARY_GAME_INPUT_LAYERPOSITIONFINDERINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
