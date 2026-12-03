#ifndef ORG_ALLBINARY_MIDLET_PROGRESSMIDLET_H
#define ORG_ALLBINARY_MIDLET_PROGRESSMIDLET_H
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
// package org.allbinary.midlet

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct AllBinaryMidlet AllBinaryMidlet;
typedef struct MidletExitProcessorFactory MidletExitProcessorFactory;
typedef struct ExitRunnable ExitRunnable;
typedef struct LogUtil LogUtil;
typedef struct Processor Processor;
typedef struct AbeClientInformationInterface AbeClientInformationInterface;
typedef struct ClientInformationFactory ClientInformationFactory;
typedef struct PrimaryThreadPool PrimaryThreadPool;
typedef struct ThreadPool ThreadPool;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Runnable.h"
#include "org/allbinary/midlet/AllBinaryMidlet.h"
#pragma pop_macro("C23_STRUCT_ONLY")

//SWTForJ2ME
typedef struct ProgressMidlet ProgressMidlet;
struct ProgressMidlet {
    AllBinaryMidlet base;
    LogUtil* logUtil;
    AbeClientInformationInterface* abeClientInformation;
};


ProgressMidlet* ProgressMidlet_new(ClientInformationFactory* clientInformationFactory);

void ProgressMidlet_init(ProgressMidlet* this, ClientInformationFactory* clientInformationFactory);

void ProgressMidlet_preInit(ProgressMidlet* this);

void ProgressMidlet_exitProgress(ProgressMidlet* this, bool isProgress);
#define ProgressMidlet_new1 ProgressMidlet_new
#define ProgressMidlet_init1 ProgressMidlet_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ProgressMidlet_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ProgressMidlet_register(void);


#endif // ORG_ALLBINARY_MIDLET_PROGRESSMIDLET_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MIDLET_PROGRESSMIDLET_H_AFTER_STRUCT
#define ORG_ALLBINARY_MIDLET_PROGRESSMIDLET_H_AFTER_STRUCT

#include "java/lang/Runnable.h"
#include "org/allbinary/midlet/AllBinaryMidlet.h"

#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/logic/system/security/licensing/AbeClientInformationInterface.h")
#include "org/allbinary/logic/system/security/licensing/AbeClientInformationInterface.h"
#endif


#endif // ORG_ALLBINARY_MIDLET_PROGRESSMIDLET_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
