// Generated Code Do Not Modify
#include "org/allbinary/image/opengles/OpenGLStrings.h"


static OpenGLStrings* OpenGLStrings_instance;


void OpenGLStrings_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    OpenGLStrings_instance = OpenGLStrings_new();
}

void OpenGLStrings_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("OpenGLStrings", nullptr);
    java_register_method("OpenGLStrings", "<new>", (void*) OpenGLStrings_new);
}

static void OpenGLStrings_initFields(OpenGLStrings* this) {
    this->GL_ERROR_LABEL = "GLError: ";
    this->SET = "set(GL10)";
}

void OpenGLStrings_init(OpenGLStrings* this) {
    OpenGLStrings_register();
    OpenGLStrings_initFields(this);
}

OpenGLStrings* OpenGLStrings_new(void) {
    OpenGLStrings* this = java_object_alloc(sizeof(OpenGLStrings), "OpenGLStrings");
    OpenGLStrings_init(this);
    return this;
}


OpenGLStrings* OpenGLStrings_getInstance(void) {
        return (OpenGLStrings_staticInit(), OpenGLStrings_instance);
}

