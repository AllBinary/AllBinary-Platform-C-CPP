#ifndef ORG_ALLBINARY_GAME_LAYER_PICKUP_RACETRACKPICKUPLAYER_H
#define ORG_ALLBINARY_GAME_LAYER_PICKUP_RACETRACKPICKUPLAYER_H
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
// package org.allbinary.game.layer.pickup

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct PickupLayer PickupLayer;
typedef struct CountedPickedUpLayerInterfaceFactory CountedPickedUpLayerInterfaceFactory;
typedef struct NullAnimationFactory NullAnimationFactory;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct RemoteInfo RemoteInfo;
typedef struct TileLayerPositionIntoViewPosition TileLayerPositionIntoViewPosition;
typedef struct PointFactory PointFactory;
typedef struct Rectangle Rectangle;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct ViewPositionEventHandler ViewPositionEventHandler;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
// #include "org/allbinary/game/identification/BasicGroupFactory.h"
// #include "org/allbinary/view/ViewPosition.h"
#include "org/allbinary/game/layer/pickup/PickupLayer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RaceTrackPickupLayer RaceTrackPickupLayer;
struct RaceTrackPickupLayer {
    PickupLayer base;
    ViewPositionEventHandler* viewPositionEventHandler;
};


RaceTrackPickupLayer* RaceTrackPickupLayer_new(void);

void RaceTrackPickupLayer_init(RaceTrackPickupLayer* this);

void RaceTrackPickupLayer_setTiledLayer(RaceTrackPickupLayer* this, AllBinaryTiledLayer* tiledLayer);

void RaceTrackPickupLayer_setDestroyed(RaceTrackPickupLayer* this, bool destroyed);
#define RaceTrackPickupLayer_new0 RaceTrackPickupLayer_new
#define RaceTrackPickupLayer_init0 RaceTrackPickupLayer_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RaceTrackPickupLayer_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RaceTrackPickupLayer_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_PICKUP_RACETRACKPICKUPLAYER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_PICKUP_RACETRACKPICKUPLAYER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_PICKUP_RACETRACKPICKUPLAYER_H_AFTER_STRUCT

// #include "org/allbinary/game/identification/BasicGroupFactory.h"
// #include "org/allbinary/view/ViewPosition.h"
#include "org/allbinary/game/layer/pickup/PickupLayer.h"

#if __has_include("org/allbinary/view/event/ViewPositionEventHandler.h")
#include "org/allbinary/view/event/ViewPositionEventHandler.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_PICKUP_RACETRACKPICKUPLAYER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
