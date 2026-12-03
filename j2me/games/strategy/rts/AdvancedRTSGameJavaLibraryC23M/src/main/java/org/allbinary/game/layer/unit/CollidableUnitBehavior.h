#ifndef ORG_ALLBINARY_GAME_LAYER_UNIT_COLLIDABLEUNITBEHAVIOR_H
#define ORG_ALLBINARY_GAME_LAYER_UNIT_COLLIDABLEUNITBEHAVIOR_H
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
// package org.allbinary.game.layer.unit

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct UnitLayer UnitLayer;
typedef struct Canvas Canvas;
typedef struct SteeringVisitor SteeringVisitor;
typedef struct AdvancedRTSGameLayer AdvancedRTSGameLayer;
typedef struct CollidableCompositeLayer CollidableCompositeLayer;
typedef struct CollidableRTSBehavior CollidableRTSBehavior;
typedef struct BasicArrayList BasicArrayList;
typedef struct GameKeyEventFactory GameKeyEventFactory;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct TiledLayerUtil TiledLayerUtil;
typedef struct LayerPartialCellPositionsUtil LayerPartialCellPositionsUtil;
typedef struct NullUtil NullUtil;
typedef struct LogUtil LogUtil;
typedef struct BooleanFactory BooleanFactory;
typedef struct AngleInfo AngleInfo;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCompositeInterface GeographicMapCompositeInterface;
typedef struct DropCellPositionHistory DropCellPositionHistory;
typedef struct CommonStrings CommonStrings;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/CollidableRTSBehavior.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct SimpleSteeringVisitor SimpleSteeringVisitor;
typedef struct CollidableUnitBehavior CollidableUnitBehavior;
struct CollidableUnitBehavior {
    CollidableRTSBehavior base;
    LayerPartialCellPositionsUtil* layerPartialCellPositionsUtil;
    SimpleSteeringVisitor* simpleSteeringVisitor;
};


CollidableUnitBehavior* CollidableUnitBehavior_new(bool collidable);

void CollidableUnitBehavior_init(CollidableUnitBehavior* this, bool collidable);

void CollidableUnitBehavior_collideNone(CollidableUnitBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableCompositeLayer* collidableInterfaceCompositeInterface);



void CollidableUnitBehavior_collideUnit(CollidableUnitBehavior* this, CollidableCompositeLayer* ownerLayer, UnitLayer* unitLayer);
#define CollidableUnitBehavior_new1 CollidableUnitBehavior_new
#define CollidableUnitBehavior_init1 CollidableUnitBehavior_init
#ifndef CollidableUnitBehavior_isCollision
#define CollidableUnitBehavior_isCollision CollidableRTSBehavior_isCollision
#endif
#ifndef CollidableUnitBehavior_collide
#define CollidableUnitBehavior_collide CollidableRTSBehavior_collide
#endif
#ifndef CollidableUnitBehavior_isCollision
#define CollidableUnitBehavior_isCollision CollidableDestroyableDamageableBehavior_isCollision
#endif
#ifndef CollidableUnitBehavior_collide
#define CollidableUnitBehavior_collide CollidableDestroyableDamageableBehavior_collide
#endif
#ifndef CollidableUnitBehavior_isCollisionInterface
#define CollidableUnitBehavior_isCollisionInterface CollidableDestroyableDamageableBehavior_isCollisionInterface
#endif
#ifndef CollidableUnitBehavior_collideInterface
#define CollidableUnitBehavior_collideInterface CollidableDestroyableDamageableBehavior_collideInterface
#endif
#ifndef CollidableUnitBehavior_update
#define CollidableUnitBehavior_update CollidableBaseBehavior_update
#endif
#ifndef CollidableUnitBehavior_getName
#define CollidableUnitBehavior_getName CollidableBaseBehavior_getName
#endif
#ifndef CollidableUnitBehavior_setCollidable
#define CollidableUnitBehavior_setCollidable CollidableBaseBehavior_setCollidable
#endif
#ifndef CollidableUnitBehavior_isCollidable
#define CollidableUnitBehavior_isCollidable CollidableBaseBehavior_isCollidable
#endif
#ifndef CollidableUnitBehavior_collide
#define CollidableUnitBehavior_collide CollidableBaseBehavior_collide
#endif
#ifndef CollidableUnitBehavior_isCollision
#define CollidableUnitBehavior_isCollision CollidableBaseBehavior_isCollision
#endif
#ifndef CollidableUnitBehavior_isCollisionInterface
#define CollidableUnitBehavior_isCollisionInterface CollidableBaseBehavior_isCollisionInterface
#endif
#ifndef CollidableUnitBehavior_collideInterface
#define CollidableUnitBehavior_collideInterface CollidableBaseBehavior_collideInterface
#endif
#ifndef CollidableUnitBehavior_paint
#define CollidableUnitBehavior_paint CollidableBaseBehavior_paint
#endif
#ifndef CollidableUnitBehavior_getCollisionTypeWith
#define CollidableUnitBehavior_getCollisionTypeWith CollidableBaseBehavior_getCollisionTypeWith
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void CollidableUnitBehavior_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void CollidableUnitBehavior_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_UNIT_COLLIDABLEUNITBEHAVIOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_UNIT_COLLIDABLEUNITBEHAVIOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_UNIT_COLLIDABLEUNITBEHAVIOR_H_AFTER_STRUCT

#include "org/allbinary/game/layer/CollidableRTSBehavior.h"

#if __has_include("org/allbinary/game/layer/geographic/map/LayerPartialCellPositionsUtil.h")
#include "org/allbinary/game/layer/geographic/map/LayerPartialCellPositionsUtil.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_UNIT_COLLIDABLEUNITBEHAVIOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
