#ifndef ORG_ALLBINARY_GAME_LAYER_BUILDING_SIMULATEDBUILDINGPROPERTIESFACTORY_H
#define ORG_ALLBINARY_GAME_LAYER_BUILDING_SIMULATEDBUILDINGPROPERTIESFACTORY_H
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
typedef struct BuildingPropertiesFactory BuildingPropertiesFactory;
typedef struct BuildingLayer BuildingLayer;
typedef struct DamageFloaters DamageFloaters;
typedef struct TrackingEvent TrackingEvent;
typedef struct TrackingEventHandler TrackingEventHandler;
typedef struct NullPaintable NullPaintable;
typedef struct Paintable Paintable;
typedef struct StdUtil StdUtil;
typedef struct ABHashtable ABHashtable;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/building/BuildingPropertiesFactory.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct SimulatedBuildingPropertiesFactory SimulatedBuildingPropertiesFactory;
struct SimulatedBuildingPropertiesFactory {
    BuildingPropertiesFactory base;
};


SimulatedBuildingPropertiesFactory* SimulatedBuildingPropertiesFactory_new(void);
void SimulatedBuildingPropertiesFactory_init(SimulatedBuildingPropertiesFactory* this);

SimulatedBuildingPropertiesFactory* SimulatedBuildingPropertiesFactory_getInstance(void);

int32_t SimulatedBuildingPropertiesFactory_getEfficiencyPerLevel(SimulatedBuildingPropertiesFactory* this, BuildingLayer* buildingLayer);

DamageFloaters* SimulatedBuildingPropertiesFactory_getDamageFloaters(SimulatedBuildingPropertiesFactory* this, BuildingLayer* buildingLayer);

Paintable* SimulatedBuildingPropertiesFactory_getHealthBar(SimulatedBuildingPropertiesFactory* this, BuildingLayer* buildingLayer);

ABHashtable* SimulatedBuildingPropertiesFactory_getHashtable(SimulatedBuildingPropertiesFactory* this);

TrackingEvent* SimulatedBuildingPropertiesFactory_getTrackingEvent(SimulatedBuildingPropertiesFactory* this, BuildingLayer* buildingLayer);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void SimulatedBuildingPropertiesFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void SimulatedBuildingPropertiesFactory_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_BUILDING_SIMULATEDBUILDINGPROPERTIESFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_BUILDING_SIMULATEDBUILDINGPROPERTIESFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_BUILDING_SIMULATEDBUILDINGPROPERTIESFACTORY_H_AFTER_STRUCT

#include "org/allbinary/game/layer/building/BuildingPropertiesFactory.h"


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

#endif // ORG_ALLBINARY_GAME_LAYER_BUILDING_SIMULATEDBUILDINGPROPERTIESFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
