#ifndef ORG_ALLBINARY_GAME_PART_PARTINTERFACEUTIL_H
#define ORG_ALLBINARY_GAME_PART_PARTINTERFACEUTIL_H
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
// package org.allbinary.game.part

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct PartInterface PartInterface;

typedef struct PartInterfaceUtil PartInterfaceUtil;
struct PartInterfaceUtil {
    char unused;
};


PartInterfaceUtil* PartInterfaceUtil_new(void);
void PartInterfaceUtil_init(PartInterfaceUtil* this);

PartInterface** PartInterfaceUtil_getZeroArray(void);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PartInterfaceUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PartInterfaceUtil_register(void);

#if __has_include("org/allbinary/game/part/PartInterface.h")
#include "org/allbinary/game/part/PartInterface.h"
#endif


#endif // ORG_ALLBINARY_GAME_PART_PARTINTERFACEUTIL_H
