#ifndef ORG_ALLBINARY_GAME_INPUT_RTSLAYERFORMFACTORY_H
#define ORG_ALLBINARY_GAME_INPUT_RTSLAYERFORMFACTORY_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2003 AllBinary 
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
// package org.allbinary.game.input

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct RTSLayerFormFactoryInterface RTSLayerFormFactoryInterface;
typedef struct RTSLayer RTSLayer;
typedef struct ScrollSelectionForm ScrollSelectionForm;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/input/RTSLayerFormFactoryInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSLayerFormFactory RTSLayerFormFactory;
struct RTSLayerFormFactory {
    RTSLayerFormFactoryInterface RTSLayerFormFactoryInterface_interface;
};


RTSLayerFormFactory* RTSLayerFormFactory_new(void);
void RTSLayerFormFactory_init(RTSLayerFormFactory* this);

ScrollSelectionForm* RTSLayerFormFactory_getInstance(RTSLayerFormFactory* this, RTSLayer* rtsLayer);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSLayerFormFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RTSLayerFormFactory_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_RTSLAYERFORMFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_RTSLAYERFORMFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_RTSLAYERFORMFACTORY_H_AFTER_STRUCT

#include "org/allbinary/game/input/RTSLayerFormFactoryInterface.h"


#if __has_include("org/allbinary/graphics/form/ScrollSelectionForm.h")
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#endif

#endif // ORG_ALLBINARY_GAME_INPUT_RTSLAYERFORMFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
