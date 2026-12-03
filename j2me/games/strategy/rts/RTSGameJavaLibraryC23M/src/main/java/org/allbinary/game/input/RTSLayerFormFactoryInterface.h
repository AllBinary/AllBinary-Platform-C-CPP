#ifndef ORG_ALLBINARY_GAME_INPUT_RTSLAYERFORMFACTORYINTERFACE_H
#define ORG_ALLBINARY_GAME_INPUT_RTSLAYERFORMFACTORYINTERFACE_H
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
typedef struct RTSLayer RTSLayer;
typedef struct ScrollSelectionForm ScrollSelectionForm;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSLayerFormFactoryInterface RTSLayerFormFactoryInterface;
struct RTSLayerFormFactoryInterface {
    ScrollSelectionForm* (*getInstance)(void* this, RTSLayer* rtsLayer);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSLayerFormFactoryInterface_staticInit(void);

static inline ScrollSelectionForm* RTSLayerFormFactoryInterface_getInstance(void* this, RTSLayer* rtsLayer) {
    return ((__typeof__(((RTSLayerFormFactoryInterface*) nullptr)->getInstance)) java_method_of(this, "getInstance"))(this, rtsLayer);
}


#endif // ORG_ALLBINARY_GAME_INPUT_RTSLAYERFORMFACTORYINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_RTSLAYERFORMFACTORYINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_RTSLAYERFORMFACTORYINTERFACE_H_AFTER_STRUCT



#if __has_include("org/allbinary/graphics/form/ScrollSelectionForm.h")
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#endif

#endif // ORG_ALLBINARY_GAME_INPUT_RTSLAYERFORMFACTORYINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
