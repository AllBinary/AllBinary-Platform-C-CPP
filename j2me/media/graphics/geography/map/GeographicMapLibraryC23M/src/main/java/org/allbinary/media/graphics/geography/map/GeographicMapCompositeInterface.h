#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCOMPOSITEINTERFACE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCOMPOSITEINTERFACE_H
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
typedef struct GeographicMapCellType GeographicMapCellType;
typedef struct BasicGeographicMap BasicGeographicMap;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeographicMapCompositeInterface GeographicMapCompositeInterface;
struct GeographicMapCompositeInterface {
    GeographicMapCellType** (*geographicMapCellTypeArray)(void* this);
    BasicGeographicMap** (*getGeographicMapInterface)(void* this);
    void (*setGeographicMapInterface)(void* this, BasicGeographicMap** geographicMapInterface);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapCompositeInterface_staticInit(void);

static inline GeographicMapCellType** GeographicMapCompositeInterface_geographicMapCellTypeArray(void* this) {
    return ((__typeof__(((GeographicMapCompositeInterface*) nullptr)->geographicMapCellTypeArray)) java_method_of(this, "geographicMapCellTypeArray"))(this);
}

static inline BasicGeographicMap** GeographicMapCompositeInterface_getGeographicMapInterface(void* this) {
    return ((__typeof__(((GeographicMapCompositeInterface*) nullptr)->getGeographicMapInterface)) java_method_of(this, "getGeographicMapInterface"))(this);
}

static inline void GeographicMapCompositeInterface_setGeographicMapInterface(void* this, BasicGeographicMap** geographicMapInterface) {
    ((__typeof__(((GeographicMapCompositeInterface*) nullptr)->setGeographicMapInterface)) java_method_of(this, "setGeographicMapInterface"))(this, geographicMapInterface);
}


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCOMPOSITEINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCOMPOSITEINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCOMPOSITEINTERFACE_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCOMPOSITEINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
