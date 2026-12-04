#ifndef ORG_ALLBINARY_BUSINESS_USER_ROLE_STOREROLEFACTORY_H
#define ORG_ALLBINARY_BUSINESS_USER_ROLE_STOREROLEFACTORY_H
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
// package org.allbinary.business.user.role

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct BasicUserRoleFactory BasicUserRoleFactory;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct StoreRoleFactory StoreRoleFactory;
struct StoreRoleFactory {
    BasicArrayList* roles;
    BasicArrayList* subscriberRoles;
    BasicArrayList* wholesaleRoles;
};


StoreRoleFactory* StoreRoleFactory_new(void);

StoreRoleFactory* StoreRoleFactory_getInstance(void);

void StoreRoleFactory_init(StoreRoleFactory* this);

BasicArrayList* StoreRoleFactory_getRoles(StoreRoleFactory* this);

BasicArrayList* StoreRoleFactory_getSubscriberRoles(StoreRoleFactory* this);

BasicArrayList* StoreRoleFactory_getWholesaleRoles(StoreRoleFactory* this);
#define StoreRoleFactory_new0 StoreRoleFactory_new
#define StoreRoleFactory_init0 StoreRoleFactory_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void StoreRoleFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void StoreRoleFactory_register(void);


#endif // ORG_ALLBINARY_BUSINESS_USER_ROLE_STOREROLEFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_BUSINESS_USER_ROLE_STOREROLEFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_BUSINESS_USER_ROLE_STOREROLEFACTORY_H_AFTER_STRUCT


#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_BUSINESS_USER_ROLE_STOREROLEFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
