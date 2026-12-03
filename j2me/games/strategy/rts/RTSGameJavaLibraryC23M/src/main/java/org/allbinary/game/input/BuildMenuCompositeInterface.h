#ifndef ORG_ALLBINARY_GAME_INPUT_BUILDMENUCOMPOSITEINTERFACE_H
#define ORG_ALLBINARY_GAME_INPUT_BUILDMENUCOMPOSITEINTERFACE_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2003 AllBinary 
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
// package org.allbinary.game.input

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct ScrollSelectionForm ScrollSelectionForm;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct BuildMenuCompositeInterface BuildMenuCompositeInterface;
struct BuildMenuCompositeInterface {
    ScrollSelectionForm* (*getCurrentScrollSelectionForm)(void* this);
    void (*setCurrentScrollSelectionForm)(void* this, ScrollSelectionForm* currentScrollSelectionForm);
    ScrollSelectionForm* (*getBuildingScrollSelectionForm)(void* this);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BuildMenuCompositeInterface_staticInit(void);

static inline ScrollSelectionForm* BuildMenuCompositeInterface_getCurrentScrollSelectionForm(void* this) {
    return ((__typeof__(((BuildMenuCompositeInterface*) nullptr)->getCurrentScrollSelectionForm)) java_method_of(this, "getCurrentScrollSelectionForm"))(this);
}

static inline void BuildMenuCompositeInterface_setCurrentScrollSelectionForm(void* this, ScrollSelectionForm* currentScrollSelectionForm) {
    ((__typeof__(((BuildMenuCompositeInterface*) nullptr)->setCurrentScrollSelectionForm)) java_method_of(this, "setCurrentScrollSelectionForm"))(this, currentScrollSelectionForm);
}

static inline ScrollSelectionForm* BuildMenuCompositeInterface_getBuildingScrollSelectionForm(void* this) {
    return ((__typeof__(((BuildMenuCompositeInterface*) nullptr)->getBuildingScrollSelectionForm)) java_method_of(this, "getBuildingScrollSelectionForm"))(this);
}


#endif // ORG_ALLBINARY_GAME_INPUT_BUILDMENUCOMPOSITEINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_BUILDMENUCOMPOSITEINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_BUILDMENUCOMPOSITEINTERFACE_H_AFTER_STRUCT



#if __has_include("org/allbinary/graphics/form/ScrollSelectionForm.h")
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#endif

#endif // ORG_ALLBINARY_GAME_INPUT_BUILDMENUCOMPOSITEINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
