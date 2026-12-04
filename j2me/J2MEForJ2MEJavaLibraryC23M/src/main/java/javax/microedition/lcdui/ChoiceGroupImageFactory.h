#ifndef JAVAX_MICROEDITION_LCDUI_CHOICEGROUPIMAGEFACTORY_H
#define JAVAX_MICROEDITION_LCDUI_CHOICEGROUPIMAGEFACTORY_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2022 AllBinary 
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
// package javax.microedition.lcdui

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct Image Image;
typedef struct MIDPUtil MIDPUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct ChoiceGroupImageFactory ChoiceGroupImageFactory;
struct ChoiceGroupImageFactory {
    int8_t* multiOff;
    int8_t* multiOn;
    int8_t* radioOff;
    int8_t* radioOn;
    MIDPUtil* midpUtil;
    Image* imgMultiOffO;
    Image* imgMultiOnO;
    Image* imgRadioOffO;
    Image* imgRadioOnO;
    Image* imgMultiOff;
    Image* imgMultiOn;
    Image* imgRadioOff;
    Image* imgRadioOn;
    Image** imageArray;
};


ChoiceGroupImageFactory* ChoiceGroupImageFactory_new(void);
void ChoiceGroupImageFactory_init(ChoiceGroupImageFactory* this);

ChoiceGroupImageFactory* ChoiceGroupImageFactory_getInstance(void);

Image** ChoiceGroupImageFactory_getImageArray(ChoiceGroupImageFactory* this);

void ChoiceGroupImageFactory_initMethod(ChoiceGroupImageFactory* this, Image** imageArray);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ChoiceGroupImageFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ChoiceGroupImageFactory_register(void);


#endif // JAVAX_MICROEDITION_LCDUI_CHOICEGROUPIMAGEFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef JAVAX_MICROEDITION_LCDUI_CHOICEGROUPIMAGEFACTORY_H_AFTER_STRUCT
#define JAVAX_MICROEDITION_LCDUI_CHOICEGROUPIMAGEFACTORY_H_AFTER_STRUCT


#if __has_include("org/allbinary/MIDPUtil.h")
#include "org/allbinary/MIDPUtil.h"
#endif
#if __has_include("javax/microedition/lcdui/Image.h")
#include "javax/microedition/lcdui/Image.h"
#endif


#endif // JAVAX_MICROEDITION_LCDUI_CHOICEGROUPIMAGEFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
