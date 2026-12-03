#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPINTERFACEFACTORYINTERFACE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPINTERFACEFACTORYINTERFACE_H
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
typedef struct RaceTrackGeographicMap RaceTrackGeographicMap;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Integer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RaceTrackGeographicMapInterfaceFactoryInterface RaceTrackGeographicMapInterfaceFactoryInterface;
struct RaceTrackGeographicMapInterfaceFactoryInterface {
    RaceTrackGeographicMap* (*getLevelInstance)(void* this, int32_t id);
    RaceTrackGeographicMap* (*getTrackInstance)(void* this, int32_t id);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RaceTrackGeographicMapInterfaceFactoryInterface_staticInit(void);

static inline RaceTrackGeographicMap* RaceTrackGeographicMapInterfaceFactoryInterface_getLevelInstance(void* this, int32_t id) {
    return ((__typeof__(((RaceTrackGeographicMapInterfaceFactoryInterface*) nullptr)->getLevelInstance)) java_method_of(this, "getLevelInstance"))(this, id);
}

static inline RaceTrackGeographicMap* RaceTrackGeographicMapInterfaceFactoryInterface_getTrackInstance(void* this, int32_t id) {
    return ((__typeof__(((RaceTrackGeographicMapInterfaceFactoryInterface*) nullptr)->getTrackInstance)) java_method_of(this, "getTrackInstance"))(this, id);
}


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPINTERFACEFACTORYINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPINTERFACEFACTORYINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPINTERFACEFACTORYINTERFACE_H_AFTER_STRUCT

#include "java/lang/Integer.h"



#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPINTERFACEFACTORYINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
