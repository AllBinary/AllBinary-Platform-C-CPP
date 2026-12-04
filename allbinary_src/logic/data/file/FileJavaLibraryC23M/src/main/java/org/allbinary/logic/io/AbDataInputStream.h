#ifndef ORG_ALLBINARY_LOGIC_IO_ABDATAINPUTSTREAM_H
#define ORG_ALLBINARY_LOGIC_IO_ABDATAINPUTSTREAM_H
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
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/io/DataInputStream.h"
#include "java/io/InputStream.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct AbDataInputStream AbDataInputStream;
struct AbDataInputStream {
    DataInputStream base;
};


AbDataInputStream* AbDataInputStream_new(InputStream* out);

void AbDataInputStream_init(AbDataInputStream* this, InputStream* out);
#define AbDataInputStream_new1 AbDataInputStream_new
#define AbDataInputStream_init1 AbDataInputStream_init
#ifndef AbDataInputStream_readLine
#define AbDataInputStream_readLine DataInputStream_readLine
#endif
#ifndef AbDataInputStream_readInt
#define AbDataInputStream_readInt DataInputStream_readInt
#endif
#ifndef AbDataInputStream_read
#define AbDataInputStream_read DataInputStream_read
#endif
#ifndef AbDataInputStream_read
#define AbDataInputStream_read DataInputStream_read
#endif
#ifndef AbDataInputStream_readUTF
#define AbDataInputStream_readUTF DataInputStream_readUTF
#endif
#ifndef AbDataInputStream_readUTF
#define AbDataInputStream_readUTF DataInputStream_readUTF
#endif
#ifndef AbDataInputStream_readLong
#define AbDataInputStream_readLong DataInputStream_readLong
#endif
#ifndef AbDataInputStream_readByte
#define AbDataInputStream_readByte DataInputStream_readByte
#endif
#ifndef AbDataInputStream_readShort
#define AbDataInputStream_readShort DataInputStream_readShort
#endif
#ifndef AbDataInputStream_readUnsignedShort
#define AbDataInputStream_readUnsignedShort DataInputStream_readUnsignedShort
#endif
#ifndef AbDataInputStream_readChar
#define AbDataInputStream_readChar DataInputStream_readChar
#endif
#ifndef AbDataInputStream_readFloat
#define AbDataInputStream_readFloat DataInputStream_readFloat
#endif
#ifndef AbDataInputStream_readDouble
#define AbDataInputStream_readDouble DataInputStream_readDouble
#endif
#ifndef AbDataInputStream_readFully
#define AbDataInputStream_readFully DataInputStream_readFully
#endif
#ifndef AbDataInputStream_readFully
#define AbDataInputStream_readFully DataInputStream_readFully
#endif
#ifndef AbDataInputStream_skipBytes
#define AbDataInputStream_skipBytes DataInputStream_skipBytes
#endif
#ifndef AbDataInputStream_readBoolean
#define AbDataInputStream_readBoolean DataInputStream_readBoolean
#endif
#ifndef AbDataInputStream_readUnsignedByte
#define AbDataInputStream_readUnsignedByte DataInputStream_readUnsignedByte
#endif
#ifndef AbDataInputStream_reset
#define AbDataInputStream_reset FilterInputStream_reset
#endif
#ifndef AbDataInputStream_close
#define AbDataInputStream_close FilterInputStream_close
#endif
#ifndef AbDataInputStream_mark
#define AbDataInputStream_mark FilterInputStream_mark
#endif
#ifndef AbDataInputStream_read
#define AbDataInputStream_read FilterInputStream_read
#endif
#ifndef AbDataInputStream_read
#define AbDataInputStream_read FilterInputStream_read
#endif
#ifndef AbDataInputStream_read
#define AbDataInputStream_read FilterInputStream_read
#endif
#ifndef AbDataInputStream_skip
#define AbDataInputStream_skip FilterInputStream_skip
#endif
#ifndef AbDataInputStream_available
#define AbDataInputStream_available FilterInputStream_available
#endif
#ifndef AbDataInputStream_markSupported
#define AbDataInputStream_markSupported FilterInputStream_markSupported
#endif
#ifndef AbDataInputStream_reset
#define AbDataInputStream_reset InputStream_reset
#endif
#ifndef AbDataInputStream_close
#define AbDataInputStream_close InputStream_close
#endif
#ifndef AbDataInputStream_readAllBytes
#define AbDataInputStream_readAllBytes InputStream_readAllBytes
#endif
#ifndef AbDataInputStream_mark
#define AbDataInputStream_mark InputStream_mark
#endif
#ifndef AbDataInputStream_read
#define AbDataInputStream_read InputStream_read
#endif
#ifndef AbDataInputStream_read
#define AbDataInputStream_read InputStream_read
#endif
#ifndef AbDataInputStream_read
#define AbDataInputStream_read InputStream_read
#endif
#ifndef AbDataInputStream_readNBytes
#define AbDataInputStream_readNBytes InputStream_readNBytes
#endif
#ifndef AbDataInputStream_readNBytes
#define AbDataInputStream_readNBytes InputStream_readNBytes
#endif
#ifndef AbDataInputStream_transferTo
#define AbDataInputStream_transferTo InputStream_transferTo
#endif
#ifndef AbDataInputStream_skip
#define AbDataInputStream_skip InputStream_skip
#endif
#ifndef AbDataInputStream_available
#define AbDataInputStream_available InputStream_available
#endif
#ifndef AbDataInputStream_markSupported
#define AbDataInputStream_markSupported InputStream_markSupported
#endif
#ifndef AbDataInputStream_nullInputStream
#define AbDataInputStream_nullInputStream InputStream_nullInputStream
#endif
#ifndef AbDataInputStream_skipNBytes
#define AbDataInputStream_skipNBytes InputStream_skipNBytes
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void AbDataInputStream_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void AbDataInputStream_register(void);


#endif // ORG_ALLBINARY_LOGIC_IO_ABDATAINPUTSTREAM_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_LOGIC_IO_ABDATAINPUTSTREAM_H_AFTER_STRUCT
#define ORG_ALLBINARY_LOGIC_IO_ABDATAINPUTSTREAM_H_AFTER_STRUCT

#include "java/io/DataInputStream.h"
#include "java/io/InputStream.h"



#endif // ORG_ALLBINARY_LOGIC_IO_ABDATAINPUTSTREAM_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
