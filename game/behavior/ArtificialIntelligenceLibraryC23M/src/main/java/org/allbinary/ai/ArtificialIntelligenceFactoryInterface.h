#ifndef ORG_ALLBINARY_AI_ARTIFICIALINTELLIGENCEFACTORYINTERFACE_H
#define ORG_ALLBINARY_AI_ARTIFICIALINTELLIGENCEFACTORYINTERFACE_H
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
// package org.allbinary.ai

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct ArtificialIntelligence ArtificialIntelligence;

typedef struct ArtificialIntelligenceFactoryInterface ArtificialIntelligenceFactoryInterface;
struct ArtificialIntelligenceFactoryInterface {
    ArtificialIntelligence* (*getInstance)(void* this, void* anyType);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ArtificialIntelligenceFactoryInterface_staticInit(void);

static inline ArtificialIntelligence* ArtificialIntelligenceFactoryInterface_getInstance(void* this, void* anyType) {
    return ((__typeof__(((ArtificialIntelligenceFactoryInterface*) nullptr)->getInstance)) java_method_of(this, "getInstance"))(this, anyType);
}



#endif // ORG_ALLBINARY_AI_ARTIFICIALINTELLIGENCEFACTORYINTERFACE_H
