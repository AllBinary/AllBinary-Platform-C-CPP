#ifndef ORG_ALLBINARY_GAME_LAYER_COLLIDABLEVEHICLEBEHAVIOR_H
#define ORG_ALLBINARY_GAME_LAYER_COLLIDABLEVEHICLEBEHAVIOR_H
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
typedef struct CollidableCompositeLayer CollidableCompositeLayer;
typedef struct VehicleProperties VehicleProperties;
typedef struct VehicleFrictionProperties VehicleFrictionProperties;
typedef struct PickedUpLayerInterface PickedUpLayerInterface;
typedef struct ForcedLogUtil ForcedLogUtil;
typedef struct CollidableInterfaceCompositeInterface CollidableInterfaceCompositeInterface;
typedef struct CollisionType CollisionType;
typedef struct CollisionTypeFactory CollisionTypeFactory;
typedef struct CollidableDestroyableDamageableBehavior CollidableDestroyableDamageableBehavior;
typedef struct CollidableDestroyableDamageableLayer CollidableDestroyableDamageableLayer;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableBehavior.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct CollidableVehicleBehavior CollidableVehicleBehavior;
struct CollidableVehicleBehavior {
    CollidableDestroyableDamageableBehavior base;
    int64_t totalImpactVelocity;
    int64_t halfImpactVelocityX;
    int64_t halfImpactVelocityY;
};


CollidableVehicleBehavior* CollidableVehicleBehavior_new(bool collidable);

void CollidableVehicleBehavior_init(CollidableVehicleBehavior* this, bool collidable);

void CollidableVehicleBehavior_collide(CollidableVehicleBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableCompositeLayer* collidableInterfaceCompositeInterface);

void CollidableVehicleBehavior_collideInterface(CollidableVehicleBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableInterfaceCompositeInterface* collidableInterfaceCompositeInterface);

void CollidableVehicleBehavior_collideVehicle(CollidableVehicleBehavior* this, CollidableCompositeLayer* ownerLayer, VehiclePropertiesCompositeInterface* vehiclePropertiesCompositeInterface);

#define CollidableVehicleBehavior_new1 CollidableVehicleBehavior_new
#define CollidableVehicleBehavior_init1 CollidableVehicleBehavior_init
#ifndef CollidableVehicleBehavior_isCollision
#define CollidableVehicleBehavior_isCollision CollidableDestroyableDamageableBehavior_isCollision
#endif
#ifndef CollidableVehicleBehavior_isCollisionInterface
#define CollidableVehicleBehavior_isCollisionInterface CollidableDestroyableDamageableBehavior_isCollisionInterface
#endif
#ifndef CollidableVehicleBehavior_update
#define CollidableVehicleBehavior_update CollidableBaseBehavior_update
#endif
#ifndef CollidableVehicleBehavior_getName
#define CollidableVehicleBehavior_getName CollidableBaseBehavior_getName
#endif
#ifndef CollidableVehicleBehavior_setCollidable
#define CollidableVehicleBehavior_setCollidable CollidableBaseBehavior_setCollidable
#endif
#ifndef CollidableVehicleBehavior_isCollidable
#define CollidableVehicleBehavior_isCollidable CollidableBaseBehavior_isCollidable
#endif
#ifndef CollidableVehicleBehavior_isCollision
#define CollidableVehicleBehavior_isCollision CollidableBaseBehavior_isCollision
#endif
#ifndef CollidableVehicleBehavior_isCollisionInterface
#define CollidableVehicleBehavior_isCollisionInterface CollidableBaseBehavior_isCollisionInterface
#endif
#ifndef CollidableVehicleBehavior_paint
#define CollidableVehicleBehavior_paint CollidableBaseBehavior_paint
#endif
#ifndef CollidableVehicleBehavior_getCollisionTypeWith
#define CollidableVehicleBehavior_getCollisionTypeWith CollidableBaseBehavior_getCollisionTypeWith
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void CollidableVehicleBehavior_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void CollidableVehicleBehavior_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_COLLIDABLEVEHICLEBEHAVIOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_COLLIDABLEVEHICLEBEHAVIOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_COLLIDABLEVEHICLEBEHAVIOR_H_AFTER_STRUCT

#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableBehavior.h"



#endif // ORG_ALLBINARY_GAME_LAYER_COLLIDABLEVEHICLEBEHAVIOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
