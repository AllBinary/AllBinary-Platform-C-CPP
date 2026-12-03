#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_COLLIDABLEWAYPOINTBEHAVIOR_H
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_COLLIDABLEWAYPOINTBEHAVIOR_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2006 AllBinary 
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
// package org.allbinary.game.layer.waypoint

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct CollidableCompositeLayer CollidableCompositeLayer;
typedef struct CollidableRTSBehavior CollidableRTSBehavior;
typedef struct CollidableInterfaceCompositeInterface CollidableInterfaceCompositeInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/CollidableRTSBehavior.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct CollidableWaypointBehavior CollidableWaypointBehavior;
struct CollidableWaypointBehavior {
    CollidableRTSBehavior base;
};


CollidableWaypointBehavior* CollidableWaypointBehavior_new(bool collidable);

void CollidableWaypointBehavior_init(CollidableWaypointBehavior* this, bool collidable);

bool CollidableWaypointBehavior_isCollision(CollidableWaypointBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableCompositeLayer* collisionLayer);

void CollidableWaypointBehavior_collide(CollidableWaypointBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableCompositeLayer* collisionLayer);

bool CollidableWaypointBehavior_isCollisionInterface(CollidableWaypointBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableInterfaceCompositeInterface* collidableInterface);

void CollidableWaypointBehavior_collideInterface(CollidableWaypointBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableInterfaceCompositeInterface* collidableInterface);
#define CollidableWaypointBehavior_new1 CollidableWaypointBehavior_new
#define CollidableWaypointBehavior_init1 CollidableWaypointBehavior_init
#ifndef CollidableWaypointBehavior_collideNone
#define CollidableWaypointBehavior_collideNone CollidableRTSBehavior_collideNone
#endif
#ifndef CollidableWaypointBehavior_update
#define CollidableWaypointBehavior_update CollidableBaseBehavior_update
#endif
#ifndef CollidableWaypointBehavior_getName
#define CollidableWaypointBehavior_getName CollidableBaseBehavior_getName
#endif
#ifndef CollidableWaypointBehavior_setCollidable
#define CollidableWaypointBehavior_setCollidable CollidableBaseBehavior_setCollidable
#endif
#ifndef CollidableWaypointBehavior_isCollidable
#define CollidableWaypointBehavior_isCollidable CollidableBaseBehavior_isCollidable
#endif
#ifndef CollidableWaypointBehavior_paint
#define CollidableWaypointBehavior_paint CollidableBaseBehavior_paint
#endif
#ifndef CollidableWaypointBehavior_getCollisionTypeWith
#define CollidableWaypointBehavior_getCollisionTypeWith CollidableBaseBehavior_getCollisionTypeWith
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void CollidableWaypointBehavior_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void CollidableWaypointBehavior_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_COLLIDABLEWAYPOINTBEHAVIOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_COLLIDABLEWAYPOINTBEHAVIOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_COLLIDABLEWAYPOINTBEHAVIOR_H_AFTER_STRUCT

#include "org/allbinary/game/layer/CollidableRTSBehavior.h"



#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_COLLIDABLEWAYPOINTBEHAVIOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
