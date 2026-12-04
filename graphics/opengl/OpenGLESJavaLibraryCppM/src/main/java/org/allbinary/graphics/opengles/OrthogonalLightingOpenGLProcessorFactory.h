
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
        



        #ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_ORTHOGONALLIGHTINGOPENGLPROCESSORFACTORY_H
        #define ORG_ALLBINARY_GRAPHICS_OPENGLES_ORTHOGONALLIGHTINGOPENGLPROCESSORFACTORY_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/graphics/opengles/NullOpenGLProcessorFactory.h") && __has_include("NullOpenGLProcessorFactory.h")
#include "NullOpenGLProcessorFactory.h"
#else
class NullOpenGLProcessorFactory;
#endif
#if !__has_include("org/allbinary/graphics/opengles/OpenGLProcessor.h") && __has_include("OpenGLProcessor.h")
#include "OpenGLProcessor.h"
#else
class OpenGLProcessor;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class OrthogonalLightingOpenGLProcessorFactory
            : public virtual Object
             {

    private: static OrthogonalLightingOpenGLProcessorFactory* instance_owner();
    private: static OrthogonalLightingOpenGLProcessorFactory* instance;

    public: static OrthogonalLightingOpenGLProcessorFactory* getInstance();


            
    public: OrthogonalLightingOpenGLProcessorFactory();
        
    public: OpenGLProcessor* sceneLightingOrthogonalModeOpenGLProcessor;

    public: OpenGLProcessor* sceneLightsOrthogonalModeOpenGLProcessor;

};

            


        #endif //ORG_ALLBINARY_GRAPHICS_OPENGLES_ORTHOGONALLIGHTINGOPENGLPROCESSORFACTORY_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GRAPHICS_OPENGLES_ORTHOGONALLIGHTINGOPENGLPROCESSORFACTORY_H_COMPLETE)
        #define ORG_ALLBINARY_GRAPHICS_OPENGLES_ORTHOGONALLIGHTINGOPENGLPROCESSORFACTORY_H_COMPLETE
        #if __has_include("org/allbinary/graphics/opengles/NullOpenGLProcessorFactory.h")
#include "org/allbinary/graphics/opengles/NullOpenGLProcessorFactory.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/OpenGLProcessor.h")
#include "org/allbinary/graphics/opengles/OpenGLProcessor.h"
#endif

        #endif
    
