#ifndef ORG_ALLBINARY_GAME_VIEW_STATICTILELAYERVIEWPOSITIONFACTORY_H
#define ORG_ALLBINARY_GAME_VIEW_STATICTILELAYERVIEWPOSITIONFACTORY_H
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
// package org.allbinary.game.view

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct StaticTileLayerIntoPositionViewPosition StaticTileLayerIntoPositionViewPosition;
typedef struct ViewPositionBase ViewPositionBase;
typedef struct ViewPositionFactoryInterface ViewPositionFactoryInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/view/ViewPositionFactoryInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct StaticTileLayerViewPositionFactory StaticTileLayerViewPositionFactory;
struct StaticTileLayerViewPositionFactory {
    ViewPositionFactoryInterface ViewPositionFactoryInterface_interface;
};


StaticTileLayerViewPositionFactory* StaticTileLayerViewPositionFactory_new(void);
void StaticTileLayerViewPositionFactory_init(StaticTileLayerViewPositionFactory* this);

ViewPositionBase* StaticTileLayerViewPositionFactory_getInstance(StaticTileLayerViewPositionFactory* this);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void StaticTileLayerViewPositionFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void StaticTileLayerViewPositionFactory_register(void);


#endif // ORG_ALLBINARY_GAME_VIEW_STATICTILELAYERVIEWPOSITIONFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_VIEW_STATICTILELAYERVIEWPOSITIONFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_VIEW_STATICTILELAYERVIEWPOSITIONFACTORY_H_AFTER_STRUCT

#include "org/allbinary/view/ViewPositionFactoryInterface.h"


#if __has_include("org/allbinary/view/ViewPositionBase.h")
#include "org/allbinary/view/ViewPositionBase.h"
#endif

#endif // ORG_ALLBINARY_GAME_VIEW_STATICTILELAYERVIEWPOSITIONFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
