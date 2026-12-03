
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
        



        #ifndef ORG_ALLBINARY_ANIMATION_NULLROTATIONANIMATIONFACTORY_CPP
        #define ORG_ALLBINARY_ANIMATION_NULLROTATIONANIMATIONFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/animation/NullRotationAnimationFactory.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
#include <org/allbinary/media/ScaleProperties.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/animation/AnimationInterfaceFactoryInterface.h")
#include "org/allbinary/animation/AnimationInterfaceFactoryInterface.h"
#elif __has_include("AnimationInterfaceFactoryInterface.h")
#include "AnimationInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/animation/ProceduralAnimationInterfaceFactoryInterface.h")
#include "org/allbinary/animation/ProceduralAnimationInterfaceFactoryInterface.h"
#elif __has_include("ProceduralAnimationInterfaceFactoryInterface.h")
#include "ProceduralAnimationInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/animation/RotationAnimation.h")
#include "org/allbinary/animation/RotationAnimation.h"
#elif __has_include("RotationAnimation.h")
#include "RotationAnimation.h"
#endif
#if __has_include("org/allbinary/animation/NullRotationAnimation2.h")
#include "org/allbinary/animation/NullRotationAnimation2.h"
#elif __has_include("NullRotationAnimation2.h")
#include "NullRotationAnimation2.h"
#endif
#if __has_include("org/allbinary/animation/Animation.h")
#include "org/allbinary/animation/Animation.h"
#elif __has_include("Animation.h")
#include "Animation.h"
#endif

auto NullRotationAnimationFactory::NULL_ROTATION_ANIMATION_FACTORY_owner() -> NullRotationAnimationFactory* { static std::unique_ptr<NullRotationAnimationFactory> value(new NullRotationAnimationFactory()); return value.get(); }
NullRotationAnimationFactory* NullRotationAnimationFactory::NULL_ROTATION_ANIMATION_FACTORY = NullRotationAnimationFactory::NULL_ROTATION_ANIMATION_FACTORY_owner();

NullRotationAnimationFactory::NullRotationAnimationFactory() : NULL_ROTATION_ANIMATION_ARRAY({}), NULL_ANIMATION(new NullRotationAnimation2()){
}


    auto NullRotationAnimationFactory::getFactoryInstance() -> NullRotationAnimationFactory*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return NullRotationAnimationFactory::NULL_ROTATION_ANIMATION_FACTORY;
}


    auto NullRotationAnimationFactory::getInstance(int32_t instanceId) -> Animation*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return this->NULL_ANIMATION;
}


                //@Throws(Exception.constructor)
            
    auto NullRotationAnimationFactory::getInstanceAnimation(Animation* animationInterface) -> Animation*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return this->NULL_ANIMATION;
}


    auto NullRotationAnimationFactory::setInitialScale(ScaleProperties* scaleProperties) -> void{
}




        #endif //ORG_ALLBINARY_ANIMATION_NULLROTATIONANIMATIONFACTORY_CPP
