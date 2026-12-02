// Generated Code Do Not Modify
#include "org/allbinary/graphics/opengles/OpenGLLogUtil.h"
#include "javax/microedition/khronos/opengles/GL10.h"
#include "javax/microedition/lcdui/Image.h"
#include "org/allbinary/image/opengles/OpenGLStrings.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/logic/communication/log/ForcedLogUtil.h"
#include "org/allbinary/logic/communication/log/PreLogUtil.h"
#if __has_include("org/allbinary/image/opengles/OpenGLStrings.h")
#include "org/allbinary/image/opengles/OpenGLStrings.h"
#endif
#if __has_include("org/allbinary/image/opengles/OpenGLStrings.h")
#include "org/allbinary/image/opengles/OpenGLStrings.h"
#endif
#if __has_include("org/allbinary/image/opengles/OpenGLStrings.h")
#include "org/allbinary/image/opengles/OpenGLStrings.h"
#endif


static OpenGLLogUtil* OpenGLLogUtil_instance;




void OpenGLLogUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    OpenGLLogUtil_instance = OpenGLLogUtil_new();
}

void OpenGLLogUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("OpenGLLogUtil", nullptr);
    java_register_method("OpenGLLogUtil", "<new>", (void*) OpenGLLogUtil_new);
    java_register_method("OpenGLLogUtil", "logError", (void*) OpenGLLogUtil_logError2);
    java_register_method("OpenGLLogUtil", "logError@2", (void*) OpenGLLogUtil_logError2);
    java_register_method("OpenGLLogUtil", "logError@3", (void*) OpenGLLogUtil_logError3);
}

static void OpenGLLogUtil_initFields(OpenGLLogUtil* this) {
    this->MAX_TEXTURE = " Max Texture Size: ";
    this->LOG_ERROR = "logError";
    this->IMAGE = " Image: ";
}

void OpenGLLogUtil_init(OpenGLLogUtil* this) {
    OpenGLLogUtil_register();
    OpenGLLogUtil_initFields(this);
}

OpenGLLogUtil* OpenGLLogUtil_new(void) {
    OpenGLLogUtil* this = java_object_alloc(sizeof(OpenGLLogUtil), "OpenGLLogUtil");
    OpenGLLogUtil_init(this);
    return this;
}


OpenGLLogUtil* OpenGLLogUtil_getInstance(void) {
        return (OpenGLLogUtil_staticInit(), OpenGLLogUtil_instance);
}


void OpenGLLogUtil_logError2(OpenGLLogUtil* this, GL10* gl) {
        int32_t error = GL10_glGetError(gl);
        if (error != (GL10_staticInit(), GL10_GL_NO_ERROR)) {
            StringMaker* stringBuffer = StringMaker_new();
            StringMaker_append(stringBuffer, OpenGLStrings_getInstance()->GL_ERROR_LABEL);
            StringMaker_appendint(stringBuffer, error);
            if (error == 1281) {
                StringMaker_append(stringBuffer, this->MAX_TEXTURE);
                int32_t* maxTextureSize = ((int32_t*) java_array_new(sizeof(int32_t), 1));
                GL10_glGetIntegerv(gl, (GL10_staticInit(), GL10_GL_MAX_TEXTURE_SIZE), maxTextureSize, 0);
                StringMaker_appendint(stringBuffer, maxTextureSize[0]);
            }
            if (error == 1280) {
                PreLogUtil_put(java_string_of(stringBuffer), this, OpenGLStrings_getInstance()->SET);
            } else {
                ForcedLogUtil_log(java_string_of(stringBuffer), this);
            }
        }
}


// Java overloaded method: C needs a different name
void OpenGLLogUtil_logError3(OpenGLLogUtil* this, GL10* gl, Image* image) {
        int32_t error = GL10_glGetError(gl);
        if (error != (GL10_staticInit(), GL10_GL_NO_ERROR)) {
            StringMaker* stringBuffer = StringMaker_new();
            StringMaker_append(stringBuffer, OpenGLStrings_getInstance()->GL_ERROR_LABEL);
            StringMaker_appendint(stringBuffer, error);
            if (error == 1281) {
                StringMaker_append(stringBuffer, this->MAX_TEXTURE);
                int32_t* maxTextureSize = ((int32_t*) java_array_new(sizeof(int32_t), 1));
                GL10_glGetIntegerv(gl, (GL10_staticInit(), GL10_GL_MAX_TEXTURE_SIZE), maxTextureSize, 0);
                StringMaker_appendint(stringBuffer, maxTextureSize[0]);
            }
            StringMaker_append(stringBuffer, this->IMAGE);
            StringMaker_append(stringBuffer, java_string_of(image));
            PreLogUtil_put(java_string_of(stringBuffer), this, this->LOG_ERROR);
        }
}

