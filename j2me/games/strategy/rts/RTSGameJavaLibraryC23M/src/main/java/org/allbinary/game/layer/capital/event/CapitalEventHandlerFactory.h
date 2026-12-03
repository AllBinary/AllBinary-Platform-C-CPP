#ifndef ORG_ALLBINARY_GAME_LAYER_CAPITAL_EVENT_CAPITALEVENTHANDLERFACTORY_H
#define ORG_ALLBINARY_GAME_LAYER_CAPITAL_EVENT_CAPITALEVENTHANDLERFACTORY_H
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
// package org.allbinary.game.layer.capital.event

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct CapitalEventHandler CapitalEventHandler;
typedef struct Group Group;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct CapitalEventHandlerFactory CapitalEventHandlerFactory;
struct CapitalEventHandlerFactory {
    char unused;
};


CapitalEventHandlerFactory* CapitalEventHandlerFactory_new(void);
void CapitalEventHandlerFactory_init(CapitalEventHandlerFactory* this);

CapitalEventHandler* CapitalEventHandlerFactory_getInstance(Group* groupInterface);

void CapitalEventHandlerFactory_removeAll(void);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void CapitalEventHandlerFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void CapitalEventHandlerFactory_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_CAPITAL_EVENT_CAPITALEVENTHANDLERFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_CAPITAL_EVENT_CAPITALEVENTHANDLERFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_CAPITAL_EVENT_CAPITALEVENTHANDLERFACTORY_H_AFTER_STRUCT


#if __has_include("org/allbinary/game/layer/capital/event/CapitalEventHandler.h")
#include "org/allbinary/game/layer/capital/event/CapitalEventHandler.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_CAPITAL_EVENT_CAPITALEVENTHANDLERFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
