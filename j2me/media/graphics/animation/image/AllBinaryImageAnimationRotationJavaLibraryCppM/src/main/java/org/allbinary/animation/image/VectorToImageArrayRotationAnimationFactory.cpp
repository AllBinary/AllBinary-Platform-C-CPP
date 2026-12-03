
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
        



        #ifndef ORG_ALLBINARY_ANIMATION_IMAGE_VECTORTOIMAGEARRAYROTATIONANIMATIONFACTORY_CPP
        #define ORG_ALLBINARY_ANIMATION_IMAGE_VECTORTOIMAGEARRAYROTATIONANIMATIONFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/animation/image/VectorToImageArrayRotationAnimationFactory.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
#include <javax/microedition/lcdui/Image.h>

      
#include <javax/microedition/lcdui/NullImage.h>

      
#include <org/allbinary/animation/Animation.h>

      
#include <org/allbinary/animation/AnimationBehaviorFactory.h>

      
#include <org/allbinary/animation/VectorAnimation.h>

      
#include <org/allbinary/game/configuration/GameConfigurationCentral.h>

      
#include <org/allbinary/graphics/color/BasicColor.h>

      
#include <org/allbinary/image/AnimationFrameToImageUtil.h>

      
#include <org/allbinary/logic/math/PrimitiveIntUtil.h>

      
#include <org/allbinary/math/AngleFactory.h>

      
#include <org/allbinary/math/AngleInfo.h>

      
#include <org/allbinary/media/ScaleProperties.h>

      
#include <org/allbinary/media/image/ImageToRotationImageArrayUtil.h>

      
#include <org/allbinary/vector/VectorInfo.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/animation/image/BaseImageAnimationFactory.h")
#include "org/allbinary/animation/image/BaseImageAnimationFactory.h"
#elif __has_include("BaseImageAnimationFactory.h")
#include "BaseImageAnimationFactory.h"
#endif
#if __has_include("org/allbinary/animation/image/AdjustedImageArrayRotationAnimation.h")
#include "org/allbinary/animation/image/AdjustedImageArrayRotationAnimation.h"
#elif __has_include("AdjustedImageArrayRotationAnimation.h")
#include "AdjustedImageArrayRotationAnimation.h"
#endif


VectorToImageArrayRotationAnimationFactory::VectorToImageArrayRotationAnimationFactory(VectorInfo* vectorInfo, BasicColor* basicColor, AnimationBehaviorFactory* animationBehaviorFactory) : BaseImageAnimationFactory(AnimationFrameToImageUtil::getInstance()->getInstanceTranslate(vectorInfo->getWidth(), vectorInfo->getHeight(), VectorAnimation::createVectorAnimation(vectorInfo->getPoints(), basicColor, animationBehaviorFactory->getOrCreateInstance())), PrimitiveIntUtil::getArrayInstance(), int32_t(0), int32_t(0), int32_t(0), int32_t(0), animationBehaviorFactory), imageArray(NullImage::NULL_IMAGE_ARRAY){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
this->init();
    
}


                //@Throws(Exception.constructor)
            
    auto VectorToImageArrayRotationAnimationFactory::init() -> void{

    AngleFactory* angleFactory = AngleFactory::getInstance();;
    
this->angleIncrement= angleFactory->TOTAL_ANGLE /GameConfigurationCentral::getInstance()->getGameControlFidelity();
    
this->imageArray= ImageToRotationImageArrayUtil::getInstance()->generate(this->getImage(), this->getAngleIncrement(), static_cast<int32_t>(angleFactory->TOTAL_ANGLE));
    
}


                //@Throws(Exception.constructor)
            
    auto VectorToImageArrayRotationAnimationFactory::getInstance(int32_t instanceId) -> Animation*{

                        if(this->animationFactoryInitializationVisitor->dx != 0 || this->animationFactoryInitializationVisitor->dy != 0)
                        
                                    {
                                    


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new AdjustedImageArrayRotationAnimation(this->imageArray, AngleInfo::getInstance(static_cast<int16_t>(this->getAngleIncrement())), static_cast<int32_t>(AngleFactory::getInstance()->TOTAL_ANGLE), this->animationFactoryInitializationVisitor->dx, this->animationFactoryInitializationVisitor->dy, this->animationBehaviorFactory->getOrCreateInstance());

                                    }
                                
                        else {
                            


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return AdjustedImageArrayRotationAnimation::createAnimation(this->imageArray, AngleInfo::getInstance(static_cast<int16_t>(this->angleIncrement)), static_cast<int32_t>(AngleFactory::getInstance()->TOTAL_ANGLE), this->animationBehaviorFactory->getOrCreateInstance());;

                        }
                            
}


    auto VectorToImageArrayRotationAnimationFactory::getAngleIncrement() -> int32_t{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return this->angleIncrement;
}


    auto VectorToImageArrayRotationAnimationFactory::setInitialScale(ScaleProperties* scaleProperties) -> void{
}




        #endif //ORG_ALLBINARY_ANIMATION_IMAGE_VECTORTOIMAGEARRAYROTATIONANIMATIONFACTORY_CPP
