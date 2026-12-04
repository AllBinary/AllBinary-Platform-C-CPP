#ifndef ORG_APACHE_XMLRPC_XMLRPCEXCEPTION_H
#define ORG_APACHE_XMLRPC_XMLRPCEXCEPTION_H
// Generated Code Do Not Modify
// package org.apache.xmlrpc

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct XmlRpcException XmlRpcException;
struct XmlRpcException {
    Exception base;
};


XmlRpcException* XmlRpcException_new(int32_t code, const char* message);

void XmlRpcException_init(XmlRpcException* this, int32_t code, const char* message);
#define XmlRpcException_new2 XmlRpcException_new
#define XmlRpcException_init2 XmlRpcException_init
#ifndef XmlRpcException_printStackTrace
#define XmlRpcException_printStackTrace Throwable_printStackTrace
#endif
#ifndef XmlRpcException_printStackTrace
#define XmlRpcException_printStackTrace Throwable_printStackTrace
#endif
#ifndef XmlRpcException_printStackTrace
#define XmlRpcException_printStackTrace Throwable_printStackTrace
#endif
#ifndef XmlRpcException_getStackTrace
#define XmlRpcException_getStackTrace Throwable_getStackTrace
#endif
#ifndef XmlRpcException_fillInStackTrace
#define XmlRpcException_fillInStackTrace Throwable_fillInStackTrace
#endif
#ifndef XmlRpcException_getCause
#define XmlRpcException_getCause Throwable_getCause
#endif
#ifndef XmlRpcException_initCause
#define XmlRpcException_initCause Throwable_initCause
#endif
#ifndef XmlRpcException_toString
#define XmlRpcException_toString Throwable_toString
#endif
#ifndef XmlRpcException_addSuppressed
#define XmlRpcException_addSuppressed Throwable_addSuppressed
#endif
#ifndef XmlRpcException_getMessage
#define XmlRpcException_getMessage Throwable_getMessage
#endif
#ifndef XmlRpcException_getSuppressed
#define XmlRpcException_getSuppressed Throwable_getSuppressed
#endif
#ifndef XmlRpcException_getLocalizedMessage
#define XmlRpcException_getLocalizedMessage Throwable_getLocalizedMessage
#endif
#ifndef XmlRpcException_setStackTrace
#define XmlRpcException_setStackTrace Throwable_setStackTrace
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void XmlRpcException_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void XmlRpcException_register(void);


#endif // ORG_APACHE_XMLRPC_XMLRPCEXCEPTION_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_APACHE_XMLRPC_XMLRPCEXCEPTION_H_AFTER_STRUCT
#define ORG_APACHE_XMLRPC_XMLRPCEXCEPTION_H_AFTER_STRUCT




#endif // ORG_APACHE_XMLRPC_XMLRPCEXCEPTION_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
