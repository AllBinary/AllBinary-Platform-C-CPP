#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_TILEDLAYERFACTORY_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_TILEDLAYERFACTORY_H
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
// package org.allbinary.media.graphics.geography.map.racetrack

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct RaceTrackData RaceTrackData;
typedef struct TiledLayer TiledLayer;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct TiledLayerFactory TiledLayerFactory;
struct TiledLayerFactory {
    char unused;
};


TiledLayerFactory* TiledLayerFactory_new(void);
void TiledLayerFactory_init(TiledLayerFactory* this);

TiledLayer* TiledLayerFactory_getInstance(TiledLayerFactory* this, RaceTrackData* raceTrackData);

TiledLayer* TiledLayerFactory_getMiniInstance(TiledLayerFactory* this, RaceTrackData* raceTrackData);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void TiledLayerFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void TiledLayerFactory_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_TILEDLAYERFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_TILEDLAYERFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_TILEDLAYERFACTORY_H_AFTER_STRUCT



#if __has_include("javax/microedition/lcdui/game/TiledLayer.h")
#include "javax/microedition/lcdui/game/TiledLayer.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_TILEDLAYERFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
