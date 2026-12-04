#ifndef ORG_ALLBINARY_MATH_RECTANGLECOLLISIONUTIL_H
#define ORG_ALLBINARY_MATH_RECTANGLECOLLISIONUTIL_H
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
// package org.allbinary.math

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
// #include "jsinterop/annotations/JsType.h"
// #include "jsinterop/annotations/JsMethod.h"
// #include "jsinterop/annotations/JsConstructor.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RectangleCollisionUtil RectangleCollisionUtil;
struct RectangleCollisionUtil {
    char unused;
};


RectangleCollisionUtil* RectangleCollisionUtil_new(void);

RectangleCollisionUtil* RectangleCollisionUtil_getInstance(void);

void RectangleCollisionUtil_init(RectangleCollisionUtil* this);

bool RectangleCollisionUtil_isCollision(RectangleCollisionUtil* this, int32_t rectX1, int32_t rectY1, int32_t rectX2, int32_t rectY2, int32_t rect2X1, int32_t rect2Y1, int32_t rect2X2, int32_t rect2Y2);

bool RectangleCollisionUtil_isInside(RectangleCollisionUtil* this, int32_t rectX1, int32_t rectY1, int32_t rectX2, int32_t rectY2, int32_t x, int32_t y);
#define RectangleCollisionUtil_new0 RectangleCollisionUtil_new
#define RectangleCollisionUtil_init0 RectangleCollisionUtil_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RectangleCollisionUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RectangleCollisionUtil_register(void);


#endif // ORG_ALLBINARY_MATH_RECTANGLECOLLISIONUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MATH_RECTANGLECOLLISIONUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_MATH_RECTANGLECOLLISIONUTIL_H_AFTER_STRUCT

// #include "jsinterop/annotations/JsType.h"
// #include "jsinterop/annotations/JsMethod.h"
// #include "jsinterop/annotations/JsConstructor.h"



#endif // ORG_ALLBINARY_MATH_RECTANGLECOLLISIONUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
