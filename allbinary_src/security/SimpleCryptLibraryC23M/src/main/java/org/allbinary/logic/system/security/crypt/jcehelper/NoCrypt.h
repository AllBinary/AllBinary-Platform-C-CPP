#ifndef ORG_ALLBINARY_LOGIC_SYSTEM_SECURITY_CRYPT_JCEHELPER_NOCRYPT_H
#define ORG_ALLBINARY_LOGIC_SYSTEM_SECURITY_CRYPT_JCEHELPER_NOCRYPT_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2022 AllBinary 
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
// package org.allbinary.logic.system.security.crypt.jcehelper

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct CryptInterface CryptInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/init/crypt/jcehelper/CryptInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct NoCrypt NoCrypt;
struct NoCrypt {
    CryptInterface CryptInterface_interface;
};


NoCrypt* NoCrypt_new(void);
void NoCrypt_init(NoCrypt* this);

int8_t* NoCrypt_encrypt(NoCrypt* this, int8_t* array);

int8_t* NoCrypt_decrypt(NoCrypt* this, int8_t* array);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void NoCrypt_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void NoCrypt_register(void);


#endif // ORG_ALLBINARY_LOGIC_SYSTEM_SECURITY_CRYPT_JCEHELPER_NOCRYPT_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_LOGIC_SYSTEM_SECURITY_CRYPT_JCEHELPER_NOCRYPT_H_AFTER_STRUCT
#define ORG_ALLBINARY_LOGIC_SYSTEM_SECURITY_CRYPT_JCEHELPER_NOCRYPT_H_AFTER_STRUCT

#include "org/allbinary/init/crypt/jcehelper/CryptInterface.h"



#endif // ORG_ALLBINARY_LOGIC_SYSTEM_SECURITY_CRYPT_JCEHELPER_NOCRYPT_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
