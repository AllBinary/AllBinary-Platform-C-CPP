#ifndef ORG_ALLBINARY_LOGIC_IO_ABFILEOUTPUTSTREAM_H
#define ORG_ALLBINARY_LOGIC_IO_ABFILEOUTPUTSTREAM_H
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
// package org.allbinary.logic.io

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
#include "java/io/FileNotFoundException.h"
#include "java/io/FileOutputStream.h"
// #include "org/allbinary/logic/io/file/AbFileNativeUtil.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct AbFileOutputStream AbFileOutputStream;
struct AbFileOutputStream {
    FileOutputStream base;
};


AbFileOutputStream* AbFileOutputStream_new(const char* name, bool append);

AbFileOutputStream* AbFileOutputStream_createFromAbFile(AbFile* file);

AbFileOutputStream* AbFileOutputStream_createFromAbFileAppend(AbFile* file, bool append);

AbFileOutputStream* AbFileOutputStream_createFromFilePath(const char* name);

AbFileOutputStream* AbFileOutputStream_createFromFilePathAppend(const char* name, bool append);

void AbFileOutputStream_init(AbFileOutputStream* this, const char* name, bool append);
#define AbFileOutputStream_new2 AbFileOutputStream_new
#define AbFileOutputStream_init2 AbFileOutputStream_init
#ifndef AbFileOutputStream_close
#define AbFileOutputStream_close FileOutputStream_close
#endif
#ifndef AbFileOutputStream_write
#define AbFileOutputStream_write FileOutputStream_write
#endif
#ifndef AbFileOutputStream_write
#define AbFileOutputStream_write FileOutputStream_write
#endif
#ifndef AbFileOutputStream_write
#define AbFileOutputStream_write FileOutputStream_write
#endif
#ifndef AbFileOutputStream_getChannel
#define AbFileOutputStream_getChannel FileOutputStream_getChannel
#endif
#ifndef AbFileOutputStream_getFD
#define AbFileOutputStream_getFD FileOutputStream_getFD
#endif
#ifndef AbFileOutputStream_flush
#define AbFileOutputStream_flush OutputStream_flush
#endif
#ifndef AbFileOutputStream_close
#define AbFileOutputStream_close OutputStream_close
#endif
#ifndef AbFileOutputStream_write
#define AbFileOutputStream_write OutputStream_write
#endif
#ifndef AbFileOutputStream_write
#define AbFileOutputStream_write OutputStream_write
#endif
#ifndef AbFileOutputStream_write
#define AbFileOutputStream_write OutputStream_write
#endif
#ifndef AbFileOutputStream_nullOutputStream
#define AbFileOutputStream_nullOutputStream OutputStream_nullOutputStream
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void AbFileOutputStream_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void AbFileOutputStream_register(void);


#endif // ORG_ALLBINARY_LOGIC_IO_ABFILEOUTPUTSTREAM_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_LOGIC_IO_ABFILEOUTPUTSTREAM_H_AFTER_STRUCT
#define ORG_ALLBINARY_LOGIC_IO_ABFILEOUTPUTSTREAM_H_AFTER_STRUCT

#include "java/io/FileNotFoundException.h"
#include "java/io/FileOutputStream.h"
// #include "org/allbinary/logic/io/file/AbFileNativeUtil.h"



#endif // ORG_ALLBINARY_LOGIC_IO_ABFILEOUTPUTSTREAM_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
