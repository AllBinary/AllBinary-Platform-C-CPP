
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
        



        #ifndef ORG_ALLBINARY_ANIMATION_COLORLESSVECTORANIMATION_CPP
        #define ORG_ALLBINARY_ANIMATION_COLORLESSVECTORANIMATION_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/animation/ColorLessVectorAnimation.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
#include <javax/microedition/lcdui/Graphics.h>

      
#include <org/allbinary/graphics/color/BasicColorFactory.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/animation/VectorAnimation.h")
#include "org/allbinary/animation/VectorAnimation.h"
#elif __has_include("VectorAnimation.h")
#include "VectorAnimation.h"
#endif
#if __has_include("org/allbinary/animation/AnimationBehavior.h")
#include "org/allbinary/animation/AnimationBehavior.h"
#elif __has_include("AnimationBehavior.h")
#include "AnimationBehavior.h"
#endif


ColorLessVectorAnimation::ColorLessVectorAnimation(std::vector<std::vector<std::vector<int32_t>>> currentPoints, AnimationBehavior* animationBehavior) : VectorAnimation(currentPoints, BasicColorFactory::getInstance()->WHITE, animationBehavior){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
}


    auto ColorLessVectorAnimation::paintXY(Graphics* graphics, int32_t x, int32_t y) -> void{
this->paintVectors(graphics, x, y);
    
}




        #endif //ORG_ALLBINARY_ANIMATION_COLORLESSVECTORANIMATION_CPP
