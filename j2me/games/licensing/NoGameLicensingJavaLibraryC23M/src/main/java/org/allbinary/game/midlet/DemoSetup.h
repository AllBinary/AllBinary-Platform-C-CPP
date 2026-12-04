#ifndef ORG_ALLBINARY_GAME_MIDLET_DEMOSETUP_H
#define ORG_ALLBINARY_GAME_MIDLET_DEMOSETUP_H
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
// package org.allbinary.game.midlet

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct GameMidlet GameMidlet;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct DemoSetup DemoSetup;
struct DemoSetup {
    char unused;
};


DemoSetup* DemoSetup_new(void);
void DemoSetup_init(DemoSetup* this);

void DemoSetup_initMethod(DemoSetup* this, GameMidlet* gameMidlet);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void DemoSetup_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void DemoSetup_register(void);


#endif // ORG_ALLBINARY_GAME_MIDLET_DEMOSETUP_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_MIDLET_DEMOSETUP_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_MIDLET_DEMOSETUP_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GAME_MIDLET_DEMOSETUP_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
