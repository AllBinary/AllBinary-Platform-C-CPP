#ifndef ORG_ALLBINARY_GAME_VIEW_TILELAYERPOSITIONINTOVIEWPOSITIONUTIL_H
#define ORG_ALLBINARY_GAME_VIEW_TILELAYERPOSITIONINTOVIEWPOSITIONUTIL_H
/*
 *
 * AllBinary Open License Version 1
 * Copyright (c) 2011 AllBinary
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
// package org.allbinary.game.view

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct TileLayerPositionIntoViewPosition TileLayerPositionIntoViewPosition;
typedef struct AllBinaryGameCanvas AllBinaryGameCanvas;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCompositeInterface GeographicMapCompositeInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct TileLayerPositionIntoViewPositionUtil TileLayerPositionIntoViewPositionUtil;
struct TileLayerPositionIntoViewPositionUtil {
    char unused;
};


TileLayerPositionIntoViewPositionUtil* TileLayerPositionIntoViewPositionUtil_new(void);
void TileLayerPositionIntoViewPositionUtil_init(TileLayerPositionIntoViewPositionUtil* this);

void TileLayerPositionIntoViewPositionUtil_initMethod(AllBinaryGameCanvas* gameCanvasInterface, TileLayerPositionIntoViewPosition* viewPosition);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void TileLayerPositionIntoViewPositionUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void TileLayerPositionIntoViewPositionUtil_register(void);


#endif // ORG_ALLBINARY_GAME_VIEW_TILELAYERPOSITIONINTOVIEWPOSITIONUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_VIEW_TILELAYERPOSITIONINTOVIEWPOSITIONUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_VIEW_TILELAYERPOSITIONINTOVIEWPOSITIONUTIL_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GAME_VIEW_TILELAYERPOSITIONINTOVIEWPOSITIONUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
