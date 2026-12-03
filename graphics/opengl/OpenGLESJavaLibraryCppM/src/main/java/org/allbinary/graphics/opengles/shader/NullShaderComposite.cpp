
        /*
                *  
                *  AllBinary Open License Version 1 
                *  Copyright (c) 2025 AllBinary 
                *   
                *  By agreeing to this license you and any business entity you represent are 
                *  legally bound to the AllBinary Open License Version 1 legal agreement. 
                *   
                *  You may obtain the AllBinary Open License Version 1 legal agreement from 
                *  AllBinary or the root directory of AllBinary's AllBinary Platform repository. 
                *   
                *  Created By: Travis Berthelot    
        */
        
        /* Generated Code Do Not Modify */
        



        #ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_SHADER_NULLSHADERCOMPOSITE_CPP
        #define ORG_ALLBINARY_GRAPHICS_OPENGLES_SHADER_NULLSHADERCOMPOSITE_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/graphics/opengles/shader/NullShaderComposite.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
#include <javax/microedition/khronos/opengles/GL10.h>

      
#include <org/allbinary/graphics/opengles/NullOpenGLProcessorFactory.h>

      
#include <org/allbinary/graphics/opengles/OpenGLCapabilities.h>

      
#include <org/allbinary/graphics/opengles/OpenGLProcessor.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/graphics/opengles/shader/ShaderComposite.h")
#include "org/allbinary/graphics/opengles/shader/ShaderComposite.h"
#elif __has_include("ShaderComposite.h")
#include "ShaderComposite.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/shader/Shader.h")
#include "org/allbinary/graphics/opengles/shader/Shader.h"
#elif __has_include("Shader.h")
#include "Shader.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/shader/CompositeShaderUpdater.h")
#include "org/allbinary/graphics/opengles/shader/CompositeShaderUpdater.h"
#elif __has_include("CompositeShaderUpdater.h")
#include "CompositeShaderUpdater.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/shader/ShaderInitializer.h")
#include "org/allbinary/graphics/opengles/shader/ShaderInitializer.h"
#elif __has_include("ShaderInitializer.h")
#include "ShaderInitializer.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/shader/ModelViewProjection.h")
#include "org/allbinary/graphics/opengles/shader/ModelViewProjection.h"
#elif __has_include("ModelViewProjection.h")
#include "ModelViewProjection.h"
#endif

decltype(NullShaderComposite::instance) NullShaderComposite::instance = []() {
    class Anonymous0 : public NullShaderComposite {
    public:
    using NullShaderComposite::NullShaderComposite;

    public: void init(GL10* gl){
}

    };
    return new Anonymous0(OpenGLCapabilities::getInstance()->VERSION_2_0, std::vector<Shader*>
                                                {
                                                    new Shader(),new Shader()
                                                }, CompositeShaderUpdater::getInstance(), ShaderInitializer::getInstance(), ModelViewProjection::getInstance(), NullOpenGLProcessorFactory::getInstance(), NullOpenGLProcessorFactory::getInstance(), NullOpenGLProcessorFactory::getInstance());
}();

    auto NullShaderComposite::getInstance() -> ShaderComposite*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return NullShaderComposite::instance;
}


NullShaderComposite::NullShaderComposite(std::string requiresOpenGLVersion, std::vector<Shader*> shaderArray, CompositeShaderUpdater* compositeShaderUpdater, ShaderInitializer* shaderInitializer, ModelViewProjection* modelViewProjection, OpenGLProcessor* colorOpenGLProcessor, OpenGLProcessor* vertexOpenGLProcessor, OpenGLProcessor* disableProgramShaderOpenGLProcessor) : ShaderComposite(requiresOpenGLVersion, shaderArray, compositeShaderUpdater, shaderInitializer, modelViewProjection, colorOpenGLProcessor, vertexOpenGLProcessor, disableProgramShaderOpenGLProcessor){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
this->useProgramShaderOpenGLProcessor= NullOpenGLProcessorFactory::getInstance();
    
}




        #endif //ORG_ALLBINARY_GRAPHICS_OPENGLES_SHADER_NULLSHADERCOMPOSITE_CPP
