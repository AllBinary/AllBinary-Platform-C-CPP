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
#include "org/allbinary/image/opengles/OpenGLImageUtilBase.h"

typedef struct OpenGLImageUtil OpenGLImageUtil;
struct OpenGLImageUtil {
    OpenGLImageUtilBase base;
};


OpenGLImageUtil* OpenGLImageUtil_new(void);
void OpenGLImageUtil_init(OpenGLImageUtil* this);

OpenGLImageUtil* OpenGLImageUtil_getInstance(void);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void OpenGLImageUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void OpenGLImageUtil_register(void);


#endif // ORG_PLATFORM_GRAPHICS_OPENGLIMAGEUTIL_H
