#ifndef ORG_ALLBINARY_GAME_LAYER_RTSSCROLLSELECTIONFORMFACTORY_H
#define ORG_ALLBINARY_GAME_LAYER_RTSSCROLLSELECTIONFORMFACTORY_H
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
typedef struct ABCustomItem ABCustomItem;
typedef struct PointFactory PointFactory;
typedef struct Rectangle Rectangle;
typedef struct BasicColorFactory BasicColorFactory;
typedef struct DisplayInfoSingleton DisplayInfoSingleton;
typedef struct FormTypeFactory FormTypeFactory;
typedef struct MultipleScrollSelectionHorizontalForm MultipleScrollSelectionHorizontalForm;
typedef struct ScrollSelectionForm ScrollSelectionForm;
typedef struct CommonButtons CommonButtons;
typedef struct TouchButtonLocationHelper TouchButtonLocationHelper;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSScrollSelectionFormFactory RTSScrollSelectionFormFactory;
struct RTSScrollSelectionFormFactory {
    char unused;
};


RTSScrollSelectionFormFactory* RTSScrollSelectionFormFactory_new(void);
void RTSScrollSelectionFormFactory_init(RTSScrollSelectionFormFactory* this);

ScrollSelectionForm* RTSScrollSelectionFormFactory_getInstance(const char* formLabel, ABCustomItem** items);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSScrollSelectionFormFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RTSScrollSelectionFormFactory_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_RTSSCROLLSELECTIONFORMFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_RTSSCROLLSELECTIONFORMFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_RTSSCROLLSELECTIONFORMFACTORY_H_AFTER_STRUCT



#if __has_include("org/allbinary/graphics/form/ScrollSelectionForm.h")
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_RTSSCROLLSELECTIONFORMFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
