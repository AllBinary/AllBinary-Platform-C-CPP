#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_MULTILEVELRACETRACKGEOGRAPHICMAPINTERFACEFACTORYINTERFACE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_MULTILEVELRACETRACKGEOGRAPHICMAPINTERFACEFACTORYINTERFACE_H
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
typedef struct RaceTrackGeographicMapInterfaceFactoryInterface RaceTrackGeographicMapInterfaceFactoryInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapInterfaceFactoryInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface;
struct MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface {
    int32_t (*getFirstWaveWithTrack)(void* this, int32_t track);
    int32_t (*getTotalTracks)(void* this);
    int32_t (*getTotalLevels)(void* this);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface_staticInit(void);

static inline int32_t MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface_getFirstWaveWithTrack(void* this, int32_t track) {
    return ((__typeof__(((MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface*) nullptr)->getFirstWaveWithTrack)) java_method_of(this, "getFirstWaveWithTrack"))(this, track);
}

static inline int32_t MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface_getTotalTracks(void* this) {
    return ((__typeof__(((MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface*) nullptr)->getTotalTracks)) java_method_of(this, "getTotalTracks"))(this);
}

static inline int32_t MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface_getTotalLevels(void* this) {
    return ((__typeof__(((MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface*) nullptr)->getTotalLevels)) java_method_of(this, "getTotalLevels"))(this);
}
#define MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface_getLevelInstance RaceTrackGeographicMapInterfaceFactoryInterface_getLevelInstance
#define MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface_getTrackInstance RaceTrackGeographicMapInterfaceFactoryInterface_getTrackInstance


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_MULTILEVELRACETRACKGEOGRAPHICMAPINTERFACEFACTORYINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_MULTILEVELRACETRACKGEOGRAPHICMAPINTERFACEFACTORYINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_MULTILEVELRACETRACKGEOGRAPHICMAPINTERFACEFACTORYINTERFACE_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapInterfaceFactoryInterface.h"



#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_MULTILEVELRACETRACKGEOGRAPHICMAPINTERFACEFACTORYINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
