#ifndef ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLSURFACECHANGEDINTERFACE_H
#define ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLSURFACECHANGEDINTERFACE_H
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
typedef struct GL GL;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct OpenGLSurfaceChangedInterface OpenGLSurfaceChangedInterface;
struct OpenGLSurfaceChangedInterface {
    void (*set)(void* this, GL* gl);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void OpenGLSurfaceChangedInterface_staticInit(void);

static inline void OpenGLSurfaceChangedInterface_set(void* this, GL* gl) {
    ((__typeof__(((OpenGLSurfaceChangedInterface*) nullptr)->set)) java_method_of(this, "set"))(this, gl);
}


#endif // ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLSURFACECHANGEDINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLSURFACECHANGEDINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLSURFACECHANGEDINTERFACE_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLSURFACECHANGEDINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
