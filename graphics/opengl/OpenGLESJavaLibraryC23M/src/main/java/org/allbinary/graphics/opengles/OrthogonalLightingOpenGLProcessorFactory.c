// Generated Code Do Not Modify
#include "org/allbinary/graphics/opengles/OrthogonalLightingOpenGLProcessorFactory.h"
#if __has_include("org/allbinary/graphics/opengles/NullOpenGLProcessorFactory.h")
#include "org/allbinary/graphics/opengles/NullOpenGLProcessorFactory.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/OpenGLProcessor.h")
#include "org/allbinary/graphics/opengles/OpenGLProcessor.h"
#endif


static OrthogonalLightingOpenGLProcessorFactory* OrthogonalLightingOpenGLProcessorFactory_instance;


void OrthogonalLightingOpenGLProcessorFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    OrthogonalLightingOpenGLProcessorFactory_instance = OrthogonalLightingOpenGLProcessorFactory_new();
}

void OrthogonalLightingOpenGLProcessorFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("OrthogonalLightingOpenGLProcessorFactory", nullptr);
    java_register_method("OrthogonalLightingOpenGLProcessorFactory", "<new>", (void*) OrthogonalLightingOpenGLProcessorFactory_new);
}

static void OrthogonalLightingOpenGLProcessorFactory_initFields(OrthogonalLightingOpenGLProcessorFactory* this) {
    this->sceneLightingOrthogonalModeOpenGLProcessor = NullOpenGLProcessorFactory_getInstance();
    this->sceneLightsOrthogonalModeOpenGLProcessor = NullOpenGLProcessorFactory_getInstance();
}

void OrthogonalLightingOpenGLProcessorFactory_init(OrthogonalLightingOpenGLProcessorFactory* this) {
    OrthogonalLightingOpenGLProcessorFactory_register();
    OrthogonalLightingOpenGLProcessorFactory_initFields(this);
}

OrthogonalLightingOpenGLProcessorFactory* OrthogonalLightingOpenGLProcessorFactory_new(void) {
    OrthogonalLightingOpenGLProcessorFactory* this = java_object_alloc(sizeof(OrthogonalLightingOpenGLProcessorFactory), "OrthogonalLightingOpenGLProcessorFactory");
    OrthogonalLightingOpenGLProcessorFactory_init(this);
    return this;
}


OrthogonalLightingOpenGLProcessorFactory* OrthogonalLightingOpenGLProcessorFactory_getInstance(void) {
        return (OrthogonalLightingOpenGLProcessorFactory_staticInit(), OrthogonalLightingOpenGLProcessorFactory_instance);
}

