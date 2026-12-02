#ifndef ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLSTRINGS_H
#define ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLSTRINGS_H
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

typedef struct OpenGLStrings OpenGLStrings;
struct OpenGLStrings {
    const char* GL_ERROR_LABEL;
    const char* SET;
};


OpenGLStrings* OpenGLStrings_new(void);
void OpenGLStrings_init(OpenGLStrings* this);

OpenGLStrings* OpenGLStrings_getInstance(void);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void OpenGLStrings_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void OpenGLStrings_register(void);


#endif // ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLSTRINGS_H
