// Generated Code Do Not Modify
#include "org/platform/opengl/OpenGLGLU.h"
#include "javax/microedition/khronos/opengles/GL10.h"


static OpenGLGLU* OpenGLGLU_instance;






void OpenGLGLU_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    OpenGLGLU_instance = OpenGLGLU_new();
}

void OpenGLGLU_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("OpenGLGLU", nullptr);
    java_register_method("OpenGLGLU", "<new>", (void*) OpenGLGLU_new);
    java_register_method("OpenGLGLU", "gluLookAt", (void*) OpenGLGLU_gluLookAt);
    java_register_method("OpenGLGLU", "gluProject", (void*) OpenGLGLU_gluProject);
    java_register_method("OpenGLGLU", "gluUnProject", (void*) OpenGLGLU_gluUnProject);
    java_register_method("OpenGLGLU", "glFrustumf", (void*) OpenGLGLU_glFrustumf);
}

void OpenGLGLU_init(OpenGLGLU* this) {
    OpenGLGLU_register();
}

OpenGLGLU* OpenGLGLU_new(void) {
    OpenGLGLU* this = java_object_alloc(sizeof(OpenGLGLU), "OpenGLGLU");
    OpenGLGLU_init(this);
    return this;
}


OpenGLGLU* OpenGLGLU_getInstance(void) {
        return (OpenGLGLU_staticInit(), OpenGLGLU_instance);
}


void OpenGLGLU_gluLookAt(OpenGLGLU* this, GL10* gl, float eyeX, float eyeY, float eyeZ, float centerX, float centerY, float centerZ, float upX, float upY, float upZ) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t OpenGLGLU_gluProject(OpenGLGLU* this, GL10* gl, float objX, float objY, float objZ, float* model, int32_t modelOffset, float* project, int32_t projectOffset, int32_t* view, int32_t viewOffset, float* win, int32_t winOffset) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t OpenGLGLU_gluUnProject(OpenGLGLU* this, GL10* gl, float winX, float winY, float winZ, float* model, int32_t modelOffset, float* project, int32_t projectOffset, int32_t* view, int32_t viewOffset, float* obj, int32_t objOffset) {
        java_throw(java_exception_new("RuntimeException", ""));
}


void OpenGLGLU_glFrustumf(OpenGLGLU* this, GL10* gl, float lt, float rt, float btm, float top, float zNear, float zFar) {
        java_throw(java_exception_new("RuntimeException", ""));
}

