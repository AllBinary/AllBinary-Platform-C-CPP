#ifndef ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCE_H
#define ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCE_H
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
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Integer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeologicalResource GeologicalResource;
struct GeologicalResource {
    int32_t total;
    int32_t initTotal;
};


GeologicalResource* GeologicalResource_new(int32_t initTotal);

void GeologicalResource_init(GeologicalResource* this, int32_t initTotal);

void GeologicalResource_initMethod(GeologicalResource* this);

void GeologicalResource_add(GeologicalResource* this, int32_t value);

void GeologicalResource_remove(GeologicalResource* this, int32_t value);

int32_t GeologicalResource_getTotal(GeologicalResource* this);

void GeologicalResource_setTotal(GeologicalResource* this, int32_t total);
#define GeologicalResource_new1 GeologicalResource_new
#define GeologicalResource_init1 GeologicalResource_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeologicalResource_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeologicalResource_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCE_H_AFTER_STRUCT

#include "java/lang/Integer.h"



#endif // ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
