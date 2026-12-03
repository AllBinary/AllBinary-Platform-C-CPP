#ifndef ORG_ALLBINARY_GAME_LAYER_VEHICLELAYERINTERFACE_H
#define ORG_ALLBINARY_GAME_LAYER_VEHICLELAYERINTERFACE_H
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
// package org.allbinary.game.layer

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct VehiclePropertiesCompositeInterface VehiclePropertiesCompositeInterface;
typedef struct BasicArrayList BasicArrayList;
typedef struct RotationAnimation RotationAnimation;
typedef struct LayerInterface LayerInterface;
typedef struct BasicDecimal BasicDecimal;
typedef struct GeographicMapCellHistory GeographicMapCellHistory;
typedef struct GeographicMapCellPositionTracking GeographicMapCellPositionTracking;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/layer/LayerInterface.h"
#include "org/allbinary/game/layer/VehiclePropertiesCompositeInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct VehicleLayerInterface VehicleLayerInterface;
struct VehicleLayerInterface {
    BasicArrayList* (*getGameKeyEventList)(void* this);
    BasicDecimal* (*getSpeedBasicDecimal)(void* this);
    bool (*isReadyForExplosion)(void* this);
    RotationAnimation* (*getRotationAnimationInterface)(void* this);
    void (*setRotationAnimationInterface)(void* this, RotationAnimation* animationInterface);
    bool (*isDestroyed)(void* this);
    bool (*isFinish)(void* this);
    int32_t (*getFinalPosition)(void* this);
    void (*handleFinish)(void* this);
    GeographicMapCellPositionTracking* (*getGeographicMapCellPositionTracking)(void* this);
    GeographicMapCellHistory** (*getGeographicMapCellHistoryArray)(void* this);
    void (*setGeographicMapCellHistoryArray)(void* this, GeographicMapCellHistory** geographicMapCellHistory);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void VehicleLayerInterface_staticInit(void);

static inline BasicArrayList* VehicleLayerInterface_getGameKeyEventList(void* this) {
    return ((__typeof__(((VehicleLayerInterface*) nullptr)->getGameKeyEventList)) java_method_of(this, "getGameKeyEventList"))(this);
}

static inline BasicDecimal* VehicleLayerInterface_getSpeedBasicDecimal(void* this) {
    return ((__typeof__(((VehicleLayerInterface*) nullptr)->getSpeedBasicDecimal)) java_method_of(this, "getSpeedBasicDecimal"))(this);
}

static inline bool VehicleLayerInterface_isReadyForExplosion(void* this) {
    return ((__typeof__(((VehicleLayerInterface*) nullptr)->isReadyForExplosion)) java_method_of(this, "isReadyForExplosion"))(this);
}

static inline RotationAnimation* VehicleLayerInterface_getRotationAnimationInterface(void* this) {
    return ((__typeof__(((VehicleLayerInterface*) nullptr)->getRotationAnimationInterface)) java_method_of(this, "getRotationAnimationInterface"))(this);
}

static inline void VehicleLayerInterface_setRotationAnimationInterface(void* this, RotationAnimation* animationInterface) {
    ((__typeof__(((VehicleLayerInterface*) nullptr)->setRotationAnimationInterface)) java_method_of(this, "setRotationAnimationInterface"))(this, animationInterface);
}

static inline bool VehicleLayerInterface_isDestroyed(void* this) {
    return ((__typeof__(((VehicleLayerInterface*) nullptr)->isDestroyed)) java_method_of(this, "isDestroyed"))(this);
}

static inline bool VehicleLayerInterface_isFinish(void* this) {
    return ((__typeof__(((VehicleLayerInterface*) nullptr)->isFinish)) java_method_of(this, "isFinish"))(this);
}

static inline int32_t VehicleLayerInterface_getFinalPosition(void* this) {
    return ((__typeof__(((VehicleLayerInterface*) nullptr)->getFinalPosition)) java_method_of(this, "getFinalPosition"))(this);
}

static inline void VehicleLayerInterface_handleFinish(void* this) {
    ((__typeof__(((VehicleLayerInterface*) nullptr)->handleFinish)) java_method_of(this, "handleFinish"))(this);
}

static inline GeographicMapCellPositionTracking* VehicleLayerInterface_getGeographicMapCellPositionTracking(void* this) {
    return ((__typeof__(((VehicleLayerInterface*) nullptr)->getGeographicMapCellPositionTracking)) java_method_of(this, "getGeographicMapCellPositionTracking"))(this);
}

static inline GeographicMapCellHistory** VehicleLayerInterface_getGeographicMapCellHistoryArray(void* this) {
    return ((__typeof__(((VehicleLayerInterface*) nullptr)->getGeographicMapCellHistoryArray)) java_method_of(this, "getGeographicMapCellHistoryArray"))(this);
}

static inline void VehicleLayerInterface_setGeographicMapCellHistoryArray(void* this, GeographicMapCellHistory** geographicMapCellHistory) {
    ((__typeof__(((VehicleLayerInterface*) nullptr)->setGeographicMapCellHistoryArray)) java_method_of(this, "setGeographicMapCellHistoryArray"))(this, geographicMapCellHistory);
}
#define VehicleLayerInterface_getHeight LayerInterface_getHeight
#define VehicleLayerInterface_getWidth LayerInterface_getWidth
#define VehicleLayerInterface_getHalfHeight LayerInterface_getHalfHeight
#define VehicleLayerInterface_getHalfWidth LayerInterface_getHalfWidth
#define VehicleLayerInterface_getXP LayerInterface_getXP
#define VehicleLayerInterface_getYP LayerInterface_getYP
#define VehicleLayerInterface_getZP LayerInterface_getZP
#define VehicleLayerInterface_getX2 LayerInterface_getX2
#define VehicleLayerInterface_getY2 LayerInterface_getY2
#define VehicleLayerInterface_getZ2 LayerInterface_getZ2
#define VehicleLayerInterface_isVisible LayerInterface_isVisible
#define VehicleLayerInterface_moveDXYZ LayerInterface_moveDXYZ
#define VehicleLayerInterface_setVisible LayerInterface_setVisible
#define VehicleLayerInterface_implmentsTickableInterface LayerInterface_implmentsTickableInterface
#define VehicleLayerInterface_implmentsCollidableInterface LayerInterface_implmentsCollidableInterface
#define VehicleLayerInterface_implmentsGameInputInterface LayerInterface_implmentsGameInputInterface
#define VehicleLayerInterface_implmentsArtificialIntelligenceCompositeInterface LayerInterface_implmentsArtificialIntelligenceCompositeInterface
#define VehicleLayerInterface_getType LayerInterface_getType
#define VehicleLayerInterface_getVehicleProperties VehiclePropertiesCompositeInterface_getVehicleProperties


#endif // ORG_ALLBINARY_GAME_LAYER_VEHICLELAYERINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_VEHICLELAYERINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_VEHICLELAYERINTERFACE_H_AFTER_STRUCT

#include "org/allbinary/layer/LayerInterface.h"
#include "org/allbinary/game/layer/VehiclePropertiesCompositeInterface.h"


#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/animation/RotationAnimation.h")
#include "org/allbinary/animation/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/logic/math/BasicDecimal.h")
#include "org/allbinary/logic/math/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPositionTracking.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionTracking.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_VEHICLELAYERINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
