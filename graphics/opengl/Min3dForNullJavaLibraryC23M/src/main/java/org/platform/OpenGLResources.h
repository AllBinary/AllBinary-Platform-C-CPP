#ifndef ORG_PLATFORM_OPENGLRESOURCES_H
#define ORG_PLATFORM_OPENGLRESOURCES_H
// Generated Code Do Not Modify
// package org.platform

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
#include "java/io/InputStream.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct OpenGLResources OpenGLResources;
struct OpenGLResources {
    char unused;
};


OpenGLResources* OpenGLResources_new(void);
void OpenGLResources_init(OpenGLResources* this);

OpenGLResources* OpenGLResources_getInstance(void);

void OpenGLResources_initMethod(OpenGLResources* this);

bool OpenGLResources_isExcluded(OpenGLResources* this, const char* name);

int32_t OpenGLResources_getIdentifier(OpenGLResources* this, const char* name, const char* defType, const char* defPackage);

InputStream* OpenGLResources_openRawResource(OpenGLResources* this, int32_t id);

InputStream* OpenGLResources_openRawResourceFromName(OpenGLResources* this, const char* resourceName);

InputStream* OpenGLResources_getResourceAsStream(OpenGLResources* this, const char* resourceName);

const char* OpenGLResources_getPackageName(OpenGLResources* this);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void OpenGLResources_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void OpenGLResources_register(void);


#endif // ORG_PLATFORM_OPENGLRESOURCES_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_PLATFORM_OPENGLRESOURCES_H_AFTER_STRUCT
#define ORG_PLATFORM_OPENGLRESOURCES_H_AFTER_STRUCT

#include "java/io/InputStream.h"



#endif // ORG_PLATFORM_OPENGLRESOURCES_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
