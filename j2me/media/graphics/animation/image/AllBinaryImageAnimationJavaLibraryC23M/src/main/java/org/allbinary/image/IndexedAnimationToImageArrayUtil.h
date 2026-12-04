#ifndef ORG_ALLBINARY_IMAGE_INDEXEDANIMATIONTOIMAGEARRAYUTIL_H
#define ORG_ALLBINARY_IMAGE_INDEXEDANIMATIONTOIMAGEARRAYUTIL_H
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
typedef struct AnimationFrameToImageUtil AnimationFrameToImageUtil;
typedef struct Image Image;
typedef struct IndexedAnimation IndexedAnimation;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct IndexedAnimationToImageArrayUtil IndexedAnimationToImageArrayUtil;
struct IndexedAnimationToImageArrayUtil {
    char unused;
};


IndexedAnimationToImageArrayUtil* IndexedAnimationToImageArrayUtil_new(void);
void IndexedAnimationToImageArrayUtil_init(IndexedAnimationToImageArrayUtil* this);

Image** IndexedAnimationToImageArrayUtil_getInstance(int32_t width, int32_t height, IndexedAnimation* sequentialAnimationInterface);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void IndexedAnimationToImageArrayUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void IndexedAnimationToImageArrayUtil_register(void);


#endif // ORG_ALLBINARY_IMAGE_INDEXEDANIMATIONTOIMAGEARRAYUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_IMAGE_INDEXEDANIMATIONTOIMAGEARRAYUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_IMAGE_INDEXEDANIMATIONTOIMAGEARRAYUTIL_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_IMAGE_INDEXEDANIMATIONTOIMAGEARRAYUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
