// Generated Code Do Not Modify
#include "org/allbinary/game/layer/NullVehicleLayer.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/animation/RotationAnimation.h"
#include "org/allbinary/game/identification/Group.h"
#include "org/allbinary/logic/math/BasicDecimal.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionTracking.h"
#include "org/allbinary/util/BasicArrayList.h"
#if __has_include("org/allbinary/game/layer/VehicleLayerInterface.h")
#include "org/allbinary/game/layer/VehicleLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/VehicleProperties.h")
#include "org/allbinary/game/layer/VehicleProperties.h"
#endif


NullVehicleLayer* NullVehicleLayer_NULL_VEHICLE_LAYER;





































void NullVehicleLayer_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    NullVehicleLayer_NULL_VEHICLE_LAYER = NullVehicleLayer_new();
}

void NullVehicleLayer_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("NullVehicleLayer", nullptr);
    java_register_method("NullVehicleLayer", "<new>", (void*) NullVehicleLayer_new);
    java_register_method("NullVehicleLayer", "getName", (void*) NullVehicleLayer_getName);
    java_register_method("NullVehicleLayer", "getGroupInterface", (void*) NullVehicleLayer_getGroupInterface);
    java_register_method("NullVehicleLayer", "setPosition", (void*) NullVehicleLayer_setPosition);
    java_register_method("NullVehicleLayer", "getHeight", (void*) NullVehicleLayer_getHeight);
    java_register_method("NullVehicleLayer", "getWidth", (void*) NullVehicleLayer_getWidth);
    java_register_method("NullVehicleLayer", "getHalfHeight", (void*) NullVehicleLayer_getHalfHeight);
    java_register_method("NullVehicleLayer", "getHalfWidth", (void*) NullVehicleLayer_getHalfWidth);
    java_register_method("NullVehicleLayer", "getXP", (void*) NullVehicleLayer_getXP);
    java_register_method("NullVehicleLayer", "getYP", (void*) NullVehicleLayer_getYP);
    java_register_method("NullVehicleLayer", "getZP", (void*) NullVehicleLayer_getZP);
    java_register_method("NullVehicleLayer", "getX2", (void*) NullVehicleLayer_getX2);
    java_register_method("NullVehicleLayer", "getY2", (void*) NullVehicleLayer_getY2);
    java_register_method("NullVehicleLayer", "getZ2", (void*) NullVehicleLayer_getZ2);
    java_register_method("NullVehicleLayer", "isVisible", (void*) NullVehicleLayer_isVisible);
    java_register_method("NullVehicleLayer", "moveDXYZ", (void*) NullVehicleLayer_moveDXYZ);
    java_register_method("NullVehicleLayer", "setVisible", (void*) NullVehicleLayer_setVisible);
    java_register_method("NullVehicleLayer", "implmentsTickableInterface", (void*) NullVehicleLayer_implmentsTickableInterface);
    java_register_method("NullVehicleLayer", "implmentsCollidableInterface", (void*) NullVehicleLayer_implmentsCollidableInterface);
    java_register_method("NullVehicleLayer", "implmentsGameInputInterface", (void*) NullVehicleLayer_implmentsGameInputInterface);
    java_register_method("NullVehicleLayer", "implmentsArtificialIntelligenceCompositeInterface", (void*) NullVehicleLayer_implmentsArtificialIntelligenceCompositeInterface);
    java_register_method("NullVehicleLayer", "getType", (void*) NullVehicleLayer_getType);
    java_register_method("NullVehicleLayer", "getVehicleProperties", (void*) NullVehicleLayer_getVehicleProperties);
    java_register_method("NullVehicleLayer", "getGameKeyEventList", (void*) NullVehicleLayer_getGameKeyEventList);
    java_register_method("NullVehicleLayer", "getSpeedBasicDecimal", (void*) NullVehicleLayer_getSpeedBasicDecimal);
    java_register_method("NullVehicleLayer", "isReadyForExplosion", (void*) NullVehicleLayer_isReadyForExplosion);
    java_register_method("NullVehicleLayer", "getRotationAnimationInterface", (void*) NullVehicleLayer_getRotationAnimationInterface);
    java_register_method("NullVehicleLayer", "setRotationAnimationInterface", (void*) NullVehicleLayer_setRotationAnimationInterface);
    java_register_method("NullVehicleLayer", "isDestroyed", (void*) NullVehicleLayer_isDestroyed);
    java_register_method("NullVehicleLayer", "isFinish", (void*) NullVehicleLayer_isFinish);
    java_register_method("NullVehicleLayer", "getFinalPosition", (void*) NullVehicleLayer_getFinalPosition);
    java_register_method("NullVehicleLayer", "handleFinish", (void*) NullVehicleLayer_handleFinish);
    java_register_method("NullVehicleLayer", "getGeographicMapCellPositionTracking", (void*) NullVehicleLayer_getGeographicMapCellPositionTracking);
    java_register_method("NullVehicleLayer", "getGeographicMapCellHistoryArray", (void*) NullVehicleLayer_getGeographicMapCellHistoryArray);
    java_register_method("NullVehicleLayer", "setGeographicMapCellHistoryArray", (void*) NullVehicleLayer_setGeographicMapCellHistoryArray);
    java_register_method("NullVehicleLayer", "paint", (void*) NullVehicleLayer_paint);
    java_register_method("NullVehicleLayer", "paintThreed", (void*) NullVehicleLayer_paintThreed);
}

void NullVehicleLayer_init(NullVehicleLayer* this) {
    NullVehicleLayer_register();
}

NullVehicleLayer* NullVehicleLayer_new(void) {
    NullVehicleLayer* this = java_object_alloc(sizeof(NullVehicleLayer), "NullVehicleLayer");
    NullVehicleLayer_init(this);
    return this;
}


const char* NullVehicleLayer_getName(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


Group** NullVehicleLayer_getGroupInterface(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


void NullVehicleLayer_setPosition(NullVehicleLayer* this, int32_t x, int32_t y, int32_t z) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t NullVehicleLayer_getHeight(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t NullVehicleLayer_getWidth(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t NullVehicleLayer_getHalfHeight(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t NullVehicleLayer_getHalfWidth(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t NullVehicleLayer_getXP(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t NullVehicleLayer_getYP(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t NullVehicleLayer_getZP(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t NullVehicleLayer_getX2(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t NullVehicleLayer_getY2(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t NullVehicleLayer_getZ2(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool NullVehicleLayer_isVisible(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


void NullVehicleLayer_moveDXYZ(NullVehicleLayer* this, int32_t dx, int32_t dy, int32_t dz) {
        java_throw(java_exception_new("RuntimeException", ""));
}


void NullVehicleLayer_setVisible(NullVehicleLayer* this, bool visible) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool NullVehicleLayer_implmentsTickableInterface(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool NullVehicleLayer_implmentsCollidableInterface(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool NullVehicleLayer_implmentsGameInputInterface(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool NullVehicleLayer_implmentsArtificialIntelligenceCompositeInterface(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t NullVehicleLayer_getType(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


VehicleProperties* NullVehicleLayer_getVehicleProperties(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


BasicArrayList* NullVehicleLayer_getGameKeyEventList(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


BasicDecimal* NullVehicleLayer_getSpeedBasicDecimal(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool NullVehicleLayer_isReadyForExplosion(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


RotationAnimation* NullVehicleLayer_getRotationAnimationInterface(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


void NullVehicleLayer_setRotationAnimationInterface(NullVehicleLayer* this, RotationAnimation* animationInterface) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool NullVehicleLayer_isDestroyed(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool NullVehicleLayer_isFinish(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t NullVehicleLayer_getFinalPosition(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
void NullVehicleLayer_handleFinish(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


GeographicMapCellPositionTracking* NullVehicleLayer_getGeographicMapCellPositionTracking(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


GeographicMapCellHistory** NullVehicleLayer_getGeographicMapCellHistoryArray(NullVehicleLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


void NullVehicleLayer_setGeographicMapCellHistoryArray(NullVehicleLayer* this, GeographicMapCellHistory** geographicMapCellHistory) {
        java_throw(java_exception_new("RuntimeException", ""));
}


void NullVehicleLayer_paint(NullVehicleLayer* this, Graphics* graphics) {
}


void NullVehicleLayer_paintThreed(NullVehicleLayer* this, Graphics* graphics) {
}

