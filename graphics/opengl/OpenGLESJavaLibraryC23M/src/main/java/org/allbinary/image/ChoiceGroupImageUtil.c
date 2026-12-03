// Generated Code Do Not Modify
#include "org/allbinary/image/ChoiceGroupImageUtil.h"
#include "javax/microedition/khronos/opengles/GL.h"
#include "javax/microedition/lcdui/ChoiceGroupImageFactory.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "javax/microedition/lcdui/Image.h"
#include "org/allbinary/graphics/opengles/OpenGLFeatureFactory.h"
#include "org/allbinary/game/configuration/feature/Features.h"
#if __has_include("org/allbinary/image/PreResourceImageUtil.h")
#include "org/allbinary/image/PreResourceImageUtil.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/OpenGLFeatureFactory.h")
#include "org/allbinary/graphics/opengles/OpenGLFeatureFactory.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/OpenGLFeatureFactory.h")
#include "org/allbinary/graphics/opengles/OpenGLFeatureFactory.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/OpenGLFeatureFactory.h")
#include "org/allbinary/graphics/opengles/OpenGLFeatureFactory.h"
#endif


static ChoiceGroupImageUtil* ChoiceGroupImageUtil_instance;





void ChoiceGroupImageUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    ChoiceGroupImageUtil_instance = ChoiceGroupImageUtil_new();
}

void ChoiceGroupImageUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ChoiceGroupImageUtil", nullptr);
    java_register_method("ChoiceGroupImageUtil", "<new>", (void*) ChoiceGroupImageUtil_new);
    java_register_method("ChoiceGroupImageUtil", "init", (void*) ChoiceGroupImageUtil_initMethod);
    java_register_method("ChoiceGroupImageUtil", "update", (void*) ChoiceGroupImageUtil_update2_1);
    java_register_method("ChoiceGroupImageUtil", "update@2_1", (void*) ChoiceGroupImageUtil_update2_1);
    java_register_method("ChoiceGroupImageUtil", "update@2_2", (void*) ChoiceGroupImageUtil_update2_2);
}

void ChoiceGroupImageUtil_init(ChoiceGroupImageUtil* this) {
    ChoiceGroupImageUtil_register();
}

ChoiceGroupImageUtil* ChoiceGroupImageUtil_new(void) {
    ChoiceGroupImageUtil* this = java_object_alloc(sizeof(ChoiceGroupImageUtil), "ChoiceGroupImageUtil");
    ChoiceGroupImageUtil_init(this);
    return this;
}


ChoiceGroupImageUtil* ChoiceGroupImageUtil_getInstance(void) {
        return (ChoiceGroupImageUtil_staticInit(), ChoiceGroupImageUtil_instance);
}


void ChoiceGroupImageUtil_initMethod(ChoiceGroupImageUtil* this) {
        Features* features = Features_getInstance();
        ChoiceGroupImageFactory* choiceGroupFactory = ChoiceGroupImageFactory_getInstance();
        Image** imageArray = ChoiceGroupImageFactory_getImageArray(choiceGroupFactory);
        if (Features_isDefault(features, OpenGLFeatureFactory_getInstance()->OPENGL)) {
            PreResourceImageUtil* preResourceImageUtil = PreResourceImageUtil_getInstance();
            int32_t size = java_array_length(imageArray);
            for (int32_t index = 0; index < size; index++) {
                imageArray[index] = PreResourceImageUtil_encapsulate(preResourceImageUtil, imageArray[index]);
            }
            ChoiceGroupImageFactory_initMethod(choiceGroupFactory, imageArray);
        }
}


void ChoiceGroupImageUtil_update2_1(ChoiceGroupImageUtil* this, GL* gl) {
        Features* features = Features_getInstance();
        ChoiceGroupImageFactory* choiceGroupFactory = ChoiceGroupImageFactory_getInstance();
        Image** imageArray = ChoiceGroupImageFactory_getImageArray(choiceGroupFactory);
        if (Features_isDefault(features, OpenGLFeatureFactory_getInstance()->OPENGL)) {
            PreResourceImageUtil* preResourceImageUtil = PreResourceImageUtil_getInstance();
            int32_t size = java_array_length(imageArray);
            for (int32_t index = 0; index < size; index++) {
                PreResourceImageUtil_updateGL(preResourceImageUtil, gl, imageArray[index]);
            }
        }
        ChoiceGroupImageFactory_initMethod(choiceGroupFactory, imageArray);
}


// Java overloaded method: C needs a different name
void ChoiceGroupImageUtil_update2_2(ChoiceGroupImageUtil* this, Graphics* graphics) {
        Features* features = Features_getInstance();
        ChoiceGroupImageFactory* choiceGroupFactory = ChoiceGroupImageFactory_getInstance();
        Image** imageArray = ChoiceGroupImageFactory_getImageArray(choiceGroupFactory);
        if (Features_isDefault(features, OpenGLFeatureFactory_getInstance()->OPENGL)) {
            PreResourceImageUtil* preResourceImageUtil = PreResourceImageUtil_getInstance();
            int32_t size = java_array_length(imageArray);
            for (int32_t index = 0; index < size; index++) {
                PreResourceImageUtil_update(preResourceImageUtil, graphics, imageArray[index]);
            }
        }
        ChoiceGroupImageFactory_initMethod(choiceGroupFactory, imageArray);
}

