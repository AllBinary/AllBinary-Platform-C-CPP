#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_TRACKLISTENERINTERFACE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_TRACKLISTENERINTERFACE_H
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
// package org.allbinary.media.graphics.geography.map

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct AllBinaryLayer AllBinaryLayer;

typedef struct TrackListenerInterface TrackListenerInterface;
struct TrackListenerInterface {
    void (*finished)(void* this, AllBinaryLayer* layerInterface);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void TrackListenerInterface_staticInit(void);

static inline void TrackListenerInterface_finished(void* this, AllBinaryLayer* layerInterface) {
    ((__typeof__(((TrackListenerInterface*) nullptr)->finished)) java_method_of(this, "finished"))(this, layerInterface);
}


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_TRACKLISTENERINTERFACE_H
