#ifndef ORG_ALLBINARY_IMAGE_CHOICEGROUPIMAGEUTIL_H
#define ORG_ALLBINARY_IMAGE_CHOICEGROUPIMAGEUTIL_H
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
// package org.allbinary.image

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct PreResourceImageUtil PreResourceImageUtil;
typedef struct GL GL;
typedef struct ChoiceGroupImageFactory ChoiceGroupImageFactory;
typedef struct Graphics Graphics;
typedef struct Image Image;
typedef struct OpenGLFeatureFactory OpenGLFeatureFactory;
typedef struct Features Features;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct ChoiceGroupImageUtil ChoiceGroupImageUtil;
struct ChoiceGroupImageUtil {
    char unused;
};


ChoiceGroupImageUtil* ChoiceGroupImageUtil_new(void);
void ChoiceGroupImageUtil_init(ChoiceGroupImageUtil* this);

ChoiceGroupImageUtil* ChoiceGroupImageUtil_getInstance(void);

void ChoiceGroupImageUtil_initMethod(ChoiceGroupImageUtil* this);

void ChoiceGroupImageUtil_update2_1(ChoiceGroupImageUtil* this, GL* gl);

void ChoiceGroupImageUtil_update2_2(ChoiceGroupImageUtil* this, Graphics* graphics);
#define ChoiceGroupImageUtil_update(...) JAVA_OVERLOADED(ChoiceGroupImageUtil_update, __VA_ARGS__)
#define ChoiceGroupImageUtil_update2(a1, a2) _Generic((a2), GL*: ChoiceGroupImageUtil_update2_1, nullptr_t: ChoiceGroupImageUtil_update2_1, Graphics*: ChoiceGroupImageUtil_update2_2, default: ChoiceGroupImageUtil_update2_2)(a1, a2)
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ChoiceGroupImageUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ChoiceGroupImageUtil_register(void);


#endif // ORG_ALLBINARY_IMAGE_CHOICEGROUPIMAGEUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_IMAGE_CHOICEGROUPIMAGEUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_IMAGE_CHOICEGROUPIMAGEUTIL_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_IMAGE_CHOICEGROUPIMAGEUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
