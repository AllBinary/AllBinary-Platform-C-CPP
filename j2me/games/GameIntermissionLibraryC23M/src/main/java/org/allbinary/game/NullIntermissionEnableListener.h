#ifndef ORG_ALLBINARY_GAME_NULLINTERMISSIONENABLELISTENER_H
#define ORG_ALLBINARY_GAME_NULLINTERMISSIONENABLELISTENER_H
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
typedef struct IntermissionEnableListenerInterface IntermissionEnableListenerInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/IntermissionEnableListenerInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct NullIntermissionEnableListener NullIntermissionEnableListener;
struct NullIntermissionEnableListener {
    IntermissionEnableListenerInterface IntermissionEnableListenerInterface_interface;
};


NullIntermissionEnableListener* NullIntermissionEnableListener_new(void);

IntermissionEnableListenerInterface* NullIntermissionEnableListener_getInstance(void);

void NullIntermissionEnableListener_init(NullIntermissionEnableListener* this);

void NullIntermissionEnableListener_notifyIntermission(NullIntermissionEnableListener* this, bool enable);
#define NullIntermissionEnableListener_new0 NullIntermissionEnableListener_new
#define NullIntermissionEnableListener_init0 NullIntermissionEnableListener_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void NullIntermissionEnableListener_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void NullIntermissionEnableListener_register(void);


#endif // ORG_ALLBINARY_GAME_NULLINTERMISSIONENABLELISTENER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_NULLINTERMISSIONENABLELISTENER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_NULLINTERMISSIONENABLELISTENER_H_AFTER_STRUCT

#include "org/allbinary/game/IntermissionEnableListenerInterface.h"



#endif // ORG_ALLBINARY_GAME_NULLINTERMISSIONENABLELISTENER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
