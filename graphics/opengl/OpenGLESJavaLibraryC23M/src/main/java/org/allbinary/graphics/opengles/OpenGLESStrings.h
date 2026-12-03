#ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLESSTRINGS_H
#define ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLESSTRINGS_H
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
// package org.allbinary.graphics.opengles

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct GL10 GL10;
typedef struct Graphics Graphics;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
// #include "javax/microedition/lcdui/Font.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct OpenGLESStrings OpenGLESStrings;
struct OpenGLESStrings {
    char unused;
};


OpenGLESStrings* OpenGLESStrings_new(void);
void OpenGLESStrings_init(OpenGLESStrings* this);

void OpenGLESStrings_set(OpenGLESStrings* this, GL10* gl);

void OpenGLESStrings_initFont(OpenGLESStrings* this, GL10* gl, int32_t width, int32_t height);

void OpenGLESStrings_update(OpenGLESStrings* this, GL10* gl, int32_t width, int32_t height);

void OpenGLESStrings_drawChar(OpenGLESStrings* this, GL10* gl, Graphics* graphics, uint16_t character, int32_t x, int32_t y, int32_t anchor);

void OpenGLESStrings_drawChars(OpenGLESStrings* this, GL10* gl, Graphics* graphics, uint16_t* data, int32_t offset, int32_t length, int32_t x, int32_t y, int32_t anchor);

void OpenGLESStrings_drawString(OpenGLESStrings* this, GL10* gl, Graphics* graphics, const char* string, int32_t x, int32_t y, int32_t anchor);

void OpenGLESStrings_drawSubstring(OpenGLESStrings* this, GL10* gl, Graphics* graphics, const char* string, int32_t offset, int32_t len, int32_t x, int32_t y, int32_t anchor);

int32_t OpenGLESStrings_charWidth(OpenGLESStrings* this, uint16_t ch);

int32_t OpenGLESStrings_charsWidth(OpenGLESStrings* this, uint16_t* ch, int32_t offset, int32_t length);

int32_t OpenGLESStrings_stringWidth2(OpenGLESStrings* this, const char* string);

int32_t OpenGLESStrings_stringWidth4(OpenGLESStrings* this, const char* string, int32_t offset, int32_t len);
#define OpenGLESStrings_stringWidth(...) JAVA_OVERLOADED(OpenGLESStrings_stringWidth, __VA_ARGS__)
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void OpenGLESStrings_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void OpenGLESStrings_register(void);


#endif // ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLESSTRINGS_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLESSTRINGS_H_AFTER_STRUCT
#define ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLESSTRINGS_H_AFTER_STRUCT

// #include "javax/microedition/lcdui/Font.h"



#endif // ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLESSTRINGS_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
