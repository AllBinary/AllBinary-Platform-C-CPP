#ifndef ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSLAYERFORMFACTORY_H
#define ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSLAYERFORMFACTORY_H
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
// package org.allbinary.game.layer

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct RTSScrollSelectionFormFactory RTSScrollSelectionFormFactory;
typedef struct RTSLayer RTSLayer;
typedef struct RTSLayerFormFactory RTSLayerFormFactory;
typedef struct ABCustomItem ABCustomItem;
typedef struct CommonStrings CommonStrings;
typedef struct LogUtil LogUtil;
typedef struct ScrollSelectionForm ScrollSelectionForm;
typedef struct ItemArraySingletonFactoryInterface ItemArraySingletonFactoryInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/input/RTSLayerFormFactory.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct AdvancedRTSLayerFormFactory AdvancedRTSLayerFormFactory;
struct AdvancedRTSLayerFormFactory {
    RTSLayerFormFactory base;
    LogUtil* logUtil;
    ScrollSelectionForm* scrollSelectionForm;
};


AdvancedRTSLayerFormFactory* AdvancedRTSLayerFormFactory_new(const char* label, ItemArraySingletonFactoryInterface* itemArrayFactoryInterface);

void AdvancedRTSLayerFormFactory_init(AdvancedRTSLayerFormFactory* this, const char* label, ItemArraySingletonFactoryInterface* itemArrayFactoryInterface);

ScrollSelectionForm* AdvancedRTSLayerFormFactory_getInstance(AdvancedRTSLayerFormFactory* this, RTSLayer* rtsLayer);
#define AdvancedRTSLayerFormFactory_new2 AdvancedRTSLayerFormFactory_new
#define AdvancedRTSLayerFormFactory_init2 AdvancedRTSLayerFormFactory_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void AdvancedRTSLayerFormFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void AdvancedRTSLayerFormFactory_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSLAYERFORMFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSLAYERFORMFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSLAYERFORMFACTORY_H_AFTER_STRUCT

#include "org/allbinary/game/input/RTSLayerFormFactory.h"

#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/graphics/form/ScrollSelectionForm.h")
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#endif

#if __has_include("org/allbinary/graphics/form/ScrollSelectionForm.h")
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSLAYERFORMFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
