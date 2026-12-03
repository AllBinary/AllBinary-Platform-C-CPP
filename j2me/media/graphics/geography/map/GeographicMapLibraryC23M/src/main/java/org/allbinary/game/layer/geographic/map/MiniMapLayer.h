#ifndef ORG_ALLBINARY_GAME_LAYER_GEOGRAPHIC_MAP_MINIMAPLAYER_H
#define ORG_ALLBINARY_GAME_LAYER_GEOGRAPHIC_MAP_MINIMAPLAYER_H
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
// package org.allbinary.game.layer.geographic.map

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct Graphics Graphics;
typedef struct StringUtil StringUtil;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct ForcedLogUtil ForcedLogUtil;
typedef struct CircleFilledAnimation CircleFilledAnimation;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct GPoint GPoint;
typedef struct PointFactory PointFactory;
typedef struct Rectangle Rectangle;
typedef struct BasicColor BasicColor;
typedef struct BasicColorFactory BasicColorFactory;
typedef struct ColorCompositeInterface ColorCompositeInterface;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct AllBinaryEventObject AllBinaryEventObject;
typedef struct EventStrings EventStrings;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct BasicGeographicMapCellPositionFactory BasicGeographicMapCellPositionFactory;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCellPositionEvent GeographicMapCellPositionEvent;
typedef struct GeographicMapCellPositionEventHandler GeographicMapCellPositionEventHandler;
typedef struct GeographicMapCellPositionEventListenerInterface GeographicMapCellPositionEventListenerInterface;
typedef struct ViewPositionBase ViewPositionBase;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/media/graphics/geography/map/event/GeographicMapCellPositionEventListenerInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct MiniMapLayer MiniMapLayer;
struct MiniMapLayer {
    AllBinaryLayer base;
    GeographicMapCellPositionEventListenerInterface GeographicMapCellPositionEventListenerInterface_interface;
    AllBinaryTiledLayer* allBinaryTiledLayer;
    BasicGeographicMapCellPositionFactory* geographicMapCellPositionFactory;
    BasicArrayList* list;
    BasicArrayList* basicColorList;
    BasicArrayList* positionList;
    CircleFilledAnimation* animationInterface;
};


MiniMapLayer* MiniMapLayer_new(BasicGeographicMap* geographicMapInterface, ViewPositionBase* viewPosition);

void MiniMapLayer_init(MiniMapLayer* this, BasicGeographicMap* geographicMapInterface, ViewPositionBase* viewPosition);

void MiniMapLayer_initMethod(MiniMapLayer* this);

void MiniMapLayer_onEvent(MiniMapLayer* this, AllBinaryEventObject* eventObject);

void MiniMapLayer_onRemoveGeographicMapCellPositionEvent(MiniMapLayer* this, GeographicMapCellPositionEvent* geographicMapCellPositionEvent);

void MiniMapLayer_onGeographicMapCellPositionEvent(MiniMapLayer* this, GeographicMapCellPositionEvent* geographicMapCellPositionEvent);

void MiniMapLayer_paintDots(MiniMapLayer* this, Graphics* graphics);

void MiniMapLayer_paint(MiniMapLayer* this, Graphics* graphics);
#define MiniMapLayer_new2 MiniMapLayer_new
#define MiniMapLayer_init2 MiniMapLayer_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void MiniMapLayer_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void MiniMapLayer_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_GEOGRAPHIC_MAP_MINIMAPLAYER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_GEOGRAPHIC_MAP_MINIMAPLAYER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_GEOGRAPHIC_MAP_MINIMAPLAYER_H_AFTER_STRUCT

#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/media/graphics/geography/map/event/GeographicMapCellPositionEventListenerInterface.h"

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/animation/vector/CircleFilledAnimation.h")
#include "org/allbinary/animation/vector/CircleFilledAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_GEOGRAPHIC_MAP_MINIMAPLAYER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
