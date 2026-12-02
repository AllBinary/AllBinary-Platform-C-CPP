// Generated Code Do Not Modify
#include "org/platform/OpenGLResources.h"


static OpenGLResources* OpenGLResources_instance;









void OpenGLResources_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    OpenGLResources_instance = OpenGLResources_new();
}

void OpenGLResources_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("OpenGLResources", nullptr);
    java_register_method("OpenGLResources", "<new>", (void*) OpenGLResources_new);
    java_register_method("OpenGLResources", "init", (void*) OpenGLResources_initMethod);
    java_register_method("OpenGLResources", "isExcluded", (void*) OpenGLResources_isExcluded);
    java_register_method("OpenGLResources", "getIdentifier", (void*) OpenGLResources_getIdentifier);
    java_register_method("OpenGLResources", "openRawResource", (void*) OpenGLResources_openRawResource);
    java_register_method("OpenGLResources", "openRawResourceFromName", (void*) OpenGLResources_openRawResourceFromName);
    java_register_method("OpenGLResources", "getResourceAsStream", (void*) OpenGLResources_getResourceAsStream);
    java_register_method("OpenGLResources", "getPackageName", (void*) OpenGLResources_getPackageName);
}

void OpenGLResources_init(OpenGLResources* this) {
    OpenGLResources_register();
}

OpenGLResources* OpenGLResources_new(void) {
    OpenGLResources* this = java_object_alloc(sizeof(OpenGLResources), "OpenGLResources");
    OpenGLResources_init(this);
    return this;
}


OpenGLResources* OpenGLResources_getInstance(void) {
        return (OpenGLResources_staticInit(), OpenGLResources_instance);
}


void OpenGLResources_initMethod(OpenGLResources* this) {
}


bool OpenGLResources_isExcluded(OpenGLResources* this, const char* name) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t OpenGLResources_getIdentifier(OpenGLResources* this, const char* name, const char* defType, const char* defPackage) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
InputStream* OpenGLResources_openRawResource(OpenGLResources* this, int32_t id) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
InputStream* OpenGLResources_openRawResourceFromName(OpenGLResources* this, const char* resourceName) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
InputStream* OpenGLResources_getResourceAsStream(OpenGLResources* this, const char* resourceName) {
        java_throw(java_exception_new("RuntimeException", ""));
}


const char* OpenGLResources_getPackageName(OpenGLResources* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}

