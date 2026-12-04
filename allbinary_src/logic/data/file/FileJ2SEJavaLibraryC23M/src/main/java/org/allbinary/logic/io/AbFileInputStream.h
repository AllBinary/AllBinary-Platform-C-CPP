#ifndef ORG_ALLBINARY_LOGIC_IO_ABFILEINPUTSTREAM_H
#define ORG_ALLBINARY_LOGIC_IO_ABFILEINPUTSTREAM_H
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
typedef struct AbFileNativeUtil AbFileNativeUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/io/File.h"
#include "java/io/FileInputStream.h"
#include "java/io/FileNotFoundException.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct AbFileInputStream AbFileInputStream;
struct AbFileInputStream {
    FileInputStream base;
};


AbFileInputStream* AbFileInputStream_new(const char* name);

void AbFileInputStream_init(AbFileInputStream* this, const char* name);

AbFileInputStream* AbFileInputStream_createFromAbFile(AbFile* file);

AbFileInputStream* AbFileInputStream_createFromFile(File* file);
#define AbFileInputStream_new1 AbFileInputStream_new
#define AbFileInputStream_init1 AbFileInputStream_init
#ifndef AbFileInputStream_close
#define AbFileInputStream_close FileInputStream_close
#endif
#ifndef AbFileInputStream_readAllBytes
#define AbFileInputStream_readAllBytes FileInputStream_readAllBytes
#endif
#ifndef AbFileInputStream_read
#define AbFileInputStream_read FileInputStream_read
#endif
#ifndef AbFileInputStream_read
#define AbFileInputStream_read FileInputStream_read
#endif
#ifndef AbFileInputStream_read
#define AbFileInputStream_read FileInputStream_read
#endif
#ifndef AbFileInputStream_readNBytes
#define AbFileInputStream_readNBytes FileInputStream_readNBytes
#endif
#ifndef AbFileInputStream_transferTo
#define AbFileInputStream_transferTo FileInputStream_transferTo
#endif
#ifndef AbFileInputStream_skip
#define AbFileInputStream_skip FileInputStream_skip
#endif
#ifndef AbFileInputStream_available
#define AbFileInputStream_available FileInputStream_available
#endif
#ifndef AbFileInputStream_getChannel
#define AbFileInputStream_getChannel FileInputStream_getChannel
#endif
#ifndef AbFileInputStream_getFD
#define AbFileInputStream_getFD FileInputStream_getFD
#endif
#ifndef AbFileInputStream_reset
#define AbFileInputStream_reset InputStream_reset
#endif
#ifndef AbFileInputStream_close
#define AbFileInputStream_close InputStream_close
#endif
#ifndef AbFileInputStream_readAllBytes
#define AbFileInputStream_readAllBytes InputStream_readAllBytes
#endif
#ifndef AbFileInputStream_mark
#define AbFileInputStream_mark InputStream_mark
#endif
#ifndef AbFileInputStream_read
#define AbFileInputStream_read InputStream_read
#endif
#ifndef AbFileInputStream_read
#define AbFileInputStream_read InputStream_read
#endif
#ifndef AbFileInputStream_read
#define AbFileInputStream_read InputStream_read
#endif
#ifndef AbFileInputStream_readNBytes
#define AbFileInputStream_readNBytes InputStream_readNBytes
#endif
#ifndef AbFileInputStream_readNBytes
#define AbFileInputStream_readNBytes InputStream_readNBytes
#endif
#ifndef AbFileInputStream_transferTo
#define AbFileInputStream_transferTo InputStream_transferTo
#endif
#ifndef AbFileInputStream_skip
#define AbFileInputStream_skip InputStream_skip
#endif
#ifndef AbFileInputStream_available
#define AbFileInputStream_available InputStream_available
#endif
#ifndef AbFileInputStream_markSupported
#define AbFileInputStream_markSupported InputStream_markSupported
#endif
#ifndef AbFileInputStream_nullInputStream
#define AbFileInputStream_nullInputStream InputStream_nullInputStream
#endif
#ifndef AbFileInputStream_skipNBytes
#define AbFileInputStream_skipNBytes InputStream_skipNBytes
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void AbFileInputStream_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void AbFileInputStream_register(void);


#endif // ORG_ALLBINARY_LOGIC_IO_ABFILEINPUTSTREAM_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_LOGIC_IO_ABFILEINPUTSTREAM_H_AFTER_STRUCT
#define ORG_ALLBINARY_LOGIC_IO_ABFILEINPUTSTREAM_H_AFTER_STRUCT

#include "java/io/File.h"
#include "java/io/FileInputStream.h"
#include "java/io/FileNotFoundException.h"



#endif // ORG_ALLBINARY_LOGIC_IO_ABFILEINPUTSTREAM_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
