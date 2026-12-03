#ifndef ORG_ALLBINARY_OPENGLES_GLUTIL_H
#define ORG_ALLBINARY_OPENGLES_GLUTIL_H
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
// package org.allbinary.opengles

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
#include "java/nio/Buffer.h"
#include "java/nio/ByteBuffer.h"
#include "java/nio/ByteOrder.h"
#include "java/nio/FloatBuffer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GLUtil GLUtil;
struct GLUtil {
    int32_t BYTES_PER_FLOAT;
    FloatBuffer* NULL_FLOAT_BUFFER;
};


GLUtil* GLUtil_new(void);
void GLUtil_init(GLUtil* this);

GLUtil* GLUtil_getInstance(void);

FloatBuffer* GLUtil_makeFloatBuffer3(GLUtil* this, float p_a, float p_b, float p_c);

FloatBuffer* GLUtil_makeFloatBuffer4(GLUtil* this, float p_a, float p_b, float p_c, float p_d);

FloatBuffer* GLUtil_makeFloatBuffer(GLUtil* this, ByteBuffer* byteBuffer);

Buffer* GLUtil_position(GLUtil* this, Buffer* buffer, int32_t newPosition);

void GLUtil_rotateUVs(GLUtil* this, float* uvs, float angleDegrees, float pivotU, float pivotV);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GLUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GLUtil_register(void);


#endif // ORG_ALLBINARY_OPENGLES_GLUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_OPENGLES_GLUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_OPENGLES_GLUTIL_H_AFTER_STRUCT

#include "java/nio/Buffer.h"
#include "java/nio/ByteBuffer.h"
#include "java/nio/ByteOrder.h"
#include "java/nio/FloatBuffer.h"



#endif // ORG_ALLBINARY_OPENGLES_GLUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
