#ifndef ORG_ALLBINARY_GAME_LAYER_BUILDING_BUILDINGPROPERTIESFACTORY_H
#define ORG_ALLBINARY_GAME_LAYER_BUILDING_BUILDINGPROPERTIESFACTORY_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2025 AllBinary 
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
// package org.allbinary.game.layer.building

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct BuildingLayer BuildingLayer;
typedef struct DamageFloaters DamageFloaters;
typedef struct PtsDamageFloaters PtsDamageFloaters;
typedef struct Features Features;
typedef struct GameFeatureFactory GameFeatureFactory;
typedef struct BasicHudFactory BasicHudFactory;
typedef struct HealthBar HealthBar;
typedef struct HealthBarTwodAnimation HealthBarTwodAnimation;
typedef struct TrackingEvent TrackingEvent;
typedef struct NullPaintable NullPaintable;
typedef struct Paintable Paintable;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct StdUtil StdUtil;
typedef struct ABHashtable ABHashtable;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct BuildingPropertiesFactory BuildingPropertiesFactory;
struct BuildingPropertiesFactory {
    Paintable* damageFloatersPaintableInterface;
};


BuildingPropertiesFactory* BuildingPropertiesFactory_new(void);
void BuildingPropertiesFactory_init(BuildingPropertiesFactory* this);

BuildingPropertiesFactory* BuildingPropertiesFactory_getInstance(void);

int32_t BuildingPropertiesFactory_getEfficiencyPerLevel(BuildingPropertiesFactory* this, BuildingLayer* buildingLayer);

DamageFloaters* BuildingPropertiesFactory_getDamageFloaters(BuildingPropertiesFactory* this, BuildingLayer* buildingLayer);

Paintable* BuildingPropertiesFactory_getHealthBar(BuildingPropertiesFactory* this, BuildingLayer* buildingLayer);

ABHashtable* BuildingPropertiesFactory_getHashtable(BuildingPropertiesFactory* this);

TrackingEvent* BuildingPropertiesFactory_getTrackingEvent(BuildingPropertiesFactory* this, BuildingLayer* buildingLayer);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BuildingPropertiesFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void BuildingPropertiesFactory_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_BUILDING_BUILDINGPROPERTIESFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_BUILDING_BUILDINGPROPERTIESFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_BUILDING_BUILDINGPROPERTIESFACTORY_H_AFTER_STRUCT


#if __has_include("org/allbinary/graphics/paint/Paintable.h")
#include "org/allbinary/graphics/paint/Paintable.h"
#endif

#if __has_include("org/allbinary/game/combat/damage/DamageFloaters.h")
#include "org/allbinary/game/combat/damage/DamageFloaters.h"
#endif
#if __has_include("org/allbinary/game/tracking/TrackingEvent.h")
#include "org/allbinary/game/tracking/TrackingEvent.h"
#endif
#if __has_include("org/allbinary/graphics/paint/Paintable.h")
#include "org/allbinary/graphics/paint/Paintable.h"
#endif
#if __has_include("org/allbinary/util/ABHashtable.h")
#include "org/allbinary/util/ABHashtable.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_BUILDING_BUILDINGPROPERTIESFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
