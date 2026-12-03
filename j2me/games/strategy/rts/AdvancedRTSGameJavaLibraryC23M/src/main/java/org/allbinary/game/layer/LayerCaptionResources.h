#ifndef ORG_ALLBINARY_GAME_LAYER_LAYERCAPTIONRESOURCES_H
#define ORG_ALLBINARY_GAME_LAYER_LAYERCAPTIONRESOURCES_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2002 AllBinary 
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
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct LayerCaptionResources LayerCaptionResources;
struct LayerCaptionResources {
    const char* RESOURCE;
};


LayerCaptionResources* LayerCaptionResources_new(void);

LayerCaptionResources* LayerCaptionResources_getInstance(void);

void LayerCaptionResources_init(LayerCaptionResources* this);
#define LayerCaptionResources_new0 LayerCaptionResources_new
#define LayerCaptionResources_init0 LayerCaptionResources_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void LayerCaptionResources_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void LayerCaptionResources_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_LAYERCAPTIONRESOURCES_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_LAYERCAPTIONRESOURCES_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_LAYERCAPTIONRESOURCES_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GAME_LAYER_LAYERCAPTIONRESOURCES_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
