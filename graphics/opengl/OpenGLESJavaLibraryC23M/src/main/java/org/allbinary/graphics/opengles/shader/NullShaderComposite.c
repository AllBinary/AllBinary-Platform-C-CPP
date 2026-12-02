// Generated Code Do Not Modify
#include "org/allbinary/graphics/opengles/shader/NullShaderComposite.h"
#include "javax/microedition/khronos/opengles/GL10.h"
#include "org/allbinary/graphics/opengles/NullOpenGLProcessorFactory.h"
#include "org/allbinary/graphics/opengles/OpenGLCapabilities.h"
#include "org/allbinary/graphics/opengles/OpenGLProcessor.h"
#include "org/allbinary/graphics/opengles/shader/ShaderComposite.h"
#include "org/allbinary/graphics/opengles/shader/Shader.h"
#include "org/allbinary/graphics/opengles/shader/CompositeShaderUpdater.h"
#include "org/allbinary/graphics/opengles/shader/ShaderInitializer.h"
#include "org/allbinary/graphics/opengles/shader/ModelViewProjection.h"
#if __has_include("org/allbinary/graphics/opengles/OpenGLCapabilities.h")
#include "org/allbinary/graphics/opengles/OpenGLCapabilities.h"
#endif


static NullShaderComposite* NullShaderComposite_instance;



void NullShaderComposite_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    NullShaderComposite_instance = NullShaderComposite_new(OpenGLCapabilities_getInstance()->VERSION_2_0, ((Shader**) java_array_from(sizeof(Shader*), sizeof((Shader*[]){ Shader_new(), Shader_new() }) / sizeof(Shader*), (Shader*[]){ Shader_new(), Shader_new() })), CompositeShaderUpdater_getInstance(), ShaderInitializer_getInstance(), ModelViewProjection_getInstance(), NullOpenGLProcessorFactory_getInstance(), NullOpenGLProcessorFactory_getInstance(), NullOpenGLProcessorFactory_getInstance())
#if 0 /* Java anonymous class body: implement it as a named struct */
        

    void NullShaderComposite_initMethod(NullShaderComposite* this, GL10* gl) {
    }
#endif
;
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

