#ifndef ORG_ALLBINARY_ANIMATION_SHAPETYPE_H
#define ORG_ALLBINARY_ANIMATION_SHAPETYPE_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2026 AllBinary 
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
// package org.allbinary.animation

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

typedef struct ShapeType ShapeType;
struct ShapeType {
    const char* name;
};


ShapeType* ShapeType_new(const char* name);

void ShapeType_init(ShapeType* this, const char* name);

const char* ShapeType_getName(ShapeType* this);
#define ShapeType_new1 ShapeType_new
#define ShapeType_init1 ShapeType_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ShapeType_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ShapeType_register(void);


#endif // ORG_ALLBINARY_ANIMATION_SHAPETYPE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_ANIMATION_SHAPETYPE_H_AFTER_STRUCT
#define ORG_ALLBINARY_ANIMATION_SHAPETYPE_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_ANIMATION_SHAPETYPE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
