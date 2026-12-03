#ifndef ORG_PLATFORM_GRAPHICS_OPENGLIMAGEUTIL_H
#define ORG_PLATFORM_GRAPHICS_OPENGLIMAGEUTIL_H
// Generated Code Do Not Modify
// package org.platform.graphics

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct OpenGLImageUtilBase OpenGLImageUtilBase;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/image/opengles/OpenGLImageUtilBase.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct OpenGLImageUtil OpenGLImageUtil;
struct OpenGLImageUtil {
    OpenGLImageUtilBase base;
};


OpenGLImageUtil* OpenGLImageUtil_new(void);
void OpenGLImageUtil_init(OpenGLImageUtil* this);

OpenGLImageUtil* OpenGLImageUtil_getInstance(void);
#ifndef OpenGLImageUtil_paint
#define OpenGLImageUtil_paint OpenGLImageUtilBase_paint
#endif
#ifndef OpenGLImageUtil_paint
#define OpenGLImageUtil_paint OpenGLImageUtilBase_paint
#endif
#ifndef OpenGLImageUtil_createImage
#define OpenGLImageUtil_createImage OpenGLImageUtilBase_createImage
#endif
#ifndef OpenGLImageUtil_createImageFromInputStream
#define OpenGLImageUtil_createImageFromInputStream OpenGLImageUtilBase_createImageFromInputStream
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void OpenGLImageUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void OpenGLImageUtil_register(void);


#endif // ORG_PLATFORM_GRAPHICS_OPENGLIMAGEUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_PLATFORM_GRAPHICS_OPENGLIMAGEUTIL_H_AFTER_STRUCT
#define ORG_PLATFORM_GRAPHICS_OPENGLIMAGEUTIL_H_AFTER_STRUCT

#include "org/allbinary/image/opengles/OpenGLImageUtilBase.h"



#endif // ORG_PLATFORM_GRAPHICS_OPENGLIMAGEUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
