// Generated Code Do Not Modify
#include "org/allbinary/game/layer/waypoint/CollidableWaypointBehavior.h"
#include "org/allbinary/game/layer/CollidableCompositeLayer.h"
#include "org/allbinary/game/collision/CollidableInterfaceCompositeInterface.h"








void CollidableWaypointBehavior_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void CollidableWaypointBehavior_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("CollidableWaypointBehavior", "CollidableRTSBehavior");
    java_register_method("CollidableWaypointBehavior", "isCollision", (void*) CollidableWaypointBehavior_isCollision);
    java_register_method("CollidableWaypointBehavior", "collide", (void*) CollidableWaypointBehavior_collide);
    java_register_method("CollidableWaypointBehavior", "isCollisionInterface", (void*) CollidableWaypointBehavior_isCollisionInterface);
    java_register_method("CollidableWaypointBehavior", "collideInterface", (void*) CollidableWaypointBehavior_collideInterface);
}


void CollidableWaypointBehavior_init(CollidableWaypointBehavior* this, bool collidable) {
    CollidableWaypointBehavior_register();
        CollidableRTSBehavior_init(&this->base, collidable);
}

CollidableWaypointBehavior* CollidableWaypointBehavior_new(bool collidable) {
    CollidableWaypointBehavior* this = java_object_alloc(sizeof(CollidableWaypointBehavior), "CollidableWaypointBehavior");
    CollidableWaypointBehavior_init(this, collidable);
    return this;
}


bool CollidableWaypointBehavior_isCollision(CollidableWaypointBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableCompositeLayer* collisionLayer) {
        return false;
}


// throws Exception
void CollidableWaypointBehavior_collide(CollidableWaypointBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableCompositeLayer* collisionLayer) {
}


bool CollidableWaypointBehavior_isCollisionInterface(CollidableWaypointBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableInterfaceCompositeInterface* collidableInterface) {
        return false;
}


// throws Exception
void CollidableWaypointBehavior_collideInterface(CollidableWaypointBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableInterfaceCompositeInterface* collidableInterface) {
}

