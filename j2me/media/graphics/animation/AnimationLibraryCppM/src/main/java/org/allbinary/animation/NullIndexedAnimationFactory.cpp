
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
        



        #ifndef ORG_ALLBINARY_ANIMATION_NULLINDEXEDANIMATIONFACTORY_CPP
        #define ORG_ALLBINARY_ANIMATION_NULLINDEXEDANIMATIONFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/animation/NullIndexedAnimationFactory.h"
        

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
#if __has_include("org/allbinary/animation/IndexedAnimation.h")
#include "org/allbinary/animation/IndexedAnimation.h"
#elif __has_include("IndexedAnimation.h")
#include "IndexedAnimation.h"
#endif
#if __has_include("org/allbinary/animation/NullIndexedAnimationInner.h")
#include "org/allbinary/animation/NullIndexedAnimationInner.h"
#elif __has_include("NullIndexedAnimationInner.h")
#include "NullIndexedAnimationInner.h"
#endif
#if __has_include("org/allbinary/animation/Animation.h")
#include "org/allbinary/animation/Animation.h"
#elif __has_include("Animation.h")
#include "Animation.h"
#endif

decltype(NullIndexedAnimationFactory::NULL_INDEXED_ANIMATION_ARRAY) NullIndexedAnimationFactory::NULL_INDEXED_ANIMATION_ARRAY = {};
auto NullIndexedAnimationFactory::NULL_INDEXED_ANIMATION_FACTORY_owner() -> NullIndexedAnimationFactory* { static std::unique_ptr<NullIndexedAnimationFactory> value(new NullIndexedAnimationFactory()); return value.get(); }
NullIndexedAnimationFactory* NullIndexedAnimationFactory::NULL_INDEXED_ANIMATION_FACTORY = NullIndexedAnimationFactory::NULL_INDEXED_ANIMATION_FACTORY_owner();

NullIndexedAnimationFactory::NullIndexedAnimationFactory() : NULL_ANIMATION(new NullIndexedAnimationInner()){
}


    auto NullIndexedAnimationFactory::getFactoryInstance() -> NullIndexedAnimationFactory*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return NullIndexedAnimationFactory::NULL_INDEXED_ANIMATION_FACTORY;
}


                //@Throws(Exception.constructor)
            
    auto NullIndexedAnimationFactory::getInstance(int32_t instanceId) -> Animation*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return this->NULL_ANIMATION;
}


                //@Throws(Exception.constructor)
            
    auto NullIndexedAnimationFactory::getInstanceAnimation(Animation* animationInterface) -> Animation*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return this->NULL_ANIMATION;
}


    auto NullIndexedAnimationFactory::setInitialScale(ScaleProperties* scaleProperties) -> void{
}




        #endif //ORG_ALLBINARY_ANIMATION_NULLINDEXEDANIMATIONFACTORY_CPP
