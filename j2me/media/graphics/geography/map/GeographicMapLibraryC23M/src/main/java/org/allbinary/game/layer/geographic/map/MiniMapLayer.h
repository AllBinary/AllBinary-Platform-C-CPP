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
#ifndef MiniMapLayer_setPosition
#define MiniMapLayer_setPosition AllBinaryLayer_setPosition
#endif
#ifndef MiniMapLayer_moveDXYZ
#define MiniMapLayer_moveDXYZ AllBinaryLayer_moveDXYZ
#endif
#ifndef MiniMapLayer_getXP
#define MiniMapLayer_getXP AllBinaryLayer_getXP
#endif
#ifndef MiniMapLayer_getYP
#define MiniMapLayer_getYP AllBinaryLayer_getYP
#endif
#ifndef MiniMapLayer_getZP
#define MiniMapLayer_getZP AllBinaryLayer_getZP
#endif
#ifndef MiniMapLayer_getWidth
#define MiniMapLayer_getWidth AllBinaryLayer_getWidth
#endif
#ifndef MiniMapLayer_getHeight
#define MiniMapLayer_getHeight AllBinaryLayer_getHeight
#endif
#ifndef MiniMapLayer_setVisible
#define MiniMapLayer_setVisible AllBinaryLayer_setVisible
#endif
#ifndef MiniMapLayer_isVisible
#define MiniMapLayer_isVisible AllBinaryLayer_isVisible
#endif
#ifndef MiniMapLayer_onChangeEvent
#define MiniMapLayer_onChangeEvent AllBinaryLayer_onChangeEvent
#endif
#ifndef MiniMapLayer_paintThreed
#define MiniMapLayer_paintThreed AllBinaryLayer_paintThreed
#endif
#ifndef MiniMapLayer_getX2
#define MiniMapLayer_getX2 AllBinaryLayer_getX2
#endif
#ifndef MiniMapLayer_getY2
#define MiniMapLayer_getY2 AllBinaryLayer_getY2
#endif
#ifndef MiniMapLayer_getZ2
#define MiniMapLayer_getZ2 AllBinaryLayer_getZ2
#endif
#ifndef MiniMapLayer_getName
#define MiniMapLayer_getName AllBinaryLayer_getName
#endif
#ifndef MiniMapLayer_setHalfWidth
#define MiniMapLayer_setHalfWidth AllBinaryLayer_setHalfWidth
#endif
#ifndef MiniMapLayer_getHalfWidth
#define MiniMapLayer_getHalfWidth AllBinaryLayer_getHalfWidth
#endif
#ifndef MiniMapLayer_setHalfHeight
#define MiniMapLayer_setHalfHeight AllBinaryLayer_setHalfHeight
#endif
#ifndef MiniMapLayer_getHalfHeight
#define MiniMapLayer_getHalfHeight AllBinaryLayer_getHalfHeight
#endif
#ifndef MiniMapLayer_getHalfDepth
#define MiniMapLayer_getHalfDepth AllBinaryLayer_getHalfDepth
#endif
#ifndef MiniMapLayer_getViewPosition
#define MiniMapLayer_getViewPosition AllBinaryLayer_getViewPosition
#endif
#ifndef MiniMapLayer_setViewPosition
#define MiniMapLayer_setViewPosition AllBinaryLayer_setViewPosition
#endif
#ifndef MiniMapLayer_getGroupInterface
#define MiniMapLayer_getGroupInterface AllBinaryLayer_getGroupInterface
#endif
#ifndef MiniMapLayer_implmentsTickableInterface
#define MiniMapLayer_implmentsTickableInterface AllBinaryLayer_implmentsTickableInterface
#endif
#ifndef MiniMapLayer_implmentsGameInputInterface
#define MiniMapLayer_implmentsGameInputInterface AllBinaryLayer_implmentsGameInputInterface
#endif
#ifndef MiniMapLayer_implmentsArtificialIntelligenceCompositeInterface
#define MiniMapLayer_implmentsArtificialIntelligenceCompositeInterface AllBinaryLayer_implmentsArtificialIntelligenceCompositeInterface
#endif
#ifndef MiniMapLayer_implmentsCollidableInterface
#define MiniMapLayer_implmentsCollidableInterface AllBinaryLayer_implmentsCollidableInterface
#endif
#ifndef MiniMapLayer_implementsThreedInterface
#define MiniMapLayer_implementsThreedInterface AllBinaryLayer_implementsThreedInterface
#endif
#ifndef MiniMapLayer_getType
#define MiniMapLayer_getType AllBinaryLayer_getType
#endif
#ifndef MiniMapLayer_getMultiPlayerType
#define MiniMapLayer_getMultiPlayerType AllBinaryLayer_getMultiPlayerType
#endif
#ifndef MiniMapLayer_toStringAppend
#define MiniMapLayer_toStringAppend AllBinaryLayer_toStringAppend
#endif
#ifndef MiniMapLayer_toString
#define MiniMapLayer_toString AllBinaryLayer_toString
#endif
#ifndef MiniMapLayer_setSize
#define MiniMapLayer_setSize Layer_setSize
#endif
#ifndef MiniMapLayer_getWidth
#define MiniMapLayer_getWidth Layer_getWidth
#endif
#ifndef MiniMapLayer_getHeight
#define MiniMapLayer_getHeight Layer_getHeight
#endif
#ifndef MiniMapLayer_getX
#define MiniMapLayer_getX Layer_getX
#endif
#ifndef MiniMapLayer_getY
#define MiniMapLayer_getY Layer_getY
#endif
#ifndef MiniMapLayer_isVisible
#define MiniMapLayer_isVisible Layer_isVisible
#endif
#ifndef MiniMapLayer_move
#define MiniMapLayer_move Layer_move
#endif
#ifndef MiniMapLayer_setPosition
#define MiniMapLayer_setPosition Layer_setPosition
#endif
#ifndef MiniMapLayer_setVisible
#define MiniMapLayer_setVisible Layer_setVisible
#endif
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
