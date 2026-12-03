#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONFACTORYINITVISITORINTERFACE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONFACTORYINITVISITORINTERFACE_H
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
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeographicMapCellPositionFactoryInitVisitorInterface GeographicMapCellPositionFactoryInitVisitorInterface;
struct GeographicMapCellPositionFactoryInitVisitorInterface {
    void (*visit)(void* this, AllBinaryTiledLayer* tiledLayer, GeographicMapCellPosition* cellPosition);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapCellPositionFactoryInitVisitorInterface_staticInit(void);

static inline void GeographicMapCellPositionFactoryInitVisitorInterface_visit(void* this, AllBinaryTiledLayer* tiledLayer, GeographicMapCellPosition* cellPosition) {
    ((__typeof__(((GeographicMapCellPositionFactoryInitVisitorInterface*) nullptr)->visit)) java_method_of(this, "visit"))(this, tiledLayer, cellPosition);
}


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONFACTORYINITVISITORINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONFACTORYINITVISITORINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONFACTORYINITVISITORINTERFACE_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLPOSITIONFACTORYINITVISITORINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
