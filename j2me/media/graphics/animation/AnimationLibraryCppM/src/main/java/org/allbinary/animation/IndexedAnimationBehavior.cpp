
        /*
                *  
                *  AllBinary Open License Version 1 
                *  Copyright (c) 2022 AllBinary 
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
        



        #ifndef ORG_ALLBINARY_ANIMATION_INDEXEDANIMATIONBEHAVIOR_CPP
        #define ORG_ALLBINARY_ANIMATION_INDEXEDANIMATIONBEHAVIOR_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/animation/IndexedAnimationBehavior.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/animation/AnimationBehavior.h")
#include "org/allbinary/animation/AnimationBehavior.h"
#elif __has_include("AnimationBehavior.h")
#include "AnimationBehavior.h"
#endif


IndexedAnimationBehavior::IndexedAnimationBehavior(int32_t loopTotal, int64_t frameDelayTime){
this->loopTotal= loopTotal;
    
this->frameDelayTime= frameDelayTime;
    
}


    auto IndexedAnimationBehavior::reset() -> void{
this->loopIndex= 0;
    
}




        #endif //ORG_ALLBINARY_ANIMATION_INDEXEDANIMATIONBEHAVIOR_CPP
