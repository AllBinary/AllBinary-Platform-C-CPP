#ifndef ORG_ALLBINARY_UTIL_ABHASHMAP_H
#define ORG_ALLBINARY_UTIL_ABHASHMAP_H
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
#include "java/util/HashMap.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct ABHashMap ABHashMap;
struct ABHashMap {
    HashMap base;
};


ABHashMap* ABHashMap_new(void);
void ABHashMap_init(ABHashMap* this);
#ifndef ABHashMap_remove
#define ABHashMap_remove HashMap_remove
#endif
#ifndef ABHashMap_remove
#define ABHashMap_remove HashMap_remove
#endif
#ifndef ABHashMap_size
#define ABHashMap_size HashMap_size
#endif
#ifndef ABHashMap_put
#define ABHashMap_put HashMap_put
#endif
#ifndef ABHashMap_values
#define ABHashMap_values HashMap_values
#endif
#ifndef ABHashMap_clone
#define ABHashMap_clone HashMap_clone
#endif
#ifndef ABHashMap_clear
#define ABHashMap_clear HashMap_clear
#endif
#ifndef ABHashMap_isEmpty
#define ABHashMap_isEmpty HashMap_isEmpty
#endif
#ifndef ABHashMap_replace
#define ABHashMap_replace HashMap_replace
#endif
#ifndef ABHashMap_replace
#define ABHashMap_replace HashMap_replace
#endif
#ifndef ABHashMap_replaceAll
#define ABHashMap_replaceAll HashMap_replaceAll
#endif
#ifndef ABHashMap_get
#define ABHashMap_get HashMap_get
#endif
#ifndef ABHashMap_merge
#define ABHashMap_merge HashMap_merge
#endif
#ifndef ABHashMap_newHashMap
#define ABHashMap_newHashMap HashMap_newHashMap
#endif
#ifndef ABHashMap_entrySet
#define ABHashMap_entrySet HashMap_entrySet
#endif
#ifndef ABHashMap_putAll
#define ABHashMap_putAll HashMap_putAll
#endif
#ifndef ABHashMap_putIfAbsent
#define ABHashMap_putIfAbsent HashMap_putIfAbsent
#endif
#ifndef ABHashMap_compute
#define ABHashMap_compute HashMap_compute
#endif
#ifndef ABHashMap_computeIfAbsent
#define ABHashMap_computeIfAbsent HashMap_computeIfAbsent
#endif
#ifndef ABHashMap_keySet
#define ABHashMap_keySet HashMap_keySet
#endif
#ifndef ABHashMap_forEach
#define ABHashMap_forEach HashMap_forEach
#endif
#ifndef ABHashMap_containsValue
#define ABHashMap_containsValue HashMap_containsValue
#endif
#ifndef ABHashMap_containsKey
#define ABHashMap_containsKey HashMap_containsKey
#endif
#ifndef ABHashMap_getOrDefault
#define ABHashMap_getOrDefault HashMap_getOrDefault
#endif
#ifndef ABHashMap_computeIfPresent
#define ABHashMap_computeIfPresent HashMap_computeIfPresent
#endif
#ifndef ABHashMap_remove
#define ABHashMap_remove AbstractMap_remove
#endif
#ifndef ABHashMap_size
#define ABHashMap_size AbstractMap_size
#endif
#ifndef ABHashMap_put
#define ABHashMap_put AbstractMap_put
#endif
#ifndef ABHashMap_equals
#define ABHashMap_equals AbstractMap_equals
#endif
#ifndef ABHashMap_toString
#define ABHashMap_toString AbstractMap_toString
#endif
#ifndef ABHashMap_values
#define ABHashMap_values AbstractMap_values
#endif
#ifndef ABHashMap_hashCode
#define ABHashMap_hashCode AbstractMap_hashCode
#endif
#ifndef ABHashMap_clone
#define ABHashMap_clone AbstractMap_clone
#endif
#ifndef ABHashMap_clear
#define ABHashMap_clear AbstractMap_clear
#endif
#ifndef ABHashMap_isEmpty
#define ABHashMap_isEmpty AbstractMap_isEmpty
#endif
#ifndef ABHashMap_get
#define ABHashMap_get AbstractMap_get
#endif
#ifndef ABHashMap_entrySet
#define ABHashMap_entrySet AbstractMap_entrySet
#endif
#ifndef ABHashMap_putAll
#define ABHashMap_putAll AbstractMap_putAll
#endif
#ifndef ABHashMap_keySet
#define ABHashMap_keySet AbstractMap_keySet
#endif
#ifndef ABHashMap_containsValue
#define ABHashMap_containsValue AbstractMap_containsValue
#endif
#ifndef ABHashMap_containsKey
#define ABHashMap_containsKey AbstractMap_containsKey
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ABHashMap_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ABHashMap_register(void);


#endif // ORG_ALLBINARY_UTIL_ABHASHMAP_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_UTIL_ABHASHMAP_H_AFTER_STRUCT
#define ORG_ALLBINARY_UTIL_ABHASHMAP_H_AFTER_STRUCT

#include "java/util/HashMap.h"



#endif // ORG_ALLBINARY_UTIL_ABHASHMAP_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
