#ifndef ORG_ALLBINARY_GRAPHICS_FORM_SCROLLSELECTIONFORMTEMPHORIZONTALDX_H
#define ORG_ALLBINARY_GRAPHICS_FORM_SCROLLSELECTIONFORMTEMPHORIZONTALDX_H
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
typedef struct ItemIndexDx ItemIndexDx;
typedef struct ScrollSelectionForm ScrollSelectionForm;
typedef struct ABCustomItem ABCustomItem;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/graphics/form/ItemIndexDx.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct ScrollSelectionFormTempHorizontalDx ScrollSelectionFormTempHorizontalDx;
struct ScrollSelectionFormTempHorizontalDx {
    ItemIndexDx base;
    ScrollSelectionForm* scrollSelectionForm;
};


ScrollSelectionFormTempHorizontalDx* ScrollSelectionFormTempHorizontalDx_new(ScrollSelectionForm* scrollSelectionForm);

void ScrollSelectionFormTempHorizontalDx_init(ScrollSelectionFormTempHorizontalDx* this, ScrollSelectionForm* scrollSelectionForm);

int32_t ScrollSelectionFormTempHorizontalDx_getDx(ScrollSelectionFormTempHorizontalDx* this, int32_t index, ABCustomItem* item, int32_t dx, int32_t dy);
#define ScrollSelectionFormTempHorizontalDx_new1 ScrollSelectionFormTempHorizontalDx_new
#define ScrollSelectionFormTempHorizontalDx_init1 ScrollSelectionFormTempHorizontalDx_init
#ifndef ScrollSelectionFormTempHorizontalDx_getInstance
#define ScrollSelectionFormTempHorizontalDx_getInstance ItemIndexDx_getInstance
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ScrollSelectionFormTempHorizontalDx_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ScrollSelectionFormTempHorizontalDx_register(void);


#endif // ORG_ALLBINARY_GRAPHICS_FORM_SCROLLSELECTIONFORMTEMPHORIZONTALDX_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GRAPHICS_FORM_SCROLLSELECTIONFORMTEMPHORIZONTALDX_H_AFTER_STRUCT
#define ORG_ALLBINARY_GRAPHICS_FORM_SCROLLSELECTIONFORMTEMPHORIZONTALDX_H_AFTER_STRUCT

#include "org/allbinary/graphics/form/ItemIndexDx.h"

#if __has_include("org/allbinary/graphics/form/ScrollSelectionForm.h")
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#endif


#endif // ORG_ALLBINARY_GRAPHICS_FORM_SCROLLSELECTIONFORMTEMPHORIZONTALDX_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
