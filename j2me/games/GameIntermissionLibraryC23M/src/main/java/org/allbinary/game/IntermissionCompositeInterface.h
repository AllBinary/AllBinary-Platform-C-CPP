#ifndef ORG_ALLBINARY_GAME_INTERMISSIONCOMPOSITEINTERFACE_H
#define ORG_ALLBINARY_GAME_INTERMISSIONCOMPOSITEINTERFACE_H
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
// package org.allbinary.game

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct IntermissionInterface IntermissionInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct IntermissionCompositeInterface IntermissionCompositeInterface;
struct IntermissionCompositeInterface {
    IntermissionInterface* (*getStartIntermissionInterface)(void* this);
    IntermissionInterface* (*getEndLevelIntermissionInterface)(void* this);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void IntermissionCompositeInterface_staticInit(void);

static inline IntermissionInterface* IntermissionCompositeInterface_getStartIntermissionInterface(void* this) {
    return ((__typeof__(((IntermissionCompositeInterface*) nullptr)->getStartIntermissionInterface)) java_method_of(this, "getStartIntermissionInterface"))(this);
}

static inline IntermissionInterface* IntermissionCompositeInterface_getEndLevelIntermissionInterface(void* this) {
    return ((__typeof__(((IntermissionCompositeInterface*) nullptr)->getEndLevelIntermissionInterface)) java_method_of(this, "getEndLevelIntermissionInterface"))(this);
}


#endif // ORG_ALLBINARY_GAME_INTERMISSIONCOMPOSITEINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INTERMISSIONCOMPOSITEINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INTERMISSIONCOMPOSITEINTERFACE_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GAME_INTERMISSIONCOMPOSITEINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
