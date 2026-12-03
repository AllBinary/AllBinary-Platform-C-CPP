#ifndef ORG_ALLBINARY_GAME_LAYER_NULLVEHICLELAYER_H
#define ORG_ALLBINARY_GAME_LAYER_NULLVEHICLELAYER_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2025 AllBinary 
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
typedef struct VehicleLayerInterface VehicleLayerInterface;
typedef struct VehicleProperties VehicleProperties;
typedef struct Graphics Graphics;
typedef struct RotationAnimation RotationAnimation;
typedef struct Group Group;
typedef struct BasicDecimal BasicDecimal;
typedef struct GeographicMapCellHistory GeographicMapCellHistory;
typedef struct GeographicMapCellPositionTracking GeographicMapCellPositionTracking;
typedef struct BasicArrayList BasicArrayList;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/VehicleLayerInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct NullVehicleLayer NullVehicleLayer;
struct NullVehicleLayer {
    VehicleLayerInterface VehicleLayerInterface_interface;
};

extern NullVehicleLayer* NullVehicleLayer_NULL_VEHICLE_LAYER;

NullVehicleLayer* NullVehicleLayer_new(void);
void NullVehicleLayer_init(NullVehicleLayer* this);

const char* NullVehicleLayer_getName(NullVehicleLayer* this);

Group** NullVehicleLayer_getGroupInterface(NullVehicleLayer* this);

void NullVehicleLayer_setPosition(NullVehicleLayer* this, int32_t x, int32_t y, int32_t z);

int32_t NullVehicleLayer_getHeight(NullVehicleLayer* this);

int32_t NullVehicleLayer_getWidth(NullVehicleLayer* this);

int32_t NullVehicleLayer_getHalfHeight(NullVehicleLayer* this);

int32_t NullVehicleLayer_getHalfWidth(NullVehicleLayer* this);

int32_t NullVehicleLayer_getXP(NullVehicleLayer* this);

int32_t NullVehicleLayer_getYP(NullVehicleLayer* this);

int32_t NullVehicleLayer_getZP(NullVehicleLayer* this);

int32_t NullVehicleLayer_getX2(NullVehicleLayer* this);

int32_t NullVehicleLayer_getY2(NullVehicleLayer* this);

int32_t NullVehicleLayer_getZ2(NullVehicleLayer* this);

bool NullVehicleLayer_isVisible(NullVehicleLayer* this);

void NullVehicleLayer_moveDXYZ(NullVehicleLayer* this, int32_t dx, int32_t dy, int32_t dz);

void NullVehicleLayer_setVisible(NullVehicleLayer* this, bool visible);

bool NullVehicleLayer_implmentsTickableInterface(NullVehicleLayer* this);

bool NullVehicleLayer_implmentsCollidableInterface(NullVehicleLayer* this);

bool NullVehicleLayer_implmentsGameInputInterface(NullVehicleLayer* this);

bool NullVehicleLayer_implmentsArtificialIntelligenceCompositeInterface(NullVehicleLayer* this);

int32_t NullVehicleLayer_getType(NullVehicleLayer* this);

VehicleProperties* NullVehicleLayer_getVehicleProperties(NullVehicleLayer* this);

BasicArrayList* NullVehicleLayer_getGameKeyEventList(NullVehicleLayer* this);

BasicDecimal* NullVehicleLayer_getSpeedBasicDecimal(NullVehicleLayer* this);

bool NullVehicleLayer_isReadyForExplosion(NullVehicleLayer* this);

RotationAnimation* NullVehicleLayer_getRotationAnimationInterface(NullVehicleLayer* this);

void NullVehicleLayer_setRotationAnimationInterface(NullVehicleLayer* this, RotationAnimation* animationInterface);

bool NullVehicleLayer_isDestroyed(NullVehicleLayer* this);

bool NullVehicleLayer_isFinish(NullVehicleLayer* this);

int32_t NullVehicleLayer_getFinalPosition(NullVehicleLayer* this);

void NullVehicleLayer_handleFinish(NullVehicleLayer* this);

GeographicMapCellPositionTracking* NullVehicleLayer_getGeographicMapCellPositionTracking(NullVehicleLayer* this);

GeographicMapCellHistory** NullVehicleLayer_getGeographicMapCellHistoryArray(NullVehicleLayer* this);

void NullVehicleLayer_setGeographicMapCellHistoryArray(NullVehicleLayer* this, GeographicMapCellHistory** geographicMapCellHistory);

void NullVehicleLayer_paint(NullVehicleLayer* this, Graphics* graphics);

void NullVehicleLayer_paintThreed(NullVehicleLayer* this, Graphics* graphics);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void NullVehicleLayer_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void NullVehicleLayer_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_NULLVEHICLELAYER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_NULLVEHICLELAYER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_NULLVEHICLELAYER_H_AFTER_STRUCT

#include "org/allbinary/game/layer/VehicleLayerInterface.h"


#if __has_include("org/allbinary/animation/RotationAnimation.h")
#include "org/allbinary/animation/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/logic/math/BasicDecimal.h")
#include "org/allbinary/logic/math/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPositionTracking.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionTracking.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_NULLVEHICLELAYER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
