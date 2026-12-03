
        /*
                *  
                *  AllBinary Open License Version 1 
                *  Copyright (c) 2007 AllBinary 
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
        



        #ifndef ORG_ALLBINARY_GAME_INPUT_RESOURCE_TOUCHBUTTONDOWNGRADERESOURCE_H
        #define ORG_ALLBINARY_GAME_INPUT_RESOURCE_TOUCHBUTTONDOWNGRADERESOURCE_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        

#include <org/allbinary/input/motion/button/TouchButtonResource.h>
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        
                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class TouchButtonDowngradeResource: public TouchButtonResource {

    private: static TouchButtonResource* instance;

    public: static TouchButtonResource* getInstance();

private: TouchButtonDowngradeResource();


};

            


        #endif //ORG_ALLBINARY_GAME_INPUT_RESOURCE_TOUCHBUTTONDOWNGRADERESOURCE_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_INPUT_RESOURCE_TOUCHBUTTONDOWNGRADERESOURCE_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_INPUT_RESOURCE_TOUCHBUTTONDOWNGRADERESOURCE_H_COMPLETE
        
#if __has_include(<org/allbinary/input/motion/button/TouchButtonResource.h>)
#include <org/allbinary/input/motion/button/TouchButtonResource.h>
#endif

        #endif
    
