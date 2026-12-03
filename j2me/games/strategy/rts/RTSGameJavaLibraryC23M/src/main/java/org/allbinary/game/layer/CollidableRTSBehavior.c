// Generated Code Do Not Modify
#include "org/allbinary/game/layer/CollidableRTSBehavior.h"
#include "org/allbinary/game/collision/CollisionType.h"
#include "org/allbinary/game/collision/CollisionTypeFactory.h"
#if __has_include("org/allbinary/game/layer/CollidableCompositeLayer.h")
#include "org/allbinary/game/layer/CollidableCompositeLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/CollidableBaseBehavior.h")
#include "org/allbinary/game/layer/CollidableBaseBehavior.h"
#endif
#if __has_include("org/allbinary/game/collision/CollidableBaseBehavior.h")
#include "org/allbinary/game/collision/CollidableBaseBehavior.h"
#endif
#if __has_include("org/allbinary/game/collision/CollidableBaseBehavior.h")
#include "org/allbinary/game/collision/CollidableBaseBehavior.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CollidableBaseBehavior.h")
#include "org/allbinary/game/layer/special/CollidableBaseBehavior.h"
#endif
#if __has_include("org/allbinary/game/collision/CollidableBaseBehavior.h")
#include "org/allbinary/game/collision/CollidableBaseBehavior.h"
#endif
#if __has_include("org/allbinary/game/layer/CollidableBaseBehavior.h")
#include "org/allbinary/game/layer/CollidableBaseBehavior.h"
#endif
#if __has_include("org/allbinary/game/collision/CollidableBaseBehavior.h")
#include "org/allbinary/game/collision/CollidableBaseBehavior.h"
#endif
#if __has_include("org/allbinary/game/collision/CollidableBaseBehavior.h")
#include "org/allbinary/game/collision/CollidableBaseBehavior.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CollidableBaseBehavior.h")
#include "org/allbinary/game/layer/special/CollidableBaseBehavior.h"
#endif
#if __has_include("org/allbinary/game/collision/CollidableBaseBehavior.h")
#include "org/allbinary/game/collision/CollidableBaseBehavior.h"
#endif







void CollidableRTSBehavior_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void CollidableRTSBehavior_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("CollidableRTSBehavior", "CollidableDestroyableDamageableBehavior");
    java_register_method("CollidableRTSBehavior", "isCollision", (void*) CollidableRTSBehavior_isCollision);
    java_register_method("CollidableRTSBehavior", "collide", (void*) CollidableRTSBehavior_collide);
    java_register_method("CollidableRTSBehavior", "collideNone", (void*) CollidableRTSBehavior_collideNone);
}


void CollidableRTSBehavior_init(CollidableRTSBehavior* this, bool collidable) {
    CollidableRTSBehavior_register();
        CollidableDestroyableDamageableBehavior_init(&this->base, collidable);
}

CollidableRTSBehavior* CollidableRTSBehavior_new(bool collidable) {
    CollidableRTSBehavior* this = java_object_alloc(sizeof(CollidableRTSBehavior), "CollidableRTSBehavior");
    CollidableRTSBehavior_init(this, collidable);
    return this;
}


bool CollidableRTSBehavior_isCollision(CollidableRTSBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableCompositeLayer* collidableInterfaceCompositeInterface) {
        CollisionTypeFactory* collisionTypeFactory = CollisionTypeFactory_getInstance();
        CollisionType* collisionType = CollidableBaseBehavior_getCollisionTypeWith(CollidableCompositeLayer_getCollidableInferface(collidableInterfaceCompositeInterface), ownerLayer);
        if (collisionType == collisionTypeFactory->PICKUP) {
        } else if (collisionType == collisionTypeFactory->COLLISION) {
            return CollidableDestroyableDamageableBehavior_isCollision((&this->base), ownerLayer, collidableInterfaceCompositeInterface);
        } else {
            if (AllBinaryLayer_getX2(collidableInterfaceCompositeInterface) <= AllBinaryLayer_getXP(ownerLayer) || AllBinaryLayer_getY2(collidableInterfaceCompositeInterface) <= AllBinaryLayer_getYP(ownerLayer) || AllBinaryLayer_getYP(collidableInterfaceCompositeInterface) >= AllBinaryLayer_getY2(ownerLayer) || AllBinaryLayer_getXP(collidableInterfaceCompositeInterface) >= AllBinaryLayer_getX2(ownerLayer)) {
                return false;
            } else {
                return true;
            }
        }
        return false;
}


// throws Exception
void CollidableRTSBehavior_collide(CollidableRTSBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableCompositeLayer* collidableInterfaceCompositeInterface) {
        CollisionTypeFactory* collisionTypeFactory = CollisionTypeFactory_getInstance();
        CollisionType* collisionType = CollidableBaseBehavior_getCollisionTypeWith(CollidableCompositeLayer_getCollidableInferface(collidableInterfaceCompositeInterface), ownerLayer);
        if (collisionType == collisionTypeFactory->PICKUP) {
        } else if (collisionType == collisionTypeFactory->COLLISION) {
            CollidableDestroyableDamageableBehavior_collide((&this->base), ownerLayer, collidableInterfaceCompositeInterface);
        } else {
            CollidableRTSBehavior_collideNone(this, ownerLayer, collidableInterfaceCompositeInterface);
        }
}


// throws Exception
void CollidableRTSBehavior_collideNone(CollidableRTSBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableCompositeLayer* collidableInterface) {
}

