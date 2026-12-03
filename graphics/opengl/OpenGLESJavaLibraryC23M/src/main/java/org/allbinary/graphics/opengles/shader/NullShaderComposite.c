// Generated Code Do Not Modify
#include "org/allbinary/graphics/opengles/shader/NullShaderComposite.h"
#include "javax/microedition/khronos/opengles/GL10.h"
#include "org/allbinary/graphics/opengles/NullOpenGLProcessorFactory.h"
#include "org/allbinary/graphics/opengles/OpenGLCapabilities.h"
#include "org/allbinary/graphics/opengles/OpenGLProcessor.h"
#if __has_include("org/allbinary/graphics/opengles/shader/ShaderComposite.h")
#include "org/allbinary/graphics/opengles/shader/ShaderComposite.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/shader/Shader.h")
#include "org/allbinary/graphics/opengles/shader/Shader.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/shader/CompositeShaderUpdater.h")
#include "org/allbinary/graphics/opengles/shader/CompositeShaderUpdater.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/shader/ShaderInitializer.h")
#include "org/allbinary/graphics/opengles/shader/ShaderInitializer.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/shader/ModelViewProjection.h")
#include "org/allbinary/graphics/opengles/shader/ModelViewProjection.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/OpenGLCapabilities.h")
#include "org/allbinary/graphics/opengles/OpenGLCapabilities.h"
#endif

// Java anonymous class new NullShaderComposite() { ... }
typedef struct NullShaderComposite_Anon1 NullShaderComposite_Anon1;
static void* NullShaderComposite_Anon1_alloc(void* outer_this);
static void* NullShaderComposite_Anon1_initFields(void* java_self);


static NullShaderComposite* NullShaderComposite_instance;



void NullShaderComposite_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    NullShaderComposite_instance = ({ void* java_anon_new = NullShaderComposite_Anon1_alloc(nullptr); NullShaderComposite_init((NullShaderComposite*) java_anon_new, OpenGLCapabilities_getInstance()->VERSION_2_0, ((Shader**) java_array_from(sizeof(Shader*), sizeof((Shader*[]){ Shader_new(), Shader_new() }) / sizeof(Shader*), (Shader*[]){ Shader_new(), Shader_new() })), CompositeShaderUpdater_getInstance(), ShaderInitializer_getInstance(), ModelViewProjection_getInstance(), NullOpenGLProcessorFactory_getInstance(), NullOpenGLProcessorFactory_getInstance(), NullOpenGLProcessorFactory_getInstance()); NullShaderComposite_Anon1_initFields(java_anon_new); });
}

void NullShaderComposite_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("NullShaderComposite", "ShaderComposite");
}


ShaderComposite* NullShaderComposite_getInstance(void) {
        return (NullShaderComposite_staticInit(), NullShaderComposite_instance);
}


void NullShaderComposite_init(NullShaderComposite* this, const char* requiresOpenGLVersion, Shader** shaderArray, CompositeShaderUpdater* compositeShaderUpdater, ShaderInitializer* shaderInitializer, ModelViewProjection* modelViewProjection, OpenGLProcessor* colorOpenGLProcessor, OpenGLProcessor* vertexOpenGLProcessor, OpenGLProcessor* disableProgramShaderOpenGLProcessor) {
    NullShaderComposite_register();
        ShaderComposite_init(&this->base, requiresOpenGLVersion, shaderArray, compositeShaderUpdater, shaderInitializer, modelViewProjection, colorOpenGLProcessor, vertexOpenGLProcessor, disableProgramShaderOpenGLProcessor);
        this->base.useProgramShaderOpenGLProcessor = NullOpenGLProcessorFactory_getInstance();
}

NullShaderComposite* NullShaderComposite_new(const char* requiresOpenGLVersion, Shader** shaderArray, CompositeShaderUpdater* compositeShaderUpdater, ShaderInitializer* shaderInitializer, ModelViewProjection* modelViewProjection, OpenGLProcessor* colorOpenGLProcessor, OpenGLProcessor* vertexOpenGLProcessor, OpenGLProcessor* disableProgramShaderOpenGLProcessor) {
    NullShaderComposite* this = java_object_alloc(sizeof(NullShaderComposite), "NullShaderComposite");
    NullShaderComposite_init(this, requiresOpenGLVersion, shaderArray, compositeShaderUpdater, shaderInitializer, modelViewProjection, colorOpenGLProcessor, vertexOpenGLProcessor, disableProgramShaderOpenGLProcessor);
    return this;
}

struct NullShaderComposite_Anon1 {
    NullShaderComposite base;
    void* outer_this;
};

static void NullShaderComposite_Anon1_initMethod(void* java_self, GL10* gl);

static void NullShaderComposite_Anon1_initMethod(void* java_self, GL10* gl) {
    NullShaderComposite_Anon1* java_anon = java_self;
    (void) java_anon;
}

static void NullShaderComposite_Anon1_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("NullShaderComposite_Anon1", "NullShaderComposite");
    java_register_method("NullShaderComposite_Anon1", "init", (void*) NullShaderComposite_Anon1_initMethod);
}

static void* NullShaderComposite_Anon1_alloc(void* outer_this) {
    NullShaderComposite_Anon1_register();
    NullShaderComposite_Anon1* java_anon = java_object_alloc(sizeof(NullShaderComposite_Anon1), "NullShaderComposite_Anon1");
    java_anon->outer_this = outer_this;
    return java_anon;
}

static void* NullShaderComposite_Anon1_initFields(void* java_self) {
    NullShaderComposite_Anon1* java_anon = java_self;
    (void) java_anon;
    return java_anon;
}

