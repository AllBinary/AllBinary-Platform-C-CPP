#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_INITIALJUMPBEHAVIOR_H
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_INITIALJUMPBEHAVIOR_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2022 AllBinary 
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
// package org.allbinary.game.behavior.topview

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"

typedef struct InitialJumpBehavior InitialJumpBehavior;
struct InitialJumpBehavior {
    char unused;
};


InitialJumpBehavior* InitialJumpBehavior_new(void);
void InitialJumpBehavior_init(InitialJumpBehavior* this);

void InitialJumpBehavior_process(InitialJumpBehavior* this);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void InitialJumpBehavior_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void InitialJumpBehavior_register(void);


#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_INITIALJUMPBEHAVIOR_H
