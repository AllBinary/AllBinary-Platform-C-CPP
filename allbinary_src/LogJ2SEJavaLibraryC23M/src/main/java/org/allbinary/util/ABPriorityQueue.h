#ifndef ORG_ALLBINARY_UTIL_ABPRIORITYQUEUE_H
#define ORG_ALLBINARY_UTIL_ABPRIORITYQUEUE_H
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
#include "java/util/PriorityQueue.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct ABPriorityQueue ABPriorityQueue;
struct ABPriorityQueue {
    PriorityQueue base;
};


ABPriorityQueue* ABPriorityQueue_new(void);
void ABPriorityQueue_init(ABPriorityQueue* this);
#ifndef ABPriorityQueue_remove
#define ABPriorityQueue_remove PriorityQueue_remove
#endif
#ifndef ABPriorityQueue_size
#define ABPriorityQueue_size PriorityQueue_size
#endif
#ifndef ABPriorityQueue_clear
#define ABPriorityQueue_clear PriorityQueue_clear
#endif
#ifndef ABPriorityQueue_add
#define ABPriorityQueue_add PriorityQueue_add
#endif
#ifndef ABPriorityQueue_toArray
#define ABPriorityQueue_toArray PriorityQueue_toArray
#endif
#ifndef ABPriorityQueue_toArray
#define ABPriorityQueue_toArray PriorityQueue_toArray
#endif
#ifndef ABPriorityQueue_iterator
#define ABPriorityQueue_iterator PriorityQueue_iterator
#endif
#ifndef ABPriorityQueue_contains
#define ABPriorityQueue_contains PriorityQueue_contains
#endif
#ifndef ABPriorityQueue_spliterator
#define ABPriorityQueue_spliterator PriorityQueue_spliterator
#endif
#ifndef ABPriorityQueue_forEach
#define ABPriorityQueue_forEach PriorityQueue_forEach
#endif
#ifndef ABPriorityQueue_offer
#define ABPriorityQueue_offer PriorityQueue_offer
#endif
#ifndef ABPriorityQueue_peek
#define ABPriorityQueue_peek PriorityQueue_peek
#endif
#ifndef ABPriorityQueue_removeIf
#define ABPriorityQueue_removeIf PriorityQueue_removeIf
#endif
#ifndef ABPriorityQueue_removeAll
#define ABPriorityQueue_removeAll PriorityQueue_removeAll
#endif
#ifndef ABPriorityQueue_retainAll
#define ABPriorityQueue_retainAll PriorityQueue_retainAll
#endif
#ifndef ABPriorityQueue_comparator
#define ABPriorityQueue_comparator PriorityQueue_comparator
#endif
#ifndef ABPriorityQueue_poll
#define ABPriorityQueue_poll PriorityQueue_poll
#endif
#ifndef ABPriorityQueue_remove
#define ABPriorityQueue_remove AbstractQueue_remove
#endif
#ifndef ABPriorityQueue_clear
#define ABPriorityQueue_clear AbstractQueue_clear
#endif
#ifndef ABPriorityQueue_add
#define ABPriorityQueue_add AbstractQueue_add
#endif
#ifndef ABPriorityQueue_addAll
#define ABPriorityQueue_addAll AbstractQueue_addAll
#endif
#ifndef ABPriorityQueue_element
#define ABPriorityQueue_element AbstractQueue_element
#endif
#ifndef ABPriorityQueue_remove
#define ABPriorityQueue_remove AbstractCollection_remove
#endif
#ifndef ABPriorityQueue_size
#define ABPriorityQueue_size AbstractCollection_size
#endif
#ifndef ABPriorityQueue_toString
#define ABPriorityQueue_toString AbstractCollection_toString
#endif
#ifndef ABPriorityQueue_clear
#define ABPriorityQueue_clear AbstractCollection_clear
#endif
#ifndef ABPriorityQueue_isEmpty
#define ABPriorityQueue_isEmpty AbstractCollection_isEmpty
#endif
#ifndef ABPriorityQueue_add
#define ABPriorityQueue_add AbstractCollection_add
#endif
#ifndef ABPriorityQueue_toArray
#define ABPriorityQueue_toArray AbstractCollection_toArray
#endif
#ifndef ABPriorityQueue_toArray
#define ABPriorityQueue_toArray AbstractCollection_toArray
#endif
#ifndef ABPriorityQueue_iterator
#define ABPriorityQueue_iterator AbstractCollection_iterator
#endif
#ifndef ABPriorityQueue_contains
#define ABPriorityQueue_contains AbstractCollection_contains
#endif
#ifndef ABPriorityQueue_addAll
#define ABPriorityQueue_addAll AbstractCollection_addAll
#endif
#ifndef ABPriorityQueue_removeAll
#define ABPriorityQueue_removeAll AbstractCollection_removeAll
#endif
#ifndef ABPriorityQueue_retainAll
#define ABPriorityQueue_retainAll AbstractCollection_retainAll
#endif
#ifndef ABPriorityQueue_containsAll
#define ABPriorityQueue_containsAll AbstractCollection_containsAll
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ABPriorityQueue_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ABPriorityQueue_register(void);


#endif // ORG_ALLBINARY_UTIL_ABPRIORITYQUEUE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_UTIL_ABPRIORITYQUEUE_H_AFTER_STRUCT
#define ORG_ALLBINARY_UTIL_ABPRIORITYQUEUE_H_AFTER_STRUCT

#include "java/util/PriorityQueue.h"



#endif // ORG_ALLBINARY_UTIL_ABPRIORITYQUEUE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
