#ifndef ORG_ALLBINARY_UTIL_ABHASHSET_H
#define ORG_ALLBINARY_UTIL_ABHASHSET_H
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
#include "java/util/HashSet.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct ABHashSet ABHashSet;
struct ABHashSet {
    HashSet base;
};


ABHashSet* ABHashSet_new(void);
void ABHashSet_init(ABHashSet* this);
#ifndef ABHashSet_remove
#define ABHashSet_remove HashSet_remove
#endif
#ifndef ABHashSet_size
#define ABHashSet_size HashSet_size
#endif
#ifndef ABHashSet_clone
#define ABHashSet_clone HashSet_clone
#endif
#ifndef ABHashSet_clear
#define ABHashSet_clear HashSet_clear
#endif
#ifndef ABHashSet_isEmpty
#define ABHashSet_isEmpty HashSet_isEmpty
#endif
#ifndef ABHashSet_add
#define ABHashSet_add HashSet_add
#endif
#ifndef ABHashSet_toArray
#define ABHashSet_toArray HashSet_toArray
#endif
#ifndef ABHashSet_toArray
#define ABHashSet_toArray HashSet_toArray
#endif
#ifndef ABHashSet_iterator
#define ABHashSet_iterator HashSet_iterator
#endif
#ifndef ABHashSet_contains
#define ABHashSet_contains HashSet_contains
#endif
#ifndef ABHashSet_spliterator
#define ABHashSet_spliterator HashSet_spliterator
#endif
#ifndef ABHashSet_newHashSet
#define ABHashSet_newHashSet HashSet_newHashSet
#endif
#ifndef ABHashSet_equals
#define ABHashSet_equals AbstractSet_equals
#endif
#ifndef ABHashSet_hashCode
#define ABHashSet_hashCode AbstractSet_hashCode
#endif
#ifndef ABHashSet_removeAll
#define ABHashSet_removeAll AbstractSet_removeAll
#endif
#ifndef ABHashSet_remove
#define ABHashSet_remove AbstractCollection_remove
#endif
#ifndef ABHashSet_size
#define ABHashSet_size AbstractCollection_size
#endif
#ifndef ABHashSet_toString
#define ABHashSet_toString AbstractCollection_toString
#endif
#ifndef ABHashSet_clear
#define ABHashSet_clear AbstractCollection_clear
#endif
#ifndef ABHashSet_isEmpty
#define ABHashSet_isEmpty AbstractCollection_isEmpty
#endif
#ifndef ABHashSet_add
#define ABHashSet_add AbstractCollection_add
#endif
#ifndef ABHashSet_toArray
#define ABHashSet_toArray AbstractCollection_toArray
#endif
#ifndef ABHashSet_toArray
#define ABHashSet_toArray AbstractCollection_toArray
#endif
#ifndef ABHashSet_iterator
#define ABHashSet_iterator AbstractCollection_iterator
#endif
#ifndef ABHashSet_contains
#define ABHashSet_contains AbstractCollection_contains
#endif
#ifndef ABHashSet_addAll
#define ABHashSet_addAll AbstractCollection_addAll
#endif
#ifndef ABHashSet_removeAll
#define ABHashSet_removeAll AbstractCollection_removeAll
#endif
#ifndef ABHashSet_retainAll
#define ABHashSet_retainAll AbstractCollection_retainAll
#endif
#ifndef ABHashSet_containsAll
#define ABHashSet_containsAll AbstractCollection_containsAll
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ABHashSet_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ABHashSet_register(void);


#endif // ORG_ALLBINARY_UTIL_ABHASHSET_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_UTIL_ABHASHSET_H_AFTER_STRUCT
#define ORG_ALLBINARY_UTIL_ABHASHSET_H_AFTER_STRUCT

#include "java/util/HashSet.h"



#endif // ORG_ALLBINARY_UTIL_ABHASHSET_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
