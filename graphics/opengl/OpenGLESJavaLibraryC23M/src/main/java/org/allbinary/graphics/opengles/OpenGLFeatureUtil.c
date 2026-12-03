// Generated Code Do Not Modify
#include "org/allbinary/graphics/opengles/OpenGLFeatureUtil.h"
#include "org/allbinary/game/configuration/feature/Features.h"
#if __has_include("org/allbinary/graphics/opengles/OpenGLConfiguration.h")
#include "org/allbinary/graphics/opengles/OpenGLConfiguration.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/OpenGLFeatureFactory.h")
#include "org/allbinary/graphics/opengles/OpenGLFeatureFactory.h"
#endif


static OpenGLFeatureUtil* OpenGLFeatureUtil_instance;




void OpenGLFeatureUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    OpenGLFeatureUtil_instance = OpenGLFeatureUtil_new();
}

void OpenGLFeatureUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("OpenGLFeatureUtil", nullptr);
    java_register_method("OpenGLFeatureUtil", "<new>", (void*) OpenGLFeatureUtil_new);
    java_register_method("OpenGLFeatureUtil", "isAnyThreed", (void*) OpenGLFeatureUtil_isAnyThreed);
}

static void OpenGLFeatureUtil_initFields(OpenGLFeatureUtil* this) {
    
}


OpenGLFeatureUtil* OpenGLFeatureUtil_getInstance(void) {
        return (OpenGLFeatureUtil_staticInit(), OpenGLFeatureUtil_instance);
}


void OpenGLFeatureUtil_init(OpenGLFeatureUtil* this) {
    OpenGLFeatureUtil_register();
    OpenGLFeatureUtil_initFields(this);
        OpenGLConfiguration* openGLConfiguration = OpenGLConfiguration_getInstance();
        Features* features = Features_getInstance();
        OpenGLFeatureFactory* openGLFeatureFactory = OpenGLFeatureFactory_getInstance();
        this->anyThreed = OpenGLConfiguration_isOpenGL(openGLConfiguration) && (Features_isFeature(features, openGLFeatureFactory->OPENGL_2D_AND_3D) || Features_isFeature(features, openGLFeatureFactory->OPENGL_3D));
}

OpenGLFeatureUtil* OpenGLFeatureUtil_new(void) {
    OpenGLFeatureUtil* this = java_object_alloc(sizeof(OpenGLFeatureUtil), "OpenGLFeatureUtil");
    OpenGLFeatureUtil_init(this);
    return this;
}


bool OpenGLFeatureUtil_isAnyThreed(OpenGLFeatureUtil* this) {
        return this->anyThreed;
}

