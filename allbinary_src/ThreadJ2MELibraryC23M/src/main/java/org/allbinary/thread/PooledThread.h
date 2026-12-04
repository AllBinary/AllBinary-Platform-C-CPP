#ifndef ORG_ALLBINARY_THREAD_POOLEDTHREAD_H
#define ORG_ALLBINARY_THREAD_POOLEDTHREAD_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2025 AllBinary 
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
// package org.allbinary.thread

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct ThreadObjectUtil ThreadObjectUtil;
typedef struct ThreadPool ThreadPool;
typedef struct LogUtil LogUtil;
typedef struct StringMaker StringMaker;
typedef struct StringUtil StringUtil;
typedef struct CommonStrings CommonStrings;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Thread.h"
#include "java/lang/Runnable.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PooledThread PooledThread;
struct PooledThread {
    Thread base;
    LogUtil* logUtil;
    CommonStrings* commonStrings;
    ThreadObjectUtil* threadObjectUtil;
    ThreadPool* threadPool;
    const char* INTERRUPT_EXCEPTION;
};


PooledThread* PooledThread_new(ThreadPool* threadPool);

void PooledThread_init(PooledThread* this, ThreadPool* threadPool);

void PooledThread_run(PooledThread* this);
#define PooledThread_new1 PooledThread_new
#define PooledThread_init1 PooledThread_init
#ifndef PooledThread_getName
#define PooledThread_getName Thread_getName
#endif
#ifndef PooledThread_getStackTrace
#define PooledThread_getStackTrace Thread_getStackTrace
#endif
#ifndef PooledThread_interrupt
#define PooledThread_interrupt Thread_interrupt
#endif
#ifndef PooledThread_toString
#define PooledThread_toString Thread_toString
#endif
#ifndef PooledThread_clone
#define PooledThread_clone Thread_clone
#endif
#ifndef PooledThread_currentThread
#define PooledThread_currentThread Thread_currentThread
#endif
#ifndef PooledThread_onSpinWait
#define PooledThread_onSpinWait Thread_onSpinWait
#endif
#ifndef PooledThread_join
#define PooledThread_join Thread_join
#endif
#ifndef PooledThread_join
#define PooledThread_join Thread_join
#endif
#ifndef PooledThread_join
#define PooledThread_join Thread_join
#endif
#ifndef PooledThread_join
#define PooledThread_join Thread_join
#endif
#ifndef PooledThread_setContextClassLoader
#define PooledThread_setContextClassLoader Thread_setContextClassLoader
#endif
#ifndef PooledThread_holdsLock
#define PooledThread_holdsLock Thread_holdsLock
#endif
#ifndef PooledThread_setPriority
#define PooledThread_setPriority Thread_setPriority
#endif
#ifndef PooledThread_setDaemon
#define PooledThread_setDaemon Thread_setDaemon
#endif
#ifndef PooledThread_start
#define PooledThread_start Thread_start
#endif
#ifndef PooledThread_getThreadGroup
#define PooledThread_getThreadGroup Thread_getThreadGroup
#endif
#ifndef PooledThread_getPriority
#define PooledThread_getPriority Thread_getPriority
#endif
#ifndef PooledThread_isDaemon
#define PooledThread_isDaemon Thread_isDaemon
#endif
#ifndef PooledThread_getContextClassLoader
#define PooledThread_getContextClassLoader Thread_getContextClassLoader
#endif
#ifndef PooledThread_interrupted
#define PooledThread_interrupted Thread_interrupted
#endif
#ifndef PooledThread_isVirtual
#define PooledThread_isVirtual Thread_isVirtual
#endif
#ifndef PooledThread_activeCount
#define PooledThread_activeCount Thread_activeCount
#endif
#ifndef PooledThread_enumerate
#define PooledThread_enumerate Thread_enumerate
#endif
#ifndef PooledThread_isAlive
#define PooledThread_isAlive Thread_isAlive
#endif
#ifndef PooledThread_threadId
#define PooledThread_threadId Thread_threadId
#endif
#ifndef PooledThread_getUncaughtExceptionHandler
#define PooledThread_getUncaughtExceptionHandler Thread_getUncaughtExceptionHandler
#endif
#ifndef PooledThread_yield
#define PooledThread_yield Thread_yield
#endif
#ifndef PooledThread_sleep
#define PooledThread_sleep Thread_sleep
#endif
#ifndef PooledThread_sleep
#define PooledThread_sleep Thread_sleep
#endif
#ifndef PooledThread_sleep
#define PooledThread_sleep Thread_sleep
#endif
#ifndef PooledThread_ofPlatform
#define PooledThread_ofPlatform Thread_ofPlatform
#endif
#ifndef PooledThread_ofVirtual
#define PooledThread_ofVirtual Thread_ofVirtual
#endif
#ifndef PooledThread_startVirtualThread
#define PooledThread_startVirtualThread Thread_startVirtualThread
#endif
#ifndef PooledThread_isInterrupted
#define PooledThread_isInterrupted Thread_isInterrupted
#endif
#ifndef PooledThread_setName
#define PooledThread_setName Thread_setName
#endif
#ifndef PooledThread_dumpStack
#define PooledThread_dumpStack Thread_dumpStack
#endif
#ifndef PooledThread_checkAccess
#define PooledThread_checkAccess Thread_checkAccess
#endif
#ifndef PooledThread_getAllStackTraces
#define PooledThread_getAllStackTraces Thread_getAllStackTraces
#endif
#ifndef PooledThread_getId
#define PooledThread_getId Thread_getId
#endif
#ifndef PooledThread_getState
#define PooledThread_getState Thread_getState
#endif
#ifndef PooledThread_setDefaultUncaughtExceptionHandler
#define PooledThread_setDefaultUncaughtExceptionHandler Thread_setDefaultUncaughtExceptionHandler
#endif
#ifndef PooledThread_getDefaultUncaughtExceptionHandler
#define PooledThread_getDefaultUncaughtExceptionHandler Thread_getDefaultUncaughtExceptionHandler
#endif
#ifndef PooledThread_setUncaughtExceptionHandler
#define PooledThread_setUncaughtExceptionHandler Thread_setUncaughtExceptionHandler
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PooledThread_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PooledThread_register(void);


#endif // ORG_ALLBINARY_THREAD_POOLEDTHREAD_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_THREAD_POOLEDTHREAD_H_AFTER_STRUCT
#define ORG_ALLBINARY_THREAD_POOLEDTHREAD_H_AFTER_STRUCT

#include "java/lang/Thread.h"
#include "java/lang/Runnable.h"

#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/string/CommonStrings.h")
#include "org/allbinary/string/CommonStrings.h"
#endif
#if __has_include("org/allbinary/thread/ThreadObjectUtil.h")
#include "org/allbinary/thread/ThreadObjectUtil.h"
#endif
#if __has_include("org/allbinary/thread/ThreadPool.h")
#include "org/allbinary/thread/ThreadPool.h"
#endif


#endif // ORG_ALLBINARY_THREAD_POOLEDTHREAD_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
