#ifndef ORG_ALLBINARY_UTIL_ABVECTOR_H
#define ORG_ALLBINARY_UTIL_ABVECTOR_H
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
#include "java/util/Vector.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct ABVector ABVector;
struct ABVector {
    Vector base;
};


ABVector* ABVector_new(void);
void ABVector_init(ABVector* this);
#ifndef ABVector_remove
#define ABVector_remove Vector_remove
#endif
#ifndef ABVector_remove
#define ABVector_remove Vector_remove
#endif
#ifndef ABVector_size
#define ABVector_size Vector_size
#endif
#ifndef ABVector_equals
#define ABVector_equals Vector_equals
#endif
#ifndef ABVector_toString
#define ABVector_toString Vector_toString
#endif
#ifndef ABVector_hashCode
#define ABVector_hashCode Vector_hashCode
#endif
#ifndef ABVector_clone
#define ABVector_clone Vector_clone
#endif
#ifndef ABVector_sort
#define ABVector_sort Vector_sort
#endif
#ifndef ABVector_indexOf
#define ABVector_indexOf Vector_indexOf
#endif
#ifndef ABVector_indexOf
#define ABVector_indexOf Vector_indexOf
#endif
#ifndef ABVector_clear
#define ABVector_clear Vector_clear
#endif
#ifndef ABVector_lastIndexOf
#define ABVector_lastIndexOf Vector_lastIndexOf
#endif
#ifndef ABVector_lastIndexOf
#define ABVector_lastIndexOf Vector_lastIndexOf
#endif
#ifndef ABVector_isEmpty
#define ABVector_isEmpty Vector_isEmpty
#endif
#ifndef ABVector_replaceAll
#define ABVector_replaceAll Vector_replaceAll
#endif
#ifndef ABVector_add
#define ABVector_add Vector_add
#endif
#ifndef ABVector_add
#define ABVector_add Vector_add
#endif
#ifndef ABVector_get
#define ABVector_get Vector_get
#endif
#ifndef ABVector_subList
#define ABVector_subList Vector_subList
#endif
#ifndef ABVector_toArray
#define ABVector_toArray Vector_toArray
#endif
#ifndef ABVector_toArray
#define ABVector_toArray Vector_toArray
#endif
#ifndef ABVector_iterator
#define ABVector_iterator Vector_iterator
#endif
#ifndef ABVector_contains
#define ABVector_contains Vector_contains
#endif
#ifndef ABVector_elements
#define ABVector_elements Vector_elements
#endif
#ifndef ABVector_spliterator
#define ABVector_spliterator Vector_spliterator
#endif
#ifndef ABVector_addAll
#define ABVector_addAll Vector_addAll
#endif
#ifndef ABVector_addAll
#define ABVector_addAll Vector_addAll
#endif
#ifndef ABVector_trimToSize
#define ABVector_trimToSize Vector_trimToSize
#endif
#ifndef ABVector_set
#define ABVector_set Vector_set
#endif
#ifndef ABVector_forEach
#define ABVector_forEach Vector_forEach
#endif
#ifndef ABVector_capacity
#define ABVector_capacity Vector_capacity
#endif
#ifndef ABVector_ensureCapacity
#define ABVector_ensureCapacity Vector_ensureCapacity
#endif
#ifndef ABVector_elementAt
#define ABVector_elementAt Vector_elementAt
#endif
#ifndef ABVector_removeIf
#define ABVector_removeIf Vector_removeIf
#endif
#ifndef ABVector_removeRange
#define ABVector_removeRange Vector_removeRange
#endif
#ifndef ABVector_removeAll
#define ABVector_removeAll Vector_removeAll
#endif
#ifndef ABVector_retainAll
#define ABVector_retainAll Vector_retainAll
#endif
#ifndef ABVector_listIterator
#define ABVector_listIterator Vector_listIterator
#endif
#ifndef ABVector_listIterator
#define ABVector_listIterator Vector_listIterator
#endif
#ifndef ABVector_containsAll
#define ABVector_containsAll Vector_containsAll
#endif
#ifndef ABVector_copyInto
#define ABVector_copyInto Vector_copyInto
#endif
#ifndef ABVector_setSize
#define ABVector_setSize Vector_setSize
#endif
#ifndef ABVector_removeAllElements
#define ABVector_removeAllElements Vector_removeAllElements
#endif
#ifndef ABVector_addElement
#define ABVector_addElement Vector_addElement
#endif
#ifndef ABVector_removeElementAt
#define ABVector_removeElementAt Vector_removeElementAt
#endif
#ifndef ABVector_removeElement
#define ABVector_removeElement Vector_removeElement
#endif
#ifndef ABVector_insertElementAt
#define ABVector_insertElementAt Vector_insertElementAt
#endif
#ifndef ABVector_firstElement
#define ABVector_firstElement Vector_firstElement
#endif
#ifndef ABVector_lastElement
#define ABVector_lastElement Vector_lastElement
#endif
#ifndef ABVector_setElementAt
#define ABVector_setElementAt Vector_setElementAt
#endif
#ifndef ABVector_remove
#define ABVector_remove AbstractList_remove
#endif
#ifndef ABVector_equals
#define ABVector_equals AbstractList_equals
#endif
#ifndef ABVector_hashCode
#define ABVector_hashCode AbstractList_hashCode
#endif
#ifndef ABVector_indexOf
#define ABVector_indexOf AbstractList_indexOf
#endif
#ifndef ABVector_clear
#define ABVector_clear AbstractList_clear
#endif
#ifndef ABVector_lastIndexOf
#define ABVector_lastIndexOf AbstractList_lastIndexOf
#endif
#ifndef ABVector_add
#define ABVector_add AbstractList_add
#endif
#ifndef ABVector_add
#define ABVector_add AbstractList_add
#endif
#ifndef ABVector_get
#define ABVector_get AbstractList_get
#endif
#ifndef ABVector_subList
#define ABVector_subList AbstractList_subList
#endif
#ifndef ABVector_iterator
#define ABVector_iterator AbstractList_iterator
#endif
#ifndef ABVector_addAll
#define ABVector_addAll AbstractList_addAll
#endif
#ifndef ABVector_set
#define ABVector_set AbstractList_set
#endif
#ifndef ABVector_removeRange
#define ABVector_removeRange AbstractList_removeRange
#endif
#ifndef ABVector_listIterator
#define ABVector_listIterator AbstractList_listIterator
#endif
#ifndef ABVector_listIterator
#define ABVector_listIterator AbstractList_listIterator
#endif
#ifndef ABVector_remove
#define ABVector_remove AbstractCollection_remove
#endif
#ifndef ABVector_size
#define ABVector_size AbstractCollection_size
#endif
#ifndef ABVector_toString
#define ABVector_toString AbstractCollection_toString
#endif
#ifndef ABVector_clear
#define ABVector_clear AbstractCollection_clear
#endif
#ifndef ABVector_isEmpty
#define ABVector_isEmpty AbstractCollection_isEmpty
#endif
#ifndef ABVector_add
#define ABVector_add AbstractCollection_add
#endif
#ifndef ABVector_toArray
#define ABVector_toArray AbstractCollection_toArray
#endif
#ifndef ABVector_toArray
#define ABVector_toArray AbstractCollection_toArray
#endif
#ifndef ABVector_iterator
#define ABVector_iterator AbstractCollection_iterator
#endif
#ifndef ABVector_contains
#define ABVector_contains AbstractCollection_contains
#endif
#ifndef ABVector_addAll
#define ABVector_addAll AbstractCollection_addAll
#endif
#ifndef ABVector_removeAll
#define ABVector_removeAll AbstractCollection_removeAll
#endif
#ifndef ABVector_retainAll
#define ABVector_retainAll AbstractCollection_retainAll
#endif
#ifndef ABVector_containsAll
#define ABVector_containsAll AbstractCollection_containsAll
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ABVector_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ABVector_register(void);


#endif // ORG_ALLBINARY_UTIL_ABVECTOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_UTIL_ABVECTOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_UTIL_ABVECTOR_H_AFTER_STRUCT

#include "java/util/Vector.h"



#endif // ORG_ALLBINARY_UTIL_ABVECTOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
