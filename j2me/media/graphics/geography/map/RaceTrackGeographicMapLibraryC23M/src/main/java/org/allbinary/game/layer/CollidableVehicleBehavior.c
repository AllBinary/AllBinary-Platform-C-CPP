// Generated Code Do Not Modify
#include "org/allbinary/game/layer/CollidableVehicleBehavior.h"
#include "org/allbinary/game/layer/pickup/PickedUpLayerInterface.h"
#include "org/allbinary/logic/communication/log/ForcedLogUtil.h"
#include "org/allbinary/game/collision/CollidableInterfaceCompositeInterface.h"
#include "org/allbinary/game/collision/CollisionType.h"
#include "org/allbinary/game/collision/CollisionTypeFactory.h"
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#include "org/allbinary/game/layer/VehiclePropertiesCompositeInterface.h"
#include "org/allbinary/game/layer/CollidableCompositeLayer.h"
#include "org/allbinary/game/layer/VehicleProperties.h"
#include "org/allbinary/game/layer/VehicleFrictionProperties.h"
#if __has_include("org/allbinary/game/layer/VelocityProperties.h")
#include "org/allbinary/game/layer/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/VelocityProperties.h")
#include "org/allbinary/game/layer/pickup/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/VelocityProperties.h")
#include "org/allbinary/logic/communication/log/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("java/util/VelocityProperties.h")
#include "java/util/VelocityProperties.h"
#elif __has_include("java/io/VelocityProperties.h")
#include "java/io/VelocityProperties.h"
#elif __has_include("java/lang/reflect/VelocityProperties.h")
#include "java/lang/reflect/VelocityProperties.h"
#elif __has_include("java/net/VelocityProperties.h")
#include "java/net/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/VelocityProperties.h")
#include "org/allbinary/game/layer/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/VelocityProperties.h")
#include "org/allbinary/game/layer/pickup/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/VelocityProperties.h")
#include "org/allbinary/logic/communication/log/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("java/util/VelocityProperties.h")
#include "java/util/VelocityProperties.h"
#elif __has_include("java/io/VelocityProperties.h")
#include "java/io/VelocityProperties.h"
#elif __has_include("java/lang/reflect/VelocityProperties.h")
#include "java/lang/reflect/VelocityProperties.h"
#elif __has_include("java/net/VelocityProperties.h")
#include "java/net/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/VelocityProperties.h")
#include "org/allbinary/game/layer/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/VelocityProperties.h")
#include "org/allbinary/game/layer/pickup/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/VelocityProperties.h")
#include "org/allbinary/logic/communication/log/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("java/util/VelocityProperties.h")
#include "java/util/VelocityProperties.h"
#elif __has_include("java/io/VelocityProperties.h")
#include "java/io/VelocityProperties.h"
#elif __has_include("java/lang/reflect/VelocityProperties.h")
#include "java/lang/reflect/VelocityProperties.h"
#elif __has_include("java/net/VelocityProperties.h")
#include "java/net/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/VelocityProperties.h")
#include "org/allbinary/game/layer/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/VelocityProperties.h")
#include "org/allbinary/game/layer/pickup/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/VelocityProperties.h")
#include "org/allbinary/logic/communication/log/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("java/util/VelocityProperties.h")
#include "java/util/VelocityProperties.h"
#elif __has_include("java/io/VelocityProperties.h")
#include "java/io/VelocityProperties.h"
#elif __has_include("java/lang/reflect/VelocityProperties.h")
#include "java/lang/reflect/VelocityProperties.h"
#elif __has_include("java/net/VelocityProperties.h")
#include "java/net/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/VelocityProperties.h")
#include "org/allbinary/game/layer/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/VelocityProperties.h")
#include "org/allbinary/game/layer/pickup/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/VelocityProperties.h")
#include "org/allbinary/logic/communication/log/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("java/util/VelocityProperties.h")
#include "java/util/VelocityProperties.h"
#elif __has_include("java/io/VelocityProperties.h")
#include "java/io/VelocityProperties.h"
#elif __has_include("java/lang/reflect/VelocityProperties.h")
#include "java/lang/reflect/VelocityProperties.h"
#elif __has_include("java/net/VelocityProperties.h")
#include "java/net/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/VelocityProperties.h")
#include "org/allbinary/game/layer/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/VelocityProperties.h")
#include "org/allbinary/game/layer/pickup/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/VelocityProperties.h")
#include "org/allbinary/logic/communication/log/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("java/util/VelocityProperties.h")
#include "java/util/VelocityProperties.h"
#elif __has_include("java/io/VelocityProperties.h")
#include "java/io/VelocityProperties.h"
#elif __has_include("java/lang/reflect/VelocityProperties.h")
#include "java/lang/reflect/VelocityProperties.h"
#elif __has_include("java/net/VelocityProperties.h")
#include "java/net/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/VelocityProperties.h")
#include "org/allbinary/game/layer/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/VelocityProperties.h")
#include "org/allbinary/game/layer/pickup/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/VelocityProperties.h")
#include "org/allbinary/logic/communication/log/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("java/util/VelocityProperties.h")
#include "java/util/VelocityProperties.h"
#elif __has_include("java/io/VelocityProperties.h")
#include "java/io/VelocityProperties.h"
#elif __has_include("java/lang/reflect/VelocityProperties.h")
#include "java/lang/reflect/VelocityProperties.h"
#elif __has_include("java/net/VelocityProperties.h")
#include "java/net/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/VelocityProperties.h")
#include "org/allbinary/game/layer/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/VelocityProperties.h")
#include "org/allbinary/game/layer/pickup/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/VelocityProperties.h")
#include "org/allbinary/logic/communication/log/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("java/util/VelocityProperties.h")
#include "java/util/VelocityProperties.h"
#elif __has_include("java/io/VelocityProperties.h")
#include "java/io/VelocityProperties.h"
#elif __has_include("java/lang/reflect/VelocityProperties.h")
#include "java/lang/reflect/VelocityProperties.h"
#elif __has_include("java/net/VelocityProperties.h")
#include "java/net/VelocityProperties.h"
#endif







static void CollidableVehicleBehavior_collideFriction(CollidableVehicleBehavior* this, VehiclePropertiesCompositeInterface* vehiclePropertiesCompositeInterface);

void CollidableVehicleBehavior_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void CollidableVehicleBehavior_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("CollidableVehicleBehavior", "CollidableDestroyableDamageableBehavior");
    java_register_method("CollidableVehicleBehavior", "collide", (void*) CollidableVehicleBehavior_collide);
    java_register_method("CollidableVehicleBehavior", "collideInterface", (void*) CollidableVehicleBehavior_collideInterface);
    java_register_method("CollidableVehicleBehavior", "collideVehicle", (void*) CollidableVehicleBehavior_collideVehicle);
    java_register_method("CollidableVehicleBehavior", "collideFriction", (void*) CollidableVehicleBehavior_collideFriction);
}

static void CollidableVehicleBehavior_initFields(CollidableVehicleBehavior* this) {
    this->totalImpactVelocity = 0LL;
    this->halfImpactVelocityX = 0;
    this->halfImpactVelocityY = 0;
}


void CollidableVehicleBehavior_init(CollidableVehicleBehavior* this, bool collidable) {
    CollidableVehicleBehavior_register();
        CollidableDestroyableDamageableBehavior_init(&this->base, collidable);
        CollidableVehicleBehavior_initFields(this);
}

CollidableVehicleBehavior* CollidableVehicleBehavior_new(bool collidable) {
    CollidableVehicleBehavior* this = java_object_alloc(sizeof(CollidableVehicleBehavior), "CollidableVehicleBehavior");
    CollidableVehicleBehavior_init(this, collidable);
    return this;
}


// throws Exception
void CollidableVehicleBehavior_collide(CollidableVehicleBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableCompositeLayer* collidableInterfaceCompositeInterface) {
        CollisionTypeFactory* collisionTypeFactory = CollisionTypeFactory_getInstance();
        CollisionType* collisionType = JAVA_CALL(CollidableCompositeLayer_getCollidableInferface(collidableInterfaceCompositeInterface), getCollisionTypeWith, ownerLayer);
        if (collisionType == collisionTypeFactory->PICKUP) {
            CollidableDestroyableDamageableLayer* collidableDestroyableDamageableLayer = (((CollidableDestroyableDamageableLayer*) ownerLayer));
            JAVA_CALL(CollidableDestroyableDamageableLayer_getPickupBehavior(collidableDestroyableDamageableLayer), doPickupLayer, ((PickedUpLayerInterface*) collidableInterfaceCompositeInterface));
        } else if (collisionType == collisionTypeFactory->COLLISION) {
            CollidableDestroyableDamageableBehavior_collide((&this->base), ownerLayer, collidableInterfaceCompositeInterface);
        } else {
            CollidableVehicleBehavior_collideVehicle(this, ownerLayer, ((VehiclePropertiesCompositeInterface*) collidableInterfaceCompositeInterface));
        }
}


void CollidableVehicleBehavior_collideInterface(CollidableVehicleBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableInterfaceCompositeInterface* collidableInterfaceCompositeInterface) {
        ForcedLogUtil_log("Don't Use Interface Version It Is Slower", this);
}


void CollidableVehicleBehavior_collideVehicle(CollidableVehicleBehavior* this, CollidableCompositeLayer* ownerLayer, VehiclePropertiesCompositeInterface* vehiclePropertiesCompositeInterface) {
        VehiclePropertiesCompositeInterface* ownerVehicleLayerInterface = (((VehiclePropertiesCompositeInterface*) ownerLayer));
        VehicleProperties* ownerVehicleProperties = VehiclePropertiesCompositeInterface_getVehicleProperties(ownerVehicleLayerInterface);
        VehicleProperties* vehicleProperties = VehiclePropertiesCompositeInterface_getVehicleProperties(vehiclePropertiesCompositeInterface);
        int64_t impactVelocityX = ((int64_t) (intptr_t) JAVA_CALL(VelocityProperties_getVelocityXBasicDecimalP(VehicleProperties_getVelocityProperties(ownerVehicleProperties)), getUnscaled) - JAVA_CALL(VelocityProperties_getVelocityXBasicDecimalP(VehicleProperties_getVelocityProperties(vehicleProperties)), getUnscaled));
        int64_t impactVelocityY = ((int64_t) (intptr_t) JAVA_CALL(VelocityProperties_getVelocityYBasicDecimalP(VehicleProperties_getVelocityProperties(ownerVehicleProperties)), getUnscaled) - JAVA_CALL(VelocityProperties_getVelocityYBasicDecimalP(VehicleProperties_getVelocityProperties(vehicleProperties)), getUnscaled));
        if (impactVelocityX != 0LL) {
            this->halfImpactVelocityX = (impactVelocityX >> 1);
            JAVA_CALL(VelocityProperties_getVelocityXBasicDecimalP(VehicleProperties_getVelocityProperties(ownerVehicleProperties)), addlong, this->halfImpactVelocityX);
            JAVA_CALL(VelocityProperties_getVelocityXBasicDecimalP(VehicleProperties_getVelocityProperties(vehicleProperties)), addlong, this->halfImpactVelocityX);
        } else {
        }
        if (impactVelocityY != 0LL) {
            this->halfImpactVelocityY = (impactVelocityY >> 1);
            JAVA_CALL(VelocityProperties_getVelocityYBasicDecimalP(VehicleProperties_getVelocityProperties(ownerVehicleProperties)), addlong, this->halfImpactVelocityY);
            JAVA_CALL(VelocityProperties_getVelocityXBasicDecimalP(VehicleProperties_getVelocityProperties(vehicleProperties)), addlong, this->halfImpactVelocityY);
        } else {
        }
        CollidableVehicleBehavior_collideFriction(this, ownerVehicleLayerInterface);
        CollidableVehicleBehavior_collideFriction(this, vehiclePropertiesCompositeInterface);
        this->totalImpactVelocity = impactVelocityX + impactVelocityY;
}


static void CollidableVehicleBehavior_collideFriction(CollidableVehicleBehavior* this, VehiclePropertiesCompositeInterface* vehiclePropertiesCompositeInterface) {
        VehicleFrictionProperties* vehicleFrictionProperties = VehicleProperties_getVehicleFrictionProperties(VehiclePropertiesCompositeInterface_getVehicleProperties(vehiclePropertiesCompositeInterface));
        FrictionProperties_friction(VehicleProperties_getVehicleFrictionProperties(VehiclePropertiesCompositeInterface_getVehicleProperties(vehiclePropertiesCompositeInterface)), VehicleProperties_getVelocityProperties(VehiclePropertiesCompositeInterface_getVehicleProperties(vehiclePropertiesCompositeInterface)), VehicleFrictionProperties_getCrashFrictionNominator(vehicleFrictionProperties));
}

