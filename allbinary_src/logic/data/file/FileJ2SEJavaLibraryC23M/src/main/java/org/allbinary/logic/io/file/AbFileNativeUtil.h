#ifndef ORG_ALLBINARY_LOGIC_IO_FILE_ABFILENATIVEUTIL_H
#define ORG_ALLBINARY_LOGIC_IO_FILE_ABFILENATIVEUTIL_H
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
// package org.allbinary.logic.io.file

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct AbFile AbFile;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/io/File.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct AbFileNativeUtil AbFileNativeUtil;
struct AbFileNativeUtil {
    char unused;
};


AbFileNativeUtil* AbFileNativeUtil_new(void);
void AbFileNativeUtil_init(AbFileNativeUtil* this);

File* AbFileNativeUtil_get(AbFile* file);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void AbFileNativeUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void AbFileNativeUtil_register(void);


#endif // ORG_ALLBINARY_LOGIC_IO_FILE_ABFILENATIVEUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_LOGIC_IO_FILE_ABFILENATIVEUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_LOGIC_IO_FILE_ABFILENATIVEUTIL_H_AFTER_STRUCT

#include "java/io/File.h"



#endif // ORG_ALLBINARY_LOGIC_IO_FILE_ABFILENATIVEUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
