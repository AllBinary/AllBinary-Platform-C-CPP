#ifndef ORG_ALLBINARY_ANIMATION_SVGASJSONSIMPLELOADER_H
#define ORG_ALLBINARY_ANIMATION_SVGASJSONSIMPLELOADER_H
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
// package org.allbinary.animation

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct ShapeTypeFactory ShapeTypeFactory;
typedef struct ShapeType ShapeType;
typedef struct GraphicsStrings GraphicsStrings;
typedef struct PrimitiveIntUtil PrimitiveIntUtil;
typedef struct StringMaker StringMaker;
typedef struct PositionStrings PositionStrings;
typedef struct CommonSeps CommonSeps;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct JSONArray JSONArray;
typedef struct JSONException JSONException;
typedef struct JSONObject JSONObject;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/System.h"
#include "java/lang/Double.h"
#include "java/lang/Number.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct SVGAsJSONSimpleLoader SVGAsJSONSimpleLoader;
struct SVGAsJSONSimpleLoader {
    GraphicsStrings* graphicsStrings;
    ShapeTypeFactory* shapeTypeFactory;
    const char* KEY_SVG;
    const char* KEY_X1;
    const char* KEY_Y1;
    const char* KEY_X2;
    const char* KEY_Y2;
    const char* KEY_CX;
    const char* KEY_CY;
    const char* KEY_R;
    const char* KEY_X;
    const char* KEY_Y;
    const char* ERROR_PARSE_SVG_JSON;
    const char* ERROR_MISSING_KEY_PREFIX;
    const char* ERROR_INVALID_NUMBER_PREFIX;
    const char* ERROR_EXPECTED_OBJECT_PREFIX;
    int32_t** EMPTY_POINTS;
    int32_t* SHAPE_SEPARATOR;
    int32_t CIRCLE_SEGMENTS;
};


SVGAsJSONSimpleLoader* SVGAsJSONSimpleLoader_new(void);
void SVGAsJSONSimpleLoader_init(SVGAsJSONSimpleLoader* this);

SVGAsJSONSimpleLoader* SVGAsJSONSimpleLoader_getInstance(void);

int32_t** SVGAsJSONSimpleLoader_load(SVGAsJSONSimpleLoader* this, const char* svgAsJson);













void SVGAsJSONSimpleLoader_main(const char** args);
#define SVGAsJSONSimpleLoader_readInt(...) JAVA_OVERLOADED(SVGAsJSONSimpleLoader_readInt, __VA_ARGS__)
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void SVGAsJSONSimpleLoader_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void SVGAsJSONSimpleLoader_register(void);


#endif // ORG_ALLBINARY_ANIMATION_SVGASJSONSIMPLELOADER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_ANIMATION_SVGASJSONSIMPLELOADER_H_AFTER_STRUCT
#define ORG_ALLBINARY_ANIMATION_SVGASJSONSIMPLELOADER_H_AFTER_STRUCT

#include "java/lang/System.h"
#include "java/lang/Double.h"
#include "java/lang/Number.h"

#if __has_include("org/allbinary/graphics/GraphicsStrings.h")
#include "org/allbinary/graphics/GraphicsStrings.h"
#endif
#if __has_include("org/allbinary/animation/ShapeTypeFactory.h")
#include "org/allbinary/animation/ShapeTypeFactory.h"
#endif


#endif // ORG_ALLBINARY_ANIMATION_SVGASJSONSIMPLELOADER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
