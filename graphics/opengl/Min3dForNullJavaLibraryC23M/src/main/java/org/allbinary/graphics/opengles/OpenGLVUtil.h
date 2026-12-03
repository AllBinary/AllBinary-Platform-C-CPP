#ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLVUTIL_H
#define ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLVUTIL_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2025 AllBinary 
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
// package org.allbinary.graphics.opengles

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct OpenGLVUtilBase OpenGLVUtilBase;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/graphics/opengles/OpenGLVUtilBase.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct OpenGLVUtil OpenGLVUtil;
struct OpenGLVUtil {
    OpenGLVUtilBase base;
};


OpenGLVUtil* OpenGLVUtil_new(void);
void OpenGLVUtil_init(OpenGLVUtil* this);

OpenGLVUtil* OpenGLVUtil_getInstance(void);
#ifndef OpenGLVUtil_glTexEnvix
#define OpenGLVUtil_glTexEnvix OpenGLVUtilBase_glTexEnvix
#endif
#ifndef OpenGLVUtil_glTexParameterix
#define OpenGLVUtil_glTexParameterix OpenGLVUtilBase_glTexParameterix
#endif
#ifndef OpenGLVUtil_glGenerateMipmap
#define OpenGLVUtil_glGenerateMipmap OpenGLVUtilBase_glGenerateMipmap
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void OpenGLVUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void OpenGLVUtil_register(void);


#endif // ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLVUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLVUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLVUTIL_H_AFTER_STRUCT

#include "org/allbinary/graphics/opengles/OpenGLVUtilBase.h"



#endif // ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLVUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
