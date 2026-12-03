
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
        



        #ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_ORTHOGONALLIGHTINGOPENGLPROCESSORFACTORY_CPP
        #define ORG_ALLBINARY_GRAPHICS_OPENGLES_ORTHOGONALLIGHTINGOPENGLPROCESSORFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/graphics/opengles/OrthogonalLightingOpenGLProcessorFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/graphics/opengles/NullOpenGLProcessorFactory.h")
#include "org/allbinary/graphics/opengles/NullOpenGLProcessorFactory.h"
#elif __has_include("NullOpenGLProcessorFactory.h")
#include "NullOpenGLProcessorFactory.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/OpenGLProcessor.h")
#include "org/allbinary/graphics/opengles/OpenGLProcessor.h"
#elif __has_include("OpenGLProcessor.h")
#include "OpenGLProcessor.h"
#endif


OrthogonalLightingOpenGLProcessorFactory::OrthogonalLightingOpenGLProcessorFactory() : sceneLightingOrthogonalModeOpenGLProcessor(NullOpenGLProcessorFactory::getInstance()), sceneLightsOrthogonalModeOpenGLProcessor(NullOpenGLProcessorFactory::getInstance()) {
        }
        auto OrthogonalLightingOpenGLProcessorFactory::instance_owner() -> OrthogonalLightingOpenGLProcessorFactory* { static std::unique_ptr<OrthogonalLightingOpenGLProcessorFactory> value(new OrthogonalLightingOpenGLProcessorFactory()); return value.get(); }
OrthogonalLightingOpenGLProcessorFactory* OrthogonalLightingOpenGLProcessorFactory::instance = OrthogonalLightingOpenGLProcessorFactory::instance_owner();

    auto OrthogonalLightingOpenGLProcessorFactory::getInstance() -> OrthogonalLightingOpenGLProcessorFactory*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return OrthogonalLightingOpenGLProcessorFactory::instance;
}




        #endif //ORG_ALLBINARY_GRAPHICS_OPENGLES_ORTHOGONALLIGHTINGOPENGLPROCESSORFACTORY_CPP
