
        /*
                *  
                *  AllBinary Open License Version 1 
                *  Copyright (c) 2006 AllBinary 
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
        



        #ifndef ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCEINFOHUDPAINTABLESINGLETON_CPP
        #define ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCEINFOHUDPAINTABLESINGLETON_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/layer/geological/resources/GeologicalResourceInfoHudPaintableSingleton.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/layer/geological/resources/GeologicalResourceInfoHudPaintable.h")
#include "org/allbinary/game/layer/geological/resources/GeologicalResourceInfoHudPaintable.h"
#elif __has_include("GeologicalResourceInfoHudPaintable.h")
#include "GeologicalResourceInfoHudPaintable.h"
#endif


GeologicalResourceInfoHudPaintableSingleton::GeologicalResourceInfoHudPaintableSingleton() {
        }
        auto GeologicalResourceInfoHudPaintableSingleton::instance_owner() -> GeologicalResourceInfoHudPaintable* { static std::unique_ptr<GeologicalResourceInfoHudPaintable> value(new GeologicalResourceInfoHudPaintable()); return value.get(); }
GeologicalResourceInfoHudPaintable* GeologicalResourceInfoHudPaintableSingleton::instance = GeologicalResourceInfoHudPaintableSingleton::instance_owner();

    auto GeologicalResourceInfoHudPaintableSingleton::getInstance() -> GeologicalResourceInfoHudPaintable*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return GeologicalResourceInfoHudPaintableSingleton::instance;
}




        #endif //ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCEINFOHUDPAINTABLESINGLETON_CPP
