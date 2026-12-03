#ifndef ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALGEOGRAPHICMAPCELLPOSITIONFACTORYINITVISITOR_H
#define ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALGEOGRAPHICMAPCELLPOSITIONFACTORYINITVISITOR_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2006 AllBinary 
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
// package org.allbinary.game.layer.geological.resources

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct GeologicalGeographicMapCellPosition GeologicalGeographicMapCellPosition;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCellPositionFactoryInitVisitorInterface GeographicMapCellPositionFactoryInitVisitorInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInitVisitorInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeologicalGeographicMapCellPositionFactoryInitVisitor GeologicalGeographicMapCellPositionFactoryInitVisitor;
struct GeologicalGeographicMapCellPositionFactoryInitVisitor {
    GeographicMapCellPositionFactoryInitVisitorInterface GeographicMapCellPositionFactoryInitVisitorInterface_interface;
};


GeologicalGeographicMapCellPositionFactoryInitVisitor* GeologicalGeographicMapCellPositionFactoryInitVisitor_new(void);
void GeologicalGeographicMapCellPositionFactoryInitVisitor_init(GeologicalGeographicMapCellPositionFactoryInitVisitor* this);

void GeologicalGeographicMapCellPositionFactoryInitVisitor_visit(GeologicalGeographicMapCellPositionFactoryInitVisitor* this, AllBinaryTiledLayer* tiledLayer, GeographicMapCellPosition* cellPosition);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeologicalGeographicMapCellPositionFactoryInitVisitor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeologicalGeographicMapCellPositionFactoryInitVisitor_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALGEOGRAPHICMAPCELLPOSITIONFACTORYINITVISITOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALGEOGRAPHICMAPCELLPOSITIONFACTORYINITVISITOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALGEOGRAPHICMAPCELLPOSITIONFACTORYINITVISITOR_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInitVisitorInterface.h"



#endif // ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALGEOGRAPHICMAPCELLPOSITIONFACTORYINITVISITOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
