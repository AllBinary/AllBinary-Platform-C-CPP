#ifndef ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESIMAGEDRAW_H
#define ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESIMAGEDRAW_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2022 AllBinary 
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
// package org.allbinary.image.opengles

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct GL10 GL10;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct OpenGLESImageDraw OpenGLESImageDraw;
struct OpenGLESImageDraw {
    char unused;
};


OpenGLESImageDraw* OpenGLESImageDraw_new(void);
void OpenGLESImageDraw_init(OpenGLESImageDraw* this);

OpenGLESImageDraw* OpenGLESImageDraw_getInstance(void);

void OpenGLESImageDraw_drawRegion(OpenGLESImageDraw* this, GL10* gl, int32_t viewHeight, float x_src, float y_src, float width, float height, int32_t x, int32_t y, int32_t z);

void OpenGLESImageDraw_draw(OpenGLESImageDraw* this, GL10* gl, int32_t x, int32_t y, int32_t z);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void OpenGLESImageDraw_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void OpenGLESImageDraw_register(void);


#endif // ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESIMAGEDRAW_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESIMAGEDRAW_H_AFTER_STRUCT
#define ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESIMAGEDRAW_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESIMAGEDRAW_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
