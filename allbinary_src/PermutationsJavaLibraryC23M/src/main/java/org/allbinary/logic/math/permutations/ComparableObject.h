#ifndef ORG_ALLBINARY_LOGIC_MATH_PERMUTATIONS_COMPARABLEOBJECT_H
#define ORG_ALLBINARY_LOGIC_MATH_PERMUTATIONS_COMPARABLEOBJECT_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2011 AllBinary 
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
// package org.allbinary.logic.math.permutations

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct TsUtil TsUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Comparable.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct ComparableObject ComparableObject;
struct ComparableObject {
    Comparable Comparable_interface;
};


ComparableObject* ComparableObject_new(void);
void ComparableObject_init(ComparableObject* this);

int32_t ComparableObject_compareTo(ComparableObject* this, void* anyType);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ComparableObject_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ComparableObject_register(void);


#endif // ORG_ALLBINARY_LOGIC_MATH_PERMUTATIONS_COMPARABLEOBJECT_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_LOGIC_MATH_PERMUTATIONS_COMPARABLEOBJECT_H_AFTER_STRUCT
#define ORG_ALLBINARY_LOGIC_MATH_PERMUTATIONS_COMPARABLEOBJECT_H_AFTER_STRUCT

#include "java/lang/Comparable.h"



#endif // ORG_ALLBINARY_LOGIC_MATH_PERMUTATIONS_COMPARABLEOBJECT_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
