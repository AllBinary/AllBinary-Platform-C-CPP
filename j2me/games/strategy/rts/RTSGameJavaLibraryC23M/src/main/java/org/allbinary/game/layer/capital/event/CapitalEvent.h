#ifndef ORG_ALLBINARY_GAME_LAYER_CAPITAL_EVENT_CAPITALEVENT_H
#define ORG_ALLBINARY_GAME_LAYER_CAPITAL_EVENT_CAPITALEVENT_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2002 AllBinary 
 *  
 * By agreeing to this license you and any business entity you represent are 
 * legally bound to the AllBinary Open License Version 1 legal agreement. 
 *  
 * You may obtain the AllBinary Open License Version 1 legal agreement from 
 * AllBinary or the root directory of AllBinary's AllBinary Platform repository. 
 *  
 * Created By: Travis Berthelot  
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
typedef struct StringMaker StringMaker;
typedef struct AllBinaryEventObject AllBinaryEventObject;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/logic/util/event/AllBinaryEventObject.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct CapitalEvent CapitalEvent;
struct CapitalEvent {
    AllBinaryEventObject base;
    int32_t value;
};


CapitalEvent* CapitalEvent_new(void* anyType);

void CapitalEvent_init(CapitalEvent* this, void* anyType);

const char* CapitalEvent_toString(CapitalEvent* this);

int32_t CapitalEvent_getValue(CapitalEvent* this);

void CapitalEvent_setValue(CapitalEvent* this, int32_t value);
#define CapitalEvent_new1 CapitalEvent_new
#define CapitalEvent_init1 CapitalEvent_init
#ifndef CapitalEvent_getSource
#define CapitalEvent_getSource AllBinaryEventObject_getSource
#endif
#ifndef CapitalEvent_setSource
#define CapitalEvent_setSource AllBinaryEventObject_setSource
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void CapitalEvent_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void CapitalEvent_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_CAPITAL_EVENT_CAPITALEVENT_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_CAPITAL_EVENT_CAPITALEVENT_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_CAPITAL_EVENT_CAPITALEVENT_H_AFTER_STRUCT

#include "org/allbinary/logic/util/event/AllBinaryEventObject.h"



#endif // ORG_ALLBINARY_GAME_LAYER_CAPITAL_EVENT_CAPITALEVENT_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
