#ifndef ORG_ALLBINARY_UTIL_ABHASHTABLE_H
#define ORG_ALLBINARY_UTIL_ABHASHTABLE_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2026 AllBinary 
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
// package org.allbinary.util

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
#include "java/util/Hashtable.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct ABHashtable ABHashtable;
struct ABHashtable {
    Hashtable base;
};


ABHashtable* ABHashtable_new(int32_t initialCapacity);

void ABHashtable_init(ABHashtable* this, int32_t initialCapacity);

ABHashtable* ABHashtable_new0();
void ABHashtable_init0(ABHashtable* this);
#ifndef ABHashtable_remove
#define ABHashtable_remove Hashtable_remove
#endif
#ifndef ABHashtable_remove
#define ABHashtable_remove Hashtable_remove
#endif
#ifndef ABHashtable_size
#define ABHashtable_size Hashtable_size
#endif
#ifndef ABHashtable_put
#define ABHashtable_put Hashtable_put
#endif
#ifndef ABHashtable_equals
#define ABHashtable_equals Hashtable_equals
#endif
#ifndef ABHashtable_toString
#define ABHashtable_toString Hashtable_toString
#endif
#ifndef ABHashtable_values
#define ABHashtable_values Hashtable_values
#endif
#ifndef ABHashtable_hashCode
#define ABHashtable_hashCode Hashtable_hashCode
#endif
#ifndef ABHashtable_clone
#define ABHashtable_clone Hashtable_clone
#endif
#ifndef ABHashtable_clear
#define ABHashtable_clear Hashtable_clear
#endif
#ifndef ABHashtable_isEmpty
#define ABHashtable_isEmpty Hashtable_isEmpty
#endif
#ifndef ABHashtable_replace
#define ABHashtable_replace Hashtable_replace
#endif
#ifndef ABHashtable_replace
#define ABHashtable_replace Hashtable_replace
#endif
#ifndef ABHashtable_replaceAll
#define ABHashtable_replaceAll Hashtable_replaceAll
#endif
#ifndef ABHashtable_get
#define ABHashtable_get Hashtable_get
#endif
#ifndef ABHashtable_contains
#define ABHashtable_contains Hashtable_contains
#endif
#ifndef ABHashtable_elements
#define ABHashtable_elements Hashtable_elements
#endif
#ifndef ABHashtable_merge
#define ABHashtable_merge Hashtable_merge
#endif
#ifndef ABHashtable_entrySet
#define ABHashtable_entrySet Hashtable_entrySet
#endif
#ifndef ABHashtable_putAll
#define ABHashtable_putAll Hashtable_putAll
#endif
#ifndef ABHashtable_putIfAbsent
#define ABHashtable_putIfAbsent Hashtable_putIfAbsent
#endif
#ifndef ABHashtable_compute
#define ABHashtable_compute Hashtable_compute
#endif
#ifndef ABHashtable_computeIfAbsent
#define ABHashtable_computeIfAbsent Hashtable_computeIfAbsent
#endif
#ifndef ABHashtable_keySet
#define ABHashtable_keySet Hashtable_keySet
#endif
#ifndef ABHashtable_forEach
#define ABHashtable_forEach Hashtable_forEach
#endif
#ifndef ABHashtable_keys
#define ABHashtable_keys Hashtable_keys
#endif
#ifndef ABHashtable_containsValue
#define ABHashtable_containsValue Hashtable_containsValue
#endif
#ifndef ABHashtable_containsKey
#define ABHashtable_containsKey Hashtable_containsKey
#endif
#ifndef ABHashtable_getOrDefault
#define ABHashtable_getOrDefault Hashtable_getOrDefault
#endif
#ifndef ABHashtable_computeIfPresent
#define ABHashtable_computeIfPresent Hashtable_computeIfPresent
#endif
#ifndef ABHashtable_rehash
#define ABHashtable_rehash Hashtable_rehash
#endif
#ifndef ABHashtable_remove
#define ABHashtable_remove Dictionary_remove
#endif
#ifndef ABHashtable_size
#define ABHashtable_size Dictionary_size
#endif
#ifndef ABHashtable_put
#define ABHashtable_put Dictionary_put
#endif
#ifndef ABHashtable_isEmpty
#define ABHashtable_isEmpty Dictionary_isEmpty
#endif
#ifndef ABHashtable_get
#define ABHashtable_get Dictionary_get
#endif
#ifndef ABHashtable_elements
#define ABHashtable_elements Dictionary_elements
#endif
#ifndef ABHashtable_keys
#define ABHashtable_keys Dictionary_keys
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ABHashtable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ABHashtable_register(void);


#endif // ORG_ALLBINARY_UTIL_ABHASHTABLE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_UTIL_ABHASHTABLE_H_AFTER_STRUCT
#define ORG_ALLBINARY_UTIL_ABHASHTABLE_H_AFTER_STRUCT

#include "java/util/Hashtable.h"



#endif // ORG_ALLBINARY_UTIL_ABHASHTABLE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
