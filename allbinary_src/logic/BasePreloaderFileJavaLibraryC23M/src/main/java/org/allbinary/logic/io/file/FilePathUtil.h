#ifndef ORG_ALLBINARY_LOGIC_IO_FILE_FILEPATHUTIL_H
#define ORG_ALLBINARY_LOGIC_IO_FILE_FILEPATHUTIL_H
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
typedef struct FilePathData FilePathData;
typedef struct AbPathData AbPathData;
typedef struct StringValidationUtil StringValidationUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

//Used to correct user input for paths
typedef struct FilePathUtil FilePathUtil;
struct FilePathUtil {
    char unused;
};


FilePathUtil* FilePathUtil_new(void);

void FilePathUtil_init(FilePathUtil* this);

const char* FilePathUtil_adjust(const char* path);
#define FilePathUtil_new0 FilePathUtil_new
#define FilePathUtil_init0 FilePathUtil_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void FilePathUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void FilePathUtil_register(void);


#endif // ORG_ALLBINARY_LOGIC_IO_FILE_FILEPATHUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_LOGIC_IO_FILE_FILEPATHUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_LOGIC_IO_FILE_FILEPATHUTIL_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_LOGIC_IO_FILE_FILEPATHUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
