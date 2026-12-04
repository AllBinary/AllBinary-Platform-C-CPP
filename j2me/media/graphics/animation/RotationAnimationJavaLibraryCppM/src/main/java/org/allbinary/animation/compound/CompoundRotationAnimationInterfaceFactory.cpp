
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
        



        #ifndef ORG_ALLBINARY_ANIMATION_COMPOUND_COMPOUNDROTATIONANIMATIONINTERFACEFACTORY_CPP
        #define ORG_ALLBINARY_ANIMATION_COMPOUND_COMPOUNDROTATIONANIMATIONINTERFACEFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/animation/compound/CompoundRotationAnimationInterfaceFactory.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
#include <org/allbinary/animation/Animation.h>

      
#include <org/allbinary/animation/AnimationBehaviorFactory.h>

      
#include <org/allbinary/animation/AnimationInterfaceFactoryInterface.h>

      
#include <org/allbinary/animation/RotationAnimation.h>

      
#include <org/allbinary/logic/communication/log/ForcedLogUtil.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/animation/compound/CompoundAnimationInterfaceFactory.h")
#include "org/allbinary/animation/compound/CompoundAnimationInterfaceFactory.h"
#elif __has_include("CompoundAnimationInterfaceFactory.h")
#include "CompoundAnimationInterfaceFactory.h"
#endif
#if __has_include("org/allbinary/animation/compound/CompoundRotationAnimation.h")
#include "org/allbinary/animation/compound/CompoundRotationAnimation.h"
#elif __has_include("CompoundRotationAnimation.h")
#include "CompoundRotationAnimation.h"
#endif
#if __has_include("org/allbinary/animation/compound/Object.h")
#include "org/allbinary/animation/compound/Object.h"
#elif __has_include("Object.h")
#include "Object.h"
#endif


CompoundRotationAnimationInterfaceFactory::CompoundRotationAnimationInterfaceFactory(std::vector<AnimationInterfaceFactoryInterface*> basicAnimationInterfaceFactoryInterfaceArray, AnimationBehaviorFactory* animationBehaviorFactory) : CompoundAnimationInterfaceFactory(basicAnimationInterfaceFactoryInterfaceArray, animationBehaviorFactory){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    

                        if((dynamic_cast<const void*>(animationBehaviorFactory) == dynamic_cast<const void*>(AnimationBehaviorFactory::getInstance())))
                        
                                    {
                                    ForcedLogUtil::log("Using default AnimationBehaviorFactory with IndexedAnimationFactory", this);
    

                                    }
                                
}


    auto CompoundRotationAnimationInterfaceFactory::createArray(int32_t size) -> std::vector<Animation*>{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return JavaBoxes::arrayCast<std::vector<Animation*>>(std::vector<RotationAnimation*>(size));
}


    auto CompoundRotationAnimationInterfaceFactory::createAnimation(std::vector<Animation*> animationInterfaceArray) -> Animation*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new CompoundRotationAnimation(JavaBoxes::unbox<std::vector<RotationAnimation*>>(animationInterfaceArray), this->animationBehaviorFactory->getOrCreateInstance());
}




        #endif //ORG_ALLBINARY_ANIMATION_COMPOUND_COMPOUNDROTATIONANIMATIONINTERFACEFACTORY_CPP
