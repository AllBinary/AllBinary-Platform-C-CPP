#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_NOGEOGRAPHICMAPCELLPOSITIONFACTORYINITVISITOR_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_NOGEOGRAPHICMAPCELLPOSITIONFACTORYINITVISITOR_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2022 AllBinary 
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
typedef struct GeographicMapCellPositionFactoryInitVisitorInterface GeographicMapCellPositionFactoryInitVisitorInterface;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInitVisitorInterface.h"

typedef struct NoGeographicMapCellPositionFactoryInitVisitor NoGeographicMapCellPositionFactoryInitVisitor;
struct NoGeographicMapCellPositionFactoryInitVisitor {
    GeographicMapCellPositionFactoryInitVisitorInterface GeographicMapCellPositionFactoryInitVisitorInterface_interface;
};


NoGeographicMapCellPositionFactoryInitVisitor* NoGeographicMapCellPositionFactoryInitVisitor_new(void);
void NoGeographicMapCellPositionFactoryInitVisitor_init(NoGeographicMapCellPositionFactoryInitVisitor* this);

void NoGeographicMapCellPositionFactoryInitVisitor_visit(NoGeographicMapCellPositionFactoryInitVisitor* this, AllBinaryTiledLayer* tiledLayer, GeographicMapCellPosition* cellPosition);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void NoGeographicMapCellPositionFactoryInitVisitor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void NoGeographicMapCellPositionFactoryInitVisitor_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_NOGEOGRAPHICMAPCELLPOSITIONFACTORYINITVISITOR_H
