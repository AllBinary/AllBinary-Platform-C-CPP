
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
        



        #ifndef ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCEINFOHUDPAINTABLESINGLETON_H
        #define ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCEINFOHUDPAINTABLESINGLETON_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/game/layer/geological/resources/GeologicalResourceInfoHudPaintable.h") && __has_include("GeologicalResourceInfoHudPaintable.h")
#include "GeologicalResourceInfoHudPaintable.h"
#else
class GeologicalResourceInfoHudPaintable;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class GeologicalResourceInfoHudPaintableSingleton
            : public virtual Object
             {

    private: static GeologicalResourceInfoHudPaintable* instance_owner();
    private: static GeologicalResourceInfoHudPaintable* instance;

    public: static GeologicalResourceInfoHudPaintable* getInstance();


            
    public: GeologicalResourceInfoHudPaintableSingleton();
        
};

            


        #endif //ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCEINFOHUDPAINTABLESINGLETON_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCEINFOHUDPAINTABLESINGLETON_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCEINFOHUDPAINTABLESINGLETON_H_COMPLETE
        #if __has_include("org/allbinary/game/layer/geological/resources/GeologicalResourceInfoHudPaintable.h")
#include "org/allbinary/game/layer/geological/resources/GeologicalResourceInfoHudPaintable.h"
#endif

        #endif
    
