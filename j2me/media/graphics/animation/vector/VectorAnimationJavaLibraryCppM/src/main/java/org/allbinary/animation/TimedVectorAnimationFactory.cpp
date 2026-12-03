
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
        



        #ifndef ORG_ALLBINARY_ANIMATION_TIMEDVECTORANIMATIONFACTORY_CPP
        #define ORG_ALLBINARY_ANIMATION_TIMEDVECTORANIMATIONFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/animation/TimedVectorAnimationFactory.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
#include <org/allbinary/graphics/color/BasicColor.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/animation/VectorAnimationFactoryInterface.h")
#include "org/allbinary/animation/VectorAnimationFactoryInterface.h"
#elif __has_include("VectorAnimationFactoryInterface.h")
#include "VectorAnimationFactoryInterface.h"
#endif
#if __has_include("org/allbinary/animation/TimedVectorAnimation.h")
#include "org/allbinary/animation/TimedVectorAnimation.h"
#elif __has_include("TimedVectorAnimation.h")
#include "TimedVectorAnimation.h"
#endif
#if __has_include("org/allbinary/animation/AnimationBehavior.h")
#include "org/allbinary/animation/AnimationBehavior.h"
#elif __has_include("AnimationBehavior.h")
#include "AnimationBehavior.h"
#endif
#if __has_include("org/allbinary/animation/VectorAnimation.h")
#include "org/allbinary/animation/VectorAnimation.h"
#elif __has_include("VectorAnimation.h")
#include "VectorAnimation.h"
#endif


TimedVectorAnimationFactory::TimedVectorAnimationFactory() {
        }
        
    auto TimedVectorAnimationFactory::getInstance(std::vector<std::vector<std::vector<int32_t>>> points, BasicColor* basicColor) -> VectorAnimation*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new TimedVectorAnimation(points, basicColor, AnimationBehavior::getInstance());
}




        #endif //ORG_ALLBINARY_ANIMATION_TIMEDVECTORANIMATIONFACTORY_CPP
