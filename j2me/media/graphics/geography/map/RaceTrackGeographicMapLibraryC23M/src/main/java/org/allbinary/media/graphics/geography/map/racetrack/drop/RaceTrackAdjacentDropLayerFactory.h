#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKADJACENTDROPLAYERFACTORY_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKADJACENTDROPLAYERFACTORY_H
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
// package org.allbinary.media.graphics.geography.map.racetrack.drop

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct BasicArrayListUtil BasicArrayListUtil;
typedef struct LayerInterfaceFactoryInterface LayerInterfaceFactoryInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RaceTrackAdjacentDropLayerFactory RaceTrackAdjacentDropLayerFactory;
struct RaceTrackAdjacentDropLayerFactory {
    BasicArrayList* list;
    BasicArrayListUtil* basicArrayListUtil;
};


RaceTrackAdjacentDropLayerFactory* RaceTrackAdjacentDropLayerFactory_new(void);

void RaceTrackAdjacentDropLayerFactory_init(RaceTrackAdjacentDropLayerFactory* this);

void RaceTrackAdjacentDropLayerFactory_clear(RaceTrackAdjacentDropLayerFactory* this);

RaceTrackAdjacentDropLayerFactory* RaceTrackAdjacentDropLayerFactory_getInstance(void);

int32_t RaceTrackAdjacentDropLayerFactory_getSize(RaceTrackAdjacentDropLayerFactory* this);

LayerInterfaceFactoryInterface* RaceTrackAdjacentDropLayerFactory_getRandomInstance(RaceTrackAdjacentDropLayerFactory* this);

void RaceTrackAdjacentDropLayerFactory_add(RaceTrackAdjacentDropLayerFactory* this, LayerInterfaceFactoryInterface* layerInterfaceFactoryInterface);
#define RaceTrackAdjacentDropLayerFactory_new0 RaceTrackAdjacentDropLayerFactory_new
#define RaceTrackAdjacentDropLayerFactory_init0 RaceTrackAdjacentDropLayerFactory_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RaceTrackAdjacentDropLayerFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RaceTrackAdjacentDropLayerFactory_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKADJACENTDROPLAYERFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKADJACENTDROPLAYERFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKADJACENTDROPLAYERFACTORY_H_AFTER_STRUCT


#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif

#if __has_include("org/allbinary/layer/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/layer/LayerInterfaceFactoryInterface.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_DROP_RACETRACKADJACENTDROPLAYERFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
