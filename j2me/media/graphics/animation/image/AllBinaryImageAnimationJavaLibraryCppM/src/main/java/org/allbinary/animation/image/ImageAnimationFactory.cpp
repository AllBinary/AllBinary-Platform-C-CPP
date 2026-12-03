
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
        



        #ifndef ORG_ALLBINARY_ANIMATION_IMAGE_IMAGEANIMATIONFACTORY_CPP
        #define ORG_ALLBINARY_ANIMATION_IMAGE_IMAGEANIMATIONFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/animation/image/ImageAnimationFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
#include <javax/microedition/lcdui/Image.h>

      
#include <org/allbinary/animation/Animation.h>

      
#include <org/allbinary/animation/AnimationBehaviorFactory.h>

      
#include <org/allbinary/graphics/opengles/OpenGLUtil.h>

      
#include <org/allbinary/logic/math/PrimitiveIntUtil.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/animation/image/BaseImageAnimationFactory.h")
#include "org/allbinary/animation/image/BaseImageAnimationFactory.h"
#elif __has_include("BaseImageAnimationFactory.h")
#include "BaseImageAnimationFactory.h"
#endif
#if __has_include("org/allbinary/animation/image/ImageAnimation.h")
#include "org/allbinary/animation/image/ImageAnimation.h"
#elif __has_include("ImageAnimation.h")
#include "ImageAnimation.h"
#endif
#if __has_include("org/allbinary/animation/image/AdjustedImageAnimation.h")
#include "org/allbinary/animation/image/AdjustedImageAnimation.h"
#elif __has_include("AdjustedImageAnimation.h")
#include "AdjustedImageAnimation.h"
#endif


                //@Throws(Exception.constructor)
            
    auto ImageAnimationFactory::createFactory(Image* image) -> ImageAnimationFactory*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new ImageAnimationFactory(image, image->getWidth(), image->getHeight(), int32_t(0), int32_t(0), AnimationBehaviorFactory::getInstance());
}


ImageAnimationFactory::ImageAnimationFactory(Image* image, int32_t width, int32_t height, int32_t dx, int32_t dy, AnimationBehaviorFactory* animationBehaviorFactory) : BaseImageAnimationFactory(image, PrimitiveIntUtil::getArrayInstance(), width, height, dx, dy, animationBehaviorFactory){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
}


                //@Throws(Exception.constructor)
            
    auto ImageAnimationFactory::getInstance(int32_t instanceId) -> Animation*{

    Image* scaledImage = this->animationFactoryImageScaleUtil->createImage(this->getImage(), this->animationFactoryInitializationVisitor->width, this->animationFactoryInitializationVisitor->height, this->scaleProperties->scaleWidth, this->scaleProperties->scaleHeight);;
    

    OpenGLUtil* openGLUtil = OpenGLUtil::getInstance();;
    
scaledImage= openGLUtil->addImage(scaledImage);
    

                        if(this->animationFactoryInitializationVisitor->dx != 0 || this->animationFactoryInitializationVisitor->dy != 0)
                        
                                    {
                                    this->animationFactoryImageScaleUtil->processAdjust(this);
    



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new AdjustedImageAnimation(scaledImage, this->animationFactoryInitializationVisitor->dx, this->animationFactoryInitializationVisitor->dy, this->animationBehaviorFactory->getOrCreateInstance());

                                    }
                                
                        else {
                            


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new ImageAnimation(scaledImage, this->animationBehaviorFactory->getOrCreateInstance());

                        }
                            
}




        #endif //ORG_ALLBINARY_ANIMATION_IMAGE_IMAGEANIMATIONFACTORY_CPP
