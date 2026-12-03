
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
        



        #ifndef ORG_ALLBINARY_INPUT_MOTION_BUTTON_TOUCHBUTTONRESOURCEANIMATIONINTERFACEFACTORYINTERFACEFACTORY_CPP
        #define ORG_ALLBINARY_INPUT_MOTION_BUTTON_TOUCHBUTTONRESOURCEANIMATIONINTERFACEFACTORYINTERFACEFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/input/motion/button/TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
#include <javax/microedition/lcdui/Image.h>

      
#include <org/allbinary/animation/AnimationBehaviorFactory.h>

      
#include <org/allbinary/animation/NullAnimationFactory.h>

      
#include <org/allbinary/animation/image/sprite/OneRowSpriteIndexedAnimationFactory.h>

      
#include <org/allbinary/animation/resource/BaseResourceAnimationInterfaceFactoryInterfaceFactory.h>

      
#include <org/allbinary/game/configuration/feature/Features.h>

      
#include <org/allbinary/game/resource/ResourceLoadingLevelFactory.h>

      
#include <org/allbinary/graphics/canvas/transition/progress/ProgressCanvas.h>

      
#include <org/allbinary/graphics/canvas/transition/progress/ProgressCanvasFactory.h>

      
#include <org/allbinary/graphics/opengles/OpenGLFeatureFactory.h>

      
#include <org/allbinary/image/ImageCache.h>

      
#include <org/allbinary/image/ImageCacheFactory.h>

      
#include <org/allbinary/logic/StdUtil.h>

      
#include <org/allbinary/logic/string/StringMaker.h>

      
#include <org/allbinary/logic/system/os/OperatingSystemFactory.h>

      
#include <org/allbinary/media/image/ImageCompleteUtil.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/input/motion/button/TouchButtonBlankResource.h")
#include "org/allbinary/input/motion/button/TouchButtonBlankResource.h"
#elif __has_include("TouchButtonBlankResource.h")
#include "TouchButtonBlankResource.h"
#endif
#if __has_include("org/allbinary/input/motion/button/TouchButtonResource.h")
#include "org/allbinary/input/motion/button/TouchButtonResource.h"
#elif __has_include("TouchButtonResource.h")
#include "TouchButtonResource.h"
#endif
#if __has_include("org/allbinary/input/motion/button/TouchButtonGenericActionResource.h")
#include "org/allbinary/input/motion/button/TouchButtonGenericActionResource.h"
#elif __has_include("TouchButtonGenericActionResource.h")
#include "TouchButtonGenericActionResource.h"
#endif
#if __has_include("org/allbinary/input/motion/button/TouchButtonStartResource.h")
#include "org/allbinary/input/motion/button/TouchButtonStartResource.h"
#elif __has_include("TouchButtonStartResource.h")
#include "TouchButtonStartResource.h"
#endif
#if __has_include("org/allbinary/input/motion/button/TouchButtonUpResource.h")
#include "org/allbinary/input/motion/button/TouchButtonUpResource.h"
#elif __has_include("TouchButtonUpResource.h")
#include "TouchButtonUpResource.h"
#endif
#if __has_include("org/allbinary/input/motion/button/TouchButtonDownResource.h")
#include "org/allbinary/input/motion/button/TouchButtonDownResource.h"
#elif __has_include("TouchButtonDownResource.h")
#include "TouchButtonDownResource.h"
#endif
#if __has_include("org/allbinary/input/motion/button/TouchButtonTurnLeftResource.h")
#include "org/allbinary/input/motion/button/TouchButtonTurnLeftResource.h"
#elif __has_include("TouchButtonTurnLeftResource.h")
#include "TouchButtonTurnLeftResource.h"
#endif
#if __has_include("org/allbinary/input/motion/button/TouchButtonTurnRightResource.h")
#include "org/allbinary/input/motion/button/TouchButtonTurnRightResource.h"
#elif __has_include("TouchButtonTurnRightResource.h")
#include "TouchButtonTurnRightResource.h"
#endif
#if __has_include("org/allbinary/input/motion/button/TouchButtonStrafeLeftResource.h")
#include "org/allbinary/input/motion/button/TouchButtonStrafeLeftResource.h"
#elif __has_include("TouchButtonStrafeLeftResource.h")
#include "TouchButtonStrafeLeftResource.h"
#endif
#if __has_include("org/allbinary/input/motion/button/TouchButtonStrafeRightResource.h")
#include "org/allbinary/input/motion/button/TouchButtonStrafeRightResource.h"
#elif __has_include("TouchButtonStrafeRightResource.h")
#include "TouchButtonStrafeRightResource.h"
#endif


    auto TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory::createFactory() -> TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory("TouchButton Animations");
}


TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory::TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory(std::string name) : BaseResourceAnimationInterfaceFactoryInterfaceFactory(name, StdUtil::getInstance()->createHashtable(), StdUtil::getInstance()->createHashtable(), StdUtil::getInstance()->createHashtable()){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
}


                //@Throws(Exception.constructor)
            
    auto TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory::init(int32_t level) -> void{
this->initImageCache(ImageCacheFactory::getInstance(), level);
    
}


                //@Throws(Exception.constructor)
            
    auto TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory::initImageCache(ImageCache* imageCache, int32_t level) -> void{

                        if(this->isInitialized())
                        
                                    {
                                    


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return ;

                                    }
                                

    int32_t portion = 140;;
    

    std::string loadingString = JavaString::valueOf((new StringMaker())->append(JavaString::valueOf(this))->append(" Loading: "));;
    

    int32_t index = 0;;
    

    ProgressCanvas* progressCanvas = ProgressCanvasFactory::getInstance();;
    
progressCanvas->addPortion(portion, loadingString, index++);
    

    TouchButtonResource* touchButtonBlankResource = TouchButtonBlankResource::getInstance();;
    

    TouchButtonResource* touchButtonGenericActionResource = TouchButtonGenericActionResource::getInstance();;
    

    TouchButtonResource* touchButtonStartResource = TouchButtonStartResource::getInstance();;
    

    TouchButtonResource* touchButtonUpResource = TouchButtonUpResource::getInstance();;
    

    TouchButtonResource* touchButtonDownResource = TouchButtonDownResource::getInstance();;
    

    TouchButtonResource* touchButtonTurnLeftResource = TouchButtonTurnLeftResource::getInstance();;
    

    TouchButtonResource* touchButtonTurnRightResource = TouchButtonTurnRightResource::getInstance();;
    

    TouchButtonResource* touchButtonStrafeLeftResource = TouchButtonStrafeLeftResource::getInstance();;
    

    TouchButtonResource* touchButtonStrafeRightResource = TouchButtonStrafeRightResource::getInstance();;
    

    Image* touchButtonBlankResourceImage = imageCache->getWithKey(touchButtonBlankResource->RESOURCE);;
    

    Image* touchButtonGenericActionResourceImage = imageCache->getWithKey(touchButtonGenericActionResource->RESOURCE);;
    

    Image* touchButtonStartResourceImage = imageCache->getWithKey(touchButtonStartResource->RESOURCE);;
    

    Image* touchButtonUpResourceImage = imageCache->getWithKey(touchButtonUpResource->RESOURCE);;
    

    Image* touchButtonDownResourceImage = imageCache->getWithKey(touchButtonDownResource->RESOURCE);;
    

    Image* touchButtonTurnLeftResourceImage = imageCache->getWithKey(touchButtonTurnLeftResource->RESOURCE);;
    

    Image* touchButtonTurnRightResourceImage = imageCache->getWithKey(touchButtonTurnRightResource->RESOURCE);;
    

    Image* touchButtonStrafeLeftResourceImage = imageCache->getWithKey(touchButtonStrafeLeftResource->RESOURCE);;
    

    Image* touchButtonStrafeRightResourceImage = imageCache->getWithKey(touchButtonStrafeRightResource->RESOURCE);;
    

    NullAnimationFactory* nullAnimationFactory = NullAnimationFactory::getFactoryInstance();;
    

                        if(OperatingSystemFactory::getInstance()->getOperatingSystemInstance()->isOverScan())
                        
                                    {
                                    imageCache->getWithKey(TouchButtonStartResource::getInstance()->HINT);
    

                                    }
                                
progressCanvas->addPortion(portion, loadingString, index++);
    

    ImageCompleteUtil* imageCompleteUtil = ImageCompleteUtil::getInstance();;
    
progressCanvas->addPortion(portion, loadingString, index++);
    
imageCompleteUtil->waitForImage(touchButtonBlankResourceImage, touchButtonBlankResource->RESOURCE);
    
this->add(touchButtonBlankResource->RESOURCE, OneRowSpriteIndexedAnimationFactory::createFactory(touchButtonBlankResourceImage, AnimationBehaviorFactory::getInstance()));
    
this->add(touchButtonBlankResource->HINT, nullAnimationFactory);
    
progressCanvas->addPortion(portion, loadingString, index++);
    
imageCompleteUtil->waitForImage(touchButtonGenericActionResourceImage, touchButtonGenericActionResource->RESOURCE);
    
this->add(touchButtonGenericActionResource->RESOURCE, OneRowSpriteIndexedAnimationFactory::createFactory(touchButtonGenericActionResourceImage, AnimationBehaviorFactory::getInstance()));
    
this->add(touchButtonGenericActionResource->HINT, nullAnimationFactory);
    
progressCanvas->addPortion(portion, loadingString, index++);
    
imageCompleteUtil->waitForImage(touchButtonStartResourceImage, touchButtonStartResource->RESOURCE);
    
this->add(touchButtonStartResource->RESOURCE, OneRowSpriteIndexedAnimationFactory::createFactory(touchButtonStartResourceImage, AnimationBehaviorFactory::getInstance()));
    
progressCanvas->addPortion(portion, loadingString, index++);
    
imageCompleteUtil->waitForImage(touchButtonUpResourceImage, touchButtonUpResource->RESOURCE);
    
this->add(touchButtonUpResource->RESOURCE, OneRowSpriteIndexedAnimationFactory::createFactory(touchButtonUpResourceImage, AnimationBehaviorFactory::getInstance()));
    
this->add(touchButtonUpResource->HINT, nullAnimationFactory);
    
progressCanvas->addPortion(portion, loadingString, index++);
    
imageCompleteUtil->waitForImage(touchButtonDownResourceImage, touchButtonDownResource->RESOURCE);
    
this->add(touchButtonDownResource->RESOURCE, OneRowSpriteIndexedAnimationFactory::createFactory(touchButtonDownResourceImage, AnimationBehaviorFactory::getInstance()));
    
this->add(touchButtonDownResource->HINT, nullAnimationFactory);
    
progressCanvas->addPortion(portion, loadingString, index++);
    
imageCompleteUtil->waitForImage(touchButtonTurnLeftResourceImage, touchButtonTurnLeftResource->RESOURCE);
    
this->add(touchButtonTurnLeftResource->RESOURCE, OneRowSpriteIndexedAnimationFactory::createFactory(touchButtonTurnLeftResourceImage, AnimationBehaviorFactory::getInstance()));
    
this->add(touchButtonTurnLeftResource->HINT, nullAnimationFactory);
    
progressCanvas->addPortion(portion, loadingString, index++);
    
imageCompleteUtil->waitForImage(touchButtonTurnRightResourceImage, touchButtonTurnRightResource->RESOURCE);
    
this->add(touchButtonTurnRightResource->RESOURCE, OneRowSpriteIndexedAnimationFactory::createFactory(touchButtonTurnRightResourceImage, AnimationBehaviorFactory::getInstance()));
    
this->add(touchButtonTurnRightResource->HINT, nullAnimationFactory);
    
progressCanvas->addPortion(portion, loadingString, index++);
    
imageCompleteUtil->waitForImage(touchButtonStrafeLeftResourceImage, touchButtonStrafeLeftResource->RESOURCE);
    
this->add(touchButtonStrafeLeftResource->RESOURCE, OneRowSpriteIndexedAnimationFactory::createFactory(touchButtonStrafeLeftResourceImage, AnimationBehaviorFactory::getInstance()));
    
this->add(touchButtonStrafeLeftResource->HINT, nullAnimationFactory);
    
progressCanvas->addPortion(portion, loadingString, index++);
    
imageCompleteUtil->waitForImage(touchButtonStrafeRightResourceImage, touchButtonStrafeRightResource->RESOURCE);
    
this->add(touchButtonStrafeRightResource->RESOURCE, OneRowSpriteIndexedAnimationFactory::createFactory(touchButtonStrafeRightResourceImage, AnimationBehaviorFactory::getInstance()));
    
this->add(touchButtonStrafeRightResource->HINT, nullAnimationFactory);
    

                        if(OperatingSystemFactory::getInstance()->getOperatingSystemInstance()->isOverScan())
                        
                                    {
                                    
    Image* touchButtonStartHintResource = imageCache->getWithKey(TouchButtonStartResource::getInstance()->HINT);;
    
this->add(touchButtonStartResource->HINT, OneRowSpriteIndexedAnimationFactory::createFactory(touchButtonStartHintResource, AnimationBehaviorFactory::getInstance()));
    

                                    }
                                
                        else {
                            this->add(touchButtonStartResource->HINT, nullAnimationFactory);
    

                        }
                            
BaseResourceAnimationInterfaceFactoryInterfaceFactory::init(level);
    
}


    auto TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory::isLoadingLevel(int32_t level) -> bool{

    ResourceLoadingLevelFactory* resourceLoadingLevelFactory = ResourceLoadingLevelFactory::getInstance();;
    

                        if(level == resourceLoadingLevelFactory->LOAD_TOUCH->getLevel())
                        
                                    {
                                    


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return true;

                                    }
                                
                        else {
                            


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return BaseResourceAnimationInterfaceFactoryInterfaceFactory::isLoadingLevel(level);;

                        }
                            
}


    auto TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory::isFeature() -> bool{

                        if(!Features::getInstance()->isDefault(OpenGLFeatureFactory::getInstance()->OPENGL))
                        
                                    {
                                    


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return true;

                                    }
                                
                        else {
                            


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return false;

                        }
                            
}




        #endif //ORG_ALLBINARY_INPUT_MOTION_BUTTON_TOUCHBUTTONRESOURCEANIMATIONINTERFACEFACTORYINTERFACEFACTORY_CPP
