#ifndef ORG_ALLBINARY_ANIMATION_FIXEDPOINT_H
#define ORG_ALLBINARY_ANIMATION_FIXEDPOINT_H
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
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct FixedPoint FixedPoint;
struct FixedPoint {
    int32_t ONE;
};


FixedPoint* FixedPoint_new(void);
void FixedPoint_init(FixedPoint* this);

FixedPoint* FixedPoint_getInstance(void);

int32_t FixedPoint_toFixed2_1(FixedPoint* this, double val);

int32_t FixedPoint_toFixed2_2(FixedPoint* this, float val);

int32_t FixedPoint_mul(FixedPoint* this, int32_t a, int32_t b);

int32_t FixedPoint_div(FixedPoint* this, int32_t a, int32_t b);

int32_t FixedPoint_toInt(FixedPoint* this, int32_t fixed);
#define FixedPoint_toFixed(...) JAVA_OVERLOADED(FixedPoint_toFixed, __VA_ARGS__)
#define FixedPoint_toFixed2(a1, a2) _Generic((a2), double: FixedPoint_toFixed2_1, default: FixedPoint_toFixed2_1, float: FixedPoint_toFixed2_2)(a1, a2)
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void FixedPoint_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void FixedPoint_register(void);


#endif // ORG_ALLBINARY_ANIMATION_FIXEDPOINT_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_ANIMATION_FIXEDPOINT_H_AFTER_STRUCT
#define ORG_ALLBINARY_ANIMATION_FIXEDPOINT_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_ANIMATION_FIXEDPOINT_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
