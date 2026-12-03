#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONTRACKINGCOMPOSITEINTERFACE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONTRACKINGCOMPOSITEINTERFACE_H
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
typedef struct GeographicMapCellPositionTracking GeographicMapCellPositionTracking;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeographicMapCellPositionTrackingCompositeInterface GeographicMapCellPositionTrackingCompositeInterface;
struct GeographicMapCellPositionTrackingCompositeInterface {
    GeographicMapCellPositionTracking* (*getGeographicMapCellPositionTracking)(void* this);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapCellPositionTrackingCompositeInterface_staticInit(void);

static inline GeographicMapCellPositionTracking* GeographicMapCellPositionTrackingCompositeInterface_getGeographicMapCellPositionTracking(void* this) {
    return ((__typeof__(((GeographicMapCellPositionTrackingCompositeInterface*) nullptr)->getGeographicMapCellPositionTracking)) java_method_of(this, "getGeographicMapCellPositionTracking"))(this);
}


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONTRACKINGCOMPOSITEINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONTRACKINGCOMPOSITEINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONTRACKINGCOMPOSITEINTERFACE_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONTRACKINGCOMPOSITEINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
