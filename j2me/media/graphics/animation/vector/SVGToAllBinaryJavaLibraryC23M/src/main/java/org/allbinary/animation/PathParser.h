#ifndef ORG_ALLBINARY_ANIMATION_PATHPARSER_H
#define ORG_ALLBINARY_ANIMATION_PATHPARSER_H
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
typedef struct PGUtil PGUtil;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
// #include "org/allbinary/logic/StdUtil.h"
#include "java/lang/Double.h"

typedef struct PathParser PathParser;
struct PathParser {
    char unused;
};


PathParser* PathParser_new(void);
void PathParser_init(PathParser* this);


int32_t PathParser_parsePath(const char* d, int32_t* outX, int32_t* outY, int32_t maxPoints);

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PathParser_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PathParser_register(void);


#endif // ORG_ALLBINARY_ANIMATION_PATHPARSER_H
