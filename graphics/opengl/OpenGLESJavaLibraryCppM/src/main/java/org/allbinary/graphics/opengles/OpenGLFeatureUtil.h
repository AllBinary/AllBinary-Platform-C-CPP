
        /*
                * 
                *  AllBinary Open License Version 1
                *  Copyright (c) 2011 AllBinary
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
        



        #ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLFEATUREUTIL_H
        #define ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLFEATUREUTIL_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
class Features;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/graphics/opengles/OpenGLConfiguration.h") && __has_include("OpenGLConfiguration.h")
#include "OpenGLConfiguration.h"
#else
class OpenGLConfiguration;
#endif
#if !__has_include("org/allbinary/graphics/opengles/OpenGLFeatureFactory.h") && __has_include("OpenGLFeatureFactory.h")
#include "OpenGLFeatureFactory.h"
#else
class OpenGLFeatureFactory;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class OpenGLFeatureUtil
            : public virtual Object
             {

    private: static OpenGLFeatureUtil* instance_owner();
    private: static OpenGLFeatureUtil* instance;

    public: static OpenGLFeatureUtil* getInstance();

    private: bool anyThreed;

public: OpenGLFeatureUtil();

    public: bool isAnyThreed();

};

            


        #endif //ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLFEATUREUTIL_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLFEATUREUTIL_H_COMPLETE)
        #define ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLFEATUREUTIL_H_COMPLETE
        #if __has_include(<org/allbinary/game/configuration/feature/Features.h>)
#include <org/allbinary/game/configuration/feature/Features.h>
#endif
#if __has_include("org/allbinary/graphics/opengles/OpenGLConfiguration.h")
#include "org/allbinary/graphics/opengles/OpenGLConfiguration.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/OpenGLFeatureFactory.h")
#include "org/allbinary/graphics/opengles/OpenGLFeatureFactory.h"
#endif

        #endif
    
