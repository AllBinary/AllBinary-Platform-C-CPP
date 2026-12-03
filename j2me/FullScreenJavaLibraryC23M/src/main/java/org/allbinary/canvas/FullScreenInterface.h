#ifndef ORG_ALLBINARY_CANVAS_FULLSCREENINTERFACE_H
#define ORG_ALLBINARY_CANVAS_FULLSCREENINTERFACE_H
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
// package org.allbinary.canvas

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

typedef struct FullScreenInterface FullScreenInterface;
struct FullScreenInterface {
    bool (*isFullScreenMode)(void* this);
    void (*setFullScreenMode)(void* this, bool mode);
    void (*stopWaiting)(void* this);
    void (*waitOnNotify)(void* this, int32_t wait);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void FullScreenInterface_staticInit(void);

static inline bool FullScreenInterface_isFullScreenMode(void* this) {
    return ((__typeof__(((FullScreenInterface*) nullptr)->isFullScreenMode)) java_method_of(this, "isFullScreenMode"))(this);
}

static inline void FullScreenInterface_setFullScreenMode(void* this, bool mode) {
    ((__typeof__(((FullScreenInterface*) nullptr)->setFullScreenMode)) java_method_of(this, "setFullScreenMode"))(this, mode);
}

static inline void FullScreenInterface_stopWaiting(void* this) {
    ((__typeof__(((FullScreenInterface*) nullptr)->stopWaiting)) java_method_of(this, "stopWaiting"))(this);
}

static inline void FullScreenInterface_waitOnNotify(void* this, int32_t wait) {
    ((__typeof__(((FullScreenInterface*) nullptr)->waitOnNotify)) java_method_of(this, "waitOnNotify"))(this, wait);
}


#endif // ORG_ALLBINARY_CANVAS_FULLSCREENINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_CANVAS_FULLSCREENINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_CANVAS_FULLSCREENINTERFACE_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_CANVAS_FULLSCREENINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
