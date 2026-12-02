#ifndef ORG_ALLBINARY_GAME_LAYER_STEERINGVISITOR_H
#define ORG_ALLBINARY_GAME_LAYER_STEERINGVISITOR_H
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
// package org.allbinary.game.layer

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct Visitor Visitor;
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#include "org/allbinary/logic/util/visitor/Visitor.h"

typedef struct SteeringVisitor SteeringVisitor;
struct SteeringVisitor {
    Visitor base;
    BasicArrayList* list;
};


SteeringVisitor* SteeringVisitor_new(void);
void SteeringVisitor_init(SteeringVisitor* this);

BasicArrayList* SteeringVisitor_getList(SteeringVisitor* this);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void SteeringVisitor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void SteeringVisitor_register(void);

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_STEERINGVISITOR_H
