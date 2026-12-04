#ifndef ORG_ALLBINARY_GRAPHICS_FORM_MULTIPLESCROLLSELECTIONFORMRECTPAINTABLE_H
#define ORG_ALLBINARY_GRAPHICS_FORM_MULTIPLESCROLLSELECTIONFORMRECTPAINTABLE_H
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
// package org.allbinary.graphics.form

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct MultipleScrollSelectionHorizontalForm MultipleScrollSelectionHorizontalForm;
typedef struct Graphics Graphics;
typedef struct Paintable Paintable;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/graphics/paint/Paintable.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct MultipleScrollSelectionFormRectPaintable MultipleScrollSelectionFormRectPaintable;
struct MultipleScrollSelectionFormRectPaintable {
    Paintable base;
    MultipleScrollSelectionHorizontalForm* multipleScrollSelectionForm;
};


MultipleScrollSelectionFormRectPaintable* MultipleScrollSelectionFormRectPaintable_new(MultipleScrollSelectionHorizontalForm* multipleScrollSelectionForm);

void MultipleScrollSelectionFormRectPaintable_init(MultipleScrollSelectionFormRectPaintable* this, MultipleScrollSelectionHorizontalForm* multipleScrollSelectionForm);

void MultipleScrollSelectionFormRectPaintable_paint(MultipleScrollSelectionFormRectPaintable* this, Graphics* graphics);
#define MultipleScrollSelectionFormRectPaintable_new1 MultipleScrollSelectionFormRectPaintable_new
#define MultipleScrollSelectionFormRectPaintable_init1 MultipleScrollSelectionFormRectPaintable_init
#ifndef MultipleScrollSelectionFormRectPaintable_setBasicColorP
#define MultipleScrollSelectionFormRectPaintable_setBasicColorP Paintable_setBasicColorP
#endif
#ifndef MultipleScrollSelectionFormRectPaintable_paintThreed
#define MultipleScrollSelectionFormRectPaintable_paintThreed Paintable_paintThreed
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void MultipleScrollSelectionFormRectPaintable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void MultipleScrollSelectionFormRectPaintable_register(void);


#endif // ORG_ALLBINARY_GRAPHICS_FORM_MULTIPLESCROLLSELECTIONFORMRECTPAINTABLE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GRAPHICS_FORM_MULTIPLESCROLLSELECTIONFORMRECTPAINTABLE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GRAPHICS_FORM_MULTIPLESCROLLSELECTIONFORMRECTPAINTABLE_H_AFTER_STRUCT

#include "org/allbinary/graphics/paint/Paintable.h"

#if __has_include("org/allbinary/graphics/form/MultipleScrollSelectionHorizontalForm.h")
#include "org/allbinary/graphics/form/MultipleScrollSelectionHorizontalForm.h"
#endif


#endif // ORG_ALLBINARY_GRAPHICS_FORM_MULTIPLESCROLLSELECTIONFORMRECTPAINTABLE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
