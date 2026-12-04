#ifndef ORG_ALLBINARY_LOGIC_JAVA_CHARACTERS_CHARACTERSETDATA_H
#define ORG_ALLBINARY_LOGIC_JAVA_CHARACTERS_CHARACTERSETDATA_H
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
// package org.allbinary.logic.java.characters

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

typedef struct CharacterSetData CharacterSetData;
struct CharacterSetData {
    const char* US_ASCII;
    const char* ISO_8859_1;
    const char* UTF_8;
    const char* UTF_16;
    const char* UTF_16BE;
    const char* UTF_16LE;
};


CharacterSetData* CharacterSetData_new(void);

CharacterSetData* CharacterSetData_getInstance(void);

void CharacterSetData_init(CharacterSetData* this);
#define CharacterSetData_new0 CharacterSetData_new
#define CharacterSetData_init0 CharacterSetData_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void CharacterSetData_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void CharacterSetData_register(void);


#endif // ORG_ALLBINARY_LOGIC_JAVA_CHARACTERS_CHARACTERSETDATA_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_LOGIC_JAVA_CHARACTERS_CHARACTERSETDATA_H_AFTER_STRUCT
#define ORG_ALLBINARY_LOGIC_JAVA_CHARACTERS_CHARACTERSETDATA_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_LOGIC_JAVA_CHARACTERS_CHARACTERSETDATA_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
