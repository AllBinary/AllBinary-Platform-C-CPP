#ifndef ORG_ALLBINARY_GAME_LAYER_COLLIDABLERTSBEHAVIOR_H
#define ORG_ALLBINARY_GAME_LAYER_COLLIDABLERTSBEHAVIOR_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2003 AllBinary 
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
typedef struct CollidableCompositeLayer CollidableCompositeLayer;
typedef struct CollisionType CollisionType;
typedef struct CollisionTypeFactory CollisionTypeFactory;
typedef struct CollidableDestroyableDamageableBehavior CollidableDestroyableDamageableBehavior;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableBehavior.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct CollidableRTSBehavior CollidableRTSBehavior;
struct CollidableRTSBehavior {
    CollidableDestroyableDamageableBehavior base;
};


CollidableRTSBehavior* CollidableRTSBehavior_new(bool collidable);

void CollidableRTSBehavior_init(CollidableRTSBehavior* this, bool collidable);

bool CollidableRTSBehavior_isCollision(CollidableRTSBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableCompositeLayer* collidableInterfaceCompositeInterface);

void CollidableRTSBehavior_collide(CollidableRTSBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableCompositeLayer* collidableInterfaceCompositeInterface);

void CollidableRTSBehavior_collideNone(CollidableRTSBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableCompositeLayer* collidableInterface);
#define CollidableRTSBehavior_new1 CollidableRTSBehavior_new
#define CollidableRTSBehavior_init1 CollidableRTSBehavior_init
#ifndef CollidableRTSBehavior_isCollisionInterface
#define CollidableRTSBehavior_isCollisionInterface CollidableDestroyableDamageableBehavior_isCollisionInterface
#endif
#ifndef CollidableRTSBehavior_collideInterface
#define CollidableRTSBehavior_collideInterface CollidableDestroyableDamageableBehavior_collideInterface
#endif
#ifndef CollidableRTSBehavior_update
#define CollidableRTSBehavior_update CollidableBaseBehavior_update
#endif
#ifndef CollidableRTSBehavior_getName
#define CollidableRTSBehavior_getName CollidableBaseBehavior_getName
#endif
#ifndef CollidableRTSBehavior_setCollidable
#define CollidableRTSBehavior_setCollidable CollidableBaseBehavior_setCollidable
#endif
#ifndef CollidableRTSBehavior_isCollidable
#define CollidableRTSBehavior_isCollidable CollidableBaseBehavior_isCollidable
#endif
#ifndef CollidableRTSBehavior_isCollisionInterface
#define CollidableRTSBehavior_isCollisionInterface CollidableBaseBehavior_isCollisionInterface
#endif
#ifndef CollidableRTSBehavior_collideInterface
#define CollidableRTSBehavior_collideInterface CollidableBaseBehavior_collideInterface
#endif
#ifndef CollidableRTSBehavior_paint
#define CollidableRTSBehavior_paint CollidableBaseBehavior_paint
#endif
#ifndef CollidableRTSBehavior_getCollisionTypeWith
#define CollidableRTSBehavior_getCollisionTypeWith CollidableBaseBehavior_getCollisionTypeWith
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void CollidableRTSBehavior_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void CollidableRTSBehavior_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_COLLIDABLERTSBEHAVIOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_COLLIDABLERTSBEHAVIOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_COLLIDABLERTSBEHAVIOR_H_AFTER_STRUCT

#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableBehavior.h"



#endif // ORG_ALLBINARY_GAME_LAYER_COLLIDABLERTSBEHAVIOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
