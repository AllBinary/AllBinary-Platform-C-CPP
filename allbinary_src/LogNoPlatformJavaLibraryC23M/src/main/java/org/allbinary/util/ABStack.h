#ifndef ORG_ALLBINARY_UTIL_ABSTACK_H
#define ORG_ALLBINARY_UTIL_ABSTACK_H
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
#include "java/util/Stack.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct ABStack ABStack;
struct ABStack {
    Stack base;
};


ABStack* ABStack_new(void);
void ABStack_init(ABStack* this);
#ifndef ABStack_empty
#define ABStack_empty Stack_empty
#endif
#ifndef ABStack_peek
#define ABStack_peek Stack_peek
#endif
#ifndef ABStack_search
#define ABStack_search Stack_search
#endif
#ifndef ABStack_push
#define ABStack_push Stack_push
#endif
#ifndef ABStack_pop
#define ABStack_pop Stack_pop
#endif
#ifndef ABStack_remove
#define ABStack_remove Vector_remove
#endif
#ifndef ABStack_remove
#define ABStack_remove Vector_remove
#endif
#ifndef ABStack_size
#define ABStack_size Vector_size
#endif
#ifndef ABStack_equals
#define ABStack_equals Vector_equals
#endif
#ifndef ABStack_toString
#define ABStack_toString Vector_toString
#endif
#ifndef ABStack_hashCode
#define ABStack_hashCode Vector_hashCode
#endif
#ifndef ABStack_clone
#define ABStack_clone Vector_clone
#endif
#ifndef ABStack_sort
#define ABStack_sort Vector_sort
#endif
#ifndef ABStack_indexOf
#define ABStack_indexOf Vector_indexOf
#endif
#ifndef ABStack_indexOf
#define ABStack_indexOf Vector_indexOf
#endif
#ifndef ABStack_clear
#define ABStack_clear Vector_clear
#endif
#ifndef ABStack_lastIndexOf
#define ABStack_lastIndexOf Vector_lastIndexOf
#endif
#ifndef ABStack_lastIndexOf
#define ABStack_lastIndexOf Vector_lastIndexOf
#endif
#ifndef ABStack_isEmpty
#define ABStack_isEmpty Vector_isEmpty
#endif
#ifndef ABStack_replaceAll
#define ABStack_replaceAll Vector_replaceAll
#endif
#ifndef ABStack_add
#define ABStack_add Vector_add
#endif
#ifndef ABStack_add
#define ABStack_add Vector_add
#endif
#ifndef ABStack_get
#define ABStack_get Vector_get
#endif
#ifndef ABStack_subList
#define ABStack_subList Vector_subList
#endif
#ifndef ABStack_toArray
#define ABStack_toArray Vector_toArray
#endif
#ifndef ABStack_toArray
#define ABStack_toArray Vector_toArray
#endif
#ifndef ABStack_iterator
#define ABStack_iterator Vector_iterator
#endif
#ifndef ABStack_contains
#define ABStack_contains Vector_contains
#endif
#ifndef ABStack_elements
#define ABStack_elements Vector_elements
#endif
#ifndef ABStack_spliterator
#define ABStack_spliterator Vector_spliterator
#endif
#ifndef ABStack_addAll
#define ABStack_addAll Vector_addAll
#endif
#ifndef ABStack_addAll
#define ABStack_addAll Vector_addAll
#endif
#ifndef ABStack_trimToSize
#define ABStack_trimToSize Vector_trimToSize
#endif
#ifndef ABStack_set
#define ABStack_set Vector_set
#endif
#ifndef ABStack_forEach
#define ABStack_forEach Vector_forEach
#endif
#ifndef ABStack_capacity
#define ABStack_capacity Vector_capacity
#endif
#ifndef ABStack_ensureCapacity
#define ABStack_ensureCapacity Vector_ensureCapacity
#endif
#ifndef ABStack_elementAt
#define ABStack_elementAt Vector_elementAt
#endif
#ifndef ABStack_removeIf
#define ABStack_removeIf Vector_removeIf
#endif
#ifndef ABStack_removeRange
#define ABStack_removeRange Vector_removeRange
#endif
#ifndef ABStack_removeAll
#define ABStack_removeAll Vector_removeAll
#endif
#ifndef ABStack_retainAll
#define ABStack_retainAll Vector_retainAll
#endif
#ifndef ABStack_listIterator
#define ABStack_listIterator Vector_listIterator
#endif
#ifndef ABStack_listIterator
#define ABStack_listIterator Vector_listIterator
#endif
#ifndef ABStack_containsAll
#define ABStack_containsAll Vector_containsAll
#endif
#ifndef ABStack_copyInto
#define ABStack_copyInto Vector_copyInto
#endif
#ifndef ABStack_setSize
#define ABStack_setSize Vector_setSize
#endif
#ifndef ABStack_removeAllElements
#define ABStack_removeAllElements Vector_removeAllElements
#endif
#ifndef ABStack_addElement
#define ABStack_addElement Vector_addElement
#endif
#ifndef ABStack_removeElementAt
#define ABStack_removeElementAt Vector_removeElementAt
#endif
#ifndef ABStack_removeElement
#define ABStack_removeElement Vector_removeElement
#endif
#ifndef ABStack_insertElementAt
#define ABStack_insertElementAt Vector_insertElementAt
#endif
#ifndef ABStack_firstElement
#define ABStack_firstElement Vector_firstElement
#endif
#ifndef ABStack_lastElement
#define ABStack_lastElement Vector_lastElement
#endif
#ifndef ABStack_setElementAt
#define ABStack_setElementAt Vector_setElementAt
#endif
#ifndef ABStack_remove
#define ABStack_remove AbstractList_remove
#endif
#ifndef ABStack_equals
#define ABStack_equals AbstractList_equals
#endif
#ifndef ABStack_hashCode
#define ABStack_hashCode AbstractList_hashCode
#endif
#ifndef ABStack_indexOf
#define ABStack_indexOf AbstractList_indexOf
#endif
#ifndef ABStack_clear
#define ABStack_clear AbstractList_clear
#endif
#ifndef ABStack_lastIndexOf
#define ABStack_lastIndexOf AbstractList_lastIndexOf
#endif
#ifndef ABStack_add
#define ABStack_add AbstractList_add
#endif
#ifndef ABStack_add
#define ABStack_add AbstractList_add
#endif
#ifndef ABStack_get
#define ABStack_get AbstractList_get
#endif
#ifndef ABStack_subList
#define ABStack_subList AbstractList_subList
#endif
#ifndef ABStack_iterator
#define ABStack_iterator AbstractList_iterator
#endif
#ifndef ABStack_addAll
#define ABStack_addAll AbstractList_addAll
#endif
#ifndef ABStack_set
#define ABStack_set AbstractList_set
#endif
#ifndef ABStack_removeRange
#define ABStack_removeRange AbstractList_removeRange
#endif
#ifndef ABStack_listIterator
#define ABStack_listIterator AbstractList_listIterator
#endif
#ifndef ABStack_listIterator
#define ABStack_listIterator AbstractList_listIterator
#endif
#ifndef ABStack_remove
#define ABStack_remove AbstractCollection_remove
#endif
#ifndef ABStack_size
#define ABStack_size AbstractCollection_size
#endif
#ifndef ABStack_toString
#define ABStack_toString AbstractCollection_toString
#endif
#ifndef ABStack_clear
#define ABStack_clear AbstractCollection_clear
#endif
#ifndef ABStack_isEmpty
#define ABStack_isEmpty AbstractCollection_isEmpty
#endif
#ifndef ABStack_add
#define ABStack_add AbstractCollection_add
#endif
#ifndef ABStack_toArray
#define ABStack_toArray AbstractCollection_toArray
#endif
#ifndef ABStack_toArray
#define ABStack_toArray AbstractCollection_toArray
#endif
#ifndef ABStack_iterator
#define ABStack_iterator AbstractCollection_iterator
#endif
#ifndef ABStack_contains
#define ABStack_contains AbstractCollection_contains
#endif
#ifndef ABStack_addAll
#define ABStack_addAll AbstractCollection_addAll
#endif
#ifndef ABStack_removeAll
#define ABStack_removeAll AbstractCollection_removeAll
#endif
#ifndef ABStack_retainAll
#define ABStack_retainAll AbstractCollection_retainAll
#endif
#ifndef ABStack_containsAll
#define ABStack_containsAll AbstractCollection_containsAll
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ABStack_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ABStack_register(void);


#endif // ORG_ALLBINARY_UTIL_ABSTACK_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_UTIL_ABSTACK_H_AFTER_STRUCT
#define ORG_ALLBINARY_UTIL_ABSTACK_H_AFTER_STRUCT

#include "java/util/Stack.h"



#endif // ORG_ALLBINARY_UTIL_ABSTACK_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
