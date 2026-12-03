#ifndef ORG_ALLBINARY_ANIMATION_POLYGONRASTERIZER_H
#define ORG_ALLBINARY_ANIMATION_POLYGONRASTERIZER_H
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
typedef struct PathParser PathParser;
typedef struct FixedPoint FixedPoint;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PolygonRasterizer PolygonRasterizer;
struct PolygonRasterizer {
    char unused;
};


PolygonRasterizer* PolygonRasterizer_new(void);
void PolygonRasterizer_init(PolygonRasterizer* this);

PolygonRasterizer* PolygonRasterizer_getInstance(void);

int32_t* PolygonRasterizer_getPixelBuffer(PolygonRasterizer* this, const char* svgPath, int32_t* pathX, int32_t* pathY, int32_t* pixelBuffer, int32_t width, int32_t height);

void PolygonRasterizer_fillPolygon(PolygonRasterizer* this, int32_t* polyX, int32_t* polyY, int32_t numPoints, int32_t* buffer, int32_t width, int32_t height, int32_t colorRGB);

void PolygonRasterizer_main(PolygonRasterizer* this, const char** args);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PolygonRasterizer_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PolygonRasterizer_register(void);


#endif // ORG_ALLBINARY_ANIMATION_POLYGONRASTERIZER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_ANIMATION_POLYGONRASTERIZER_H_AFTER_STRUCT
#define ORG_ALLBINARY_ANIMATION_POLYGONRASTERIZER_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_ANIMATION_POLYGONRASTERIZER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
