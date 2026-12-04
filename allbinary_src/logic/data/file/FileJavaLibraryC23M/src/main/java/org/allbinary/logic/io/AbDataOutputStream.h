#ifndef ORG_ALLBINARY_LOGIC_IO_ABDATAOUTPUTSTREAM_H
#define ORG_ALLBINARY_LOGIC_IO_ABDATAOUTPUTSTREAM_H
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
#include "java/io/DataOutputStream.h"
#include "java/io/OutputStream.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct AbDataOutputStream AbDataOutputStream;
struct AbDataOutputStream {
    DataOutputStream base;
};


AbDataOutputStream* AbDataOutputStream_new(OutputStream* out);

void AbDataOutputStream_init(AbDataOutputStream* this, OutputStream* out);
#define AbDataOutputStream_new1 AbDataOutputStream_new
#define AbDataOutputStream_init1 AbDataOutputStream_init
#ifndef AbDataOutputStream_size
#define AbDataOutputStream_size DataOutputStream_size
#endif
#ifndef AbDataOutputStream_flush
#define AbDataOutputStream_flush DataOutputStream_flush
#endif
#ifndef AbDataOutputStream_write
#define AbDataOutputStream_write DataOutputStream_write
#endif
#ifndef AbDataOutputStream_write
#define AbDataOutputStream_write DataOutputStream_write
#endif
#ifndef AbDataOutputStream_writeInt
#define AbDataOutputStream_writeInt DataOutputStream_writeInt
#endif
#ifndef AbDataOutputStream_writeUTF
#define AbDataOutputStream_writeUTF DataOutputStream_writeUTF
#endif
#ifndef AbDataOutputStream_writeLong
#define AbDataOutputStream_writeLong DataOutputStream_writeLong
#endif
#ifndef AbDataOutputStream_writeByte
#define AbDataOutputStream_writeByte DataOutputStream_writeByte
#endif
#ifndef AbDataOutputStream_writeShort
#define AbDataOutputStream_writeShort DataOutputStream_writeShort
#endif
#ifndef AbDataOutputStream_writeBytes
#define AbDataOutputStream_writeBytes DataOutputStream_writeBytes
#endif
#ifndef AbDataOutputStream_writeChar
#define AbDataOutputStream_writeChar DataOutputStream_writeChar
#endif
#ifndef AbDataOutputStream_writeFloat
#define AbDataOutputStream_writeFloat DataOutputStream_writeFloat
#endif
#ifndef AbDataOutputStream_writeDouble
#define AbDataOutputStream_writeDouble DataOutputStream_writeDouble
#endif
#ifndef AbDataOutputStream_writeBoolean
#define AbDataOutputStream_writeBoolean DataOutputStream_writeBoolean
#endif
#ifndef AbDataOutputStream_writeChars
#define AbDataOutputStream_writeChars DataOutputStream_writeChars
#endif
#ifndef AbDataOutputStream_flush
#define AbDataOutputStream_flush FilterOutputStream_flush
#endif
#ifndef AbDataOutputStream_close
#define AbDataOutputStream_close FilterOutputStream_close
#endif
#ifndef AbDataOutputStream_write
#define AbDataOutputStream_write FilterOutputStream_write
#endif
#ifndef AbDataOutputStream_write
#define AbDataOutputStream_write FilterOutputStream_write
#endif
#ifndef AbDataOutputStream_write
#define AbDataOutputStream_write FilterOutputStream_write
#endif
#ifndef AbDataOutputStream_flush
#define AbDataOutputStream_flush OutputStream_flush
#endif
#ifndef AbDataOutputStream_close
#define AbDataOutputStream_close OutputStream_close
#endif
#ifndef AbDataOutputStream_write
#define AbDataOutputStream_write OutputStream_write
#endif
#ifndef AbDataOutputStream_write
#define AbDataOutputStream_write OutputStream_write
#endif
#ifndef AbDataOutputStream_write
#define AbDataOutputStream_write OutputStream_write
#endif
#ifndef AbDataOutputStream_nullOutputStream
#define AbDataOutputStream_nullOutputStream OutputStream_nullOutputStream
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void AbDataOutputStream_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void AbDataOutputStream_register(void);


#endif // ORG_ALLBINARY_LOGIC_IO_ABDATAOUTPUTSTREAM_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_LOGIC_IO_ABDATAOUTPUTSTREAM_H_AFTER_STRUCT
#define ORG_ALLBINARY_LOGIC_IO_ABDATAOUTPUTSTREAM_H_AFTER_STRUCT

#include "java/io/DataOutputStream.h"
#include "java/io/OutputStream.h"



#endif // ORG_ALLBINARY_LOGIC_IO_ABDATAOUTPUTSTREAM_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
