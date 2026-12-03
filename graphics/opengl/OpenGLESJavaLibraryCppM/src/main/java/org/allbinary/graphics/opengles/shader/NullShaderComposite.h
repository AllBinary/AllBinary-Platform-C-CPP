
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
        



        #ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_SHADER_NULLSHADERCOMPOSITE_H
        #define ORG_ALLBINARY_GRAPHICS_OPENGLES_SHADER_NULLSHADERCOMPOSITE_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
class GL10;
class NullOpenGLProcessorFactory;
class OpenGLCapabilities;
class OpenGLProcessor;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #include "org/allbinary/graphics/opengles/shader/ShaderComposite.h"
#if !__has_include("org/allbinary/graphics/opengles/shader/Shader.h") && __has_include("Shader.h")
#include "Shader.h"
#else
class Shader;
#endif
#if !__has_include("org/allbinary/graphics/opengles/shader/CompositeShaderUpdater.h") && __has_include("CompositeShaderUpdater.h")
#include "CompositeShaderUpdater.h"
#else
class CompositeShaderUpdater;
#endif
#if !__has_include("org/allbinary/graphics/opengles/shader/ShaderInitializer.h") && __has_include("ShaderInitializer.h")
#include "ShaderInitializer.h"
#else
class ShaderInitializer;
#endif
#if !__has_include("org/allbinary/graphics/opengles/shader/ModelViewProjection.h") && __has_include("ModelViewProjection.h")
#include "ModelViewProjection.h"
#else
class ModelViewProjection;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class NullShaderComposite: public ShaderComposite {

    private: static NullShaderComposite* instance;

    public: static ShaderComposite* getInstance();

public: NullShaderComposite(std::string requiresOpenGLVersion, std::vector<Shader*> shaderArray, CompositeShaderUpdater* compositeShaderUpdater, ShaderInitializer* shaderInitializer, ModelViewProjection* modelViewProjection, OpenGLProcessor* colorOpenGLProcessor, OpenGLProcessor* vertexOpenGLProcessor, OpenGLProcessor* disableProgramShaderOpenGLProcessor);


};

            


        #endif //ORG_ALLBINARY_GRAPHICS_OPENGLES_SHADER_NULLSHADERCOMPOSITE_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GRAPHICS_OPENGLES_SHADER_NULLSHADERCOMPOSITE_H_COMPLETE)
        #define ORG_ALLBINARY_GRAPHICS_OPENGLES_SHADER_NULLSHADERCOMPOSITE_H_COMPLETE
        #if __has_include(<javax/microedition/khronos/opengles/GL10.h>)
#include <javax/microedition/khronos/opengles/GL10.h>
#endif
#if __has_include(<org/allbinary/graphics/opengles/NullOpenGLProcessorFactory.h>)
#include <org/allbinary/graphics/opengles/NullOpenGLProcessorFactory.h>
#endif
#if __has_include(<org/allbinary/graphics/opengles/OpenGLCapabilities.h>)
#include <org/allbinary/graphics/opengles/OpenGLCapabilities.h>
#endif
#if __has_include(<org/allbinary/graphics/opengles/OpenGLProcessor.h>)
#include <org/allbinary/graphics/opengles/OpenGLProcessor.h>
#endif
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

        #endif
    
