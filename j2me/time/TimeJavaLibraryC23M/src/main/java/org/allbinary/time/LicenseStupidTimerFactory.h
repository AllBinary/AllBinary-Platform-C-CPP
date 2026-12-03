#ifndef ORG_ALLBINARY_TIME_LICENSESTUPIDTIMERFACTORY_H
#define ORG_ALLBINARY_TIME_LICENSESTUPIDTIMERFACTORY_H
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
// package org.allbinary.time

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct StupidTimer StupidTimer;

typedef struct LicenseStupidTimerFactory LicenseStupidTimerFactory;
struct LicenseStupidTimerFactory {
    char unused;
};


LicenseStupidTimerFactory* LicenseStupidTimerFactory_new(void);
void LicenseStupidTimerFactory_init(LicenseStupidTimerFactory* this);

StupidTimer* LicenseStupidTimerFactory_getInstance(void);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void LicenseStupidTimerFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void LicenseStupidTimerFactory_register(void);

#if __has_include("org/allbinary/time/StupidTimer.h")
#include "org/allbinary/time/StupidTimer.h"
#endif


#endif // ORG_ALLBINARY_TIME_LICENSESTUPIDTIMERFACTORY_H
