#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_ALLBINARYTILEDLAYERFACTORYINTERFACE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_ALLBINARYTILEDLAYERFACTORYINTERFACE_H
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
typedef struct RaceTrackInfo RaceTrackInfo;
typedef struct RaceTrackData RaceTrackData;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct AllBinaryTiledLayerFactoryInterface AllBinaryTiledLayerFactoryInterface;
struct AllBinaryTiledLayerFactoryInterface {
    AllBinaryTiledLayer* (*getInstance)(void* this, RaceTrackInfo* raceTrackInfo, RaceTrackData* raceTrackData);
    AllBinaryTiledLayer* (*getMiniInstance)(void* this, RaceTrackData* raceTrackData);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void AllBinaryTiledLayerFactoryInterface_staticInit(void);

static inline AllBinaryTiledLayer* AllBinaryTiledLayerFactoryInterface_getInstance(void* this, RaceTrackInfo* raceTrackInfo, RaceTrackData* raceTrackData) {
    return ((__typeof__(((AllBinaryTiledLayerFactoryInterface*) nullptr)->getInstance)) java_method_of(this, "getInstance"))(this, raceTrackInfo, raceTrackData);
}

static inline AllBinaryTiledLayer* AllBinaryTiledLayerFactoryInterface_getMiniInstance(void* this, RaceTrackData* raceTrackData) {
    return ((__typeof__(((AllBinaryTiledLayerFactoryInterface*) nullptr)->getMiniInstance)) java_method_of(this, "getMiniInstance"))(this, raceTrackData);
}


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_ALLBINARYTILEDLAYERFACTORYINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_ALLBINARYTILEDLAYERFACTORYINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_ALLBINARYTILEDLAYERFACTORYINTERFACE_H_AFTER_STRUCT



#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_ALLBINARYTILEDLAYERFACTORYINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
