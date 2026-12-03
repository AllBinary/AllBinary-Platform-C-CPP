#ifndef ORG_ALLBINARY_ANIMATION_PGUTIL_H
#define ORG_ALLBINARY_ANIMATION_PGUTIL_H
// Generated Code Do Not Modify
// package org.allbinary.animation

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct FixedPoint FixedPoint;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PGUtil PGUtil;
struct PGUtil {
    char unused;
};


PGUtil* PGUtil_new(void);
void PGUtil_init(PGUtil* this);

PGUtil* PGUtil_getInstance(void);

void PGUtil_flattenCubicBezier(PGUtil* this, int32_t x0, int32_t y0, int32_t x1, int32_t y1, int32_t x2, int32_t y2, int32_t x3, int32_t y3, int32_t* outX, int32_t* outY, int32_t* count, int32_t maxPoints);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PGUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PGUtil_register(void);


#endif // ORG_ALLBINARY_ANIMATION_PGUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_ANIMATION_PGUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_ANIMATION_PGUTIL_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_ANIMATION_PGUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
