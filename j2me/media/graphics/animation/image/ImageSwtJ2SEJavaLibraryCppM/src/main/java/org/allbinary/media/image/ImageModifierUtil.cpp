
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
        



        #ifndef ORG_ALLBINARY_MEDIA_IMAGE_IMAGEMODIFIERUTIL_CPP
        #define ORG_ALLBINARY_MEDIA_IMAGE_IMAGEMODIFIERUTIL_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/media/image/ImageModifierUtil.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
#include <javax/microedition/lcdui/Image.h>

      
#include <org/allbinary/game/configuration/feature/Features.h>

      
#include <org/allbinary/graphics/color/BasicColor.h>

      
#include <org/allbinary/graphics/opengles/OpenGLFeatureFactory.h>

      
#include <org/allbinary/image/opengles/ModifierOpenGLESImageProcessor.h>

      
#include <org/allbinary/image/opengles/OpenGLESImage.h>

      
#include <org/allbinary/logic/communication/log/LogUtil.h>

      
#include <org/allbinary/string/CommonStrings.h>

      
#include <org/allbinary/logic/communication/log/PreLogUtil.h>

      
#include <org/eclipse/swt/graphics/EclipseImageData.h>

      
#include <org/microemu/device/swt/SwtImmutableImage.h>

      
#include <org/microemu/device/swt/SwtMutableImage.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/media/image/ImageCopyUtil.h")
#include "org/allbinary/media/image/ImageCopyUtil.h"
#elif __has_include("ImageCopyUtil.h")
#include "ImageCopyUtil.h"
#endif
#if __has_include("org/allbinary/media/image/EclipseImage.h")
#include "org/allbinary/media/image/EclipseImage.h"
#elif __has_include("EclipseImage.h")
#include "EclipseImage.h"
#endif
#if __has_include("org/allbinary/media/image/SwtOpenGLESImageBridge.h")
#include "org/allbinary/media/image/SwtOpenGLESImageBridge.h"
#elif __has_include("SwtOpenGLESImageBridge.h")
#include "SwtOpenGLESImageBridge.h"
#endif


ImageModifierUtil::ImageModifierUtil() : logUtil(LogUtil::getInstance()), imageCopyUtil(ImageCopyUtil::getInstance()), features(Features::getInstance()) {
        }
        auto ImageModifierUtil::instance_owner() -> ImageModifierUtil* { static std::unique_ptr<ImageModifierUtil> value(new ImageModifierUtil()); return value.get(); }
ImageModifierUtil* ImageModifierUtil::instance = ImageModifierUtil::instance_owner();

    auto ImageModifierUtil::getInstanceOrCreate() -> ImageModifierUtil*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return ImageModifierUtil::instance;
}


    auto ImageModifierUtil::setBasicColorP(BasicColor* basicColor) -> void{
}


    auto ImageModifierUtil::setColor(Image* unusedOriginalImage, Image* image, int32_t imageIndex, BasicColor* basicColor) -> void{

    EclipseImage* newBufferedImage;;
    

                        if(image->isMutable())
                        
                                    {
                                    
    SwtMutableImage* swtImage = dynamic_cast<SwtMutableImage*>(image);;
    
newBufferedImage= dynamic_cast<EclipseImage*>(swtImage->getImage());
    

                                    }
                                
                        else {
                            
    SwtImmutableImage* swtImage = dynamic_cast<SwtImmutableImage*>(image);;
    
newBufferedImage= dynamic_cast<EclipseImage*>(swtImage->getImage());
    

                        }
                            

    int16_t r = basicColor->red;;
    

    int16_t g = basicColor->green;;
    

    int16_t b = basicColor->blue;;
    

    int32_t width = image->getWidth();;
    

    int32_t height = image->getHeight();;
    

    EclipseImageData* imageData = newBufferedImage->getImageData();;
    

                        if(imageData->depth == 24)
                        
                                    {
                                    
    int32_t rx= 0;;
    

    int32_t gx= 0;;
    

    int32_t bx= 0;;
    

    int32_t index3= 0;;
    



        
                        for (
    int32_t index = 0;index < width; index++)
        {



        
                        for (
    int32_t index2 = 0;index2 < height; index2++)
        {
index3= (index2 *imageData->bytesPerLine) +(index *4);
    
rx= (imageData->data[index3]&0xFF)<<16;
    
gx= (imageData->data[index3 +1]&0xFF)<<8;
    
bx= (imageData->data[index3 +2]&0xFF);
    

                        if(rx != 0 || gx != 0 || bx != 0)
                        
                                    {
                                    imageData->data[index3]= static_cast<int8_t>(r);
    
imageData->data[index3 +1]= static_cast<int8_t>(g);
    
imageData->data[index3 +2]= static_cast<int8_t>(b);
    

                                    }
                                
}

}


                                    }
                                
}


    auto ImageModifierUtil::changeColor(Image* unusedOriginalImage, Image* image, int32_t imageIndex, BasicColor* basicColor) -> void{

                        if(this->features->isFeature(OpenGLFeatureFactory::getInstance()->OPENGL))
                        
                                    {
                                    
                        if(image->getType() >= OpenGLESImage::TYPE)
                        
                                    {
                                    
    OpenGLESImage* openGLESImage = SwtOpenGLESImageBridge::getOpenGLESImage(image);;
    
openGLESImage->imageProcessor= ModifierOpenGLESImageProcessor::getInstance();
    
openGLESImage->openGLESImageProperties->redf= basicColor->getRedComponent();
    
openGLESImage->openGLESImageProperties->greenf= basicColor->getGreenComponent();
    
openGLESImage->openGLESImageProperties->bluef= basicColor->getBlueComponent();
    



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return ;

                                    }
                                

                                    }
                                

    EclipseImage* newBufferedImage;;
    

                        if(image->isMutable())
                        
                                    {
                                    
    SwtMutableImage* swtImage = dynamic_cast<SwtMutableImage*>(image);;
    
newBufferedImage= dynamic_cast<EclipseImage*>(swtImage->getImage());
    

                                    }
                                
                        else {
                            
    SwtImmutableImage* swtImage = dynamic_cast<SwtImmutableImage*>(image);;
    
newBufferedImage= dynamic_cast<EclipseImage*>(swtImage->getImage());
    

                        }
                            

    float MAX = 255;;
    

    float r = (static_cast<float>(basicColor->red)) /MAX;;
    

    float g = (static_cast<float>(basicColor->green)) /MAX;;
    

    float b = (static_cast<float>(basicColor->blue)) /MAX;;
    

    int32_t rx= 0;;
    

    int32_t gx= 0;;
    

    int32_t bx= 0;;
    

    EclipseImageData* imageData = newBufferedImage->getImageData();;
    

                        if(imageData->depth == 24)
                        
                                    {
                                    
    int32_t size = imageData->data.size();;
    



        
                        for (
    int32_t index = 0;index < size; index += 4)
        {
rx= (imageData->data[index]&0xFF)<<16;
    
gx= (imageData->data[index +1]&0xFF)<<8;
    
bx= (imageData->data[index +2]&0xFF);
    
rx *= r;
    
gx *= g;
    
bx *= b;
    
imageData->data[index]= static_cast<int8_t>(rx);
    
imageData->data[index +1]= static_cast<int8_t>(gx);
    
imageData->data[index +2]= static_cast<int8_t>(bx);
    
}


                                    }
                                
}


    auto ImageModifierUtil::setAlpha(Image* unusedOriginalImage, Image* image, int32_t imageIndex, int32_t alphaInt) -> void{

                        if(this->features->isFeature(OpenGLFeatureFactory::getInstance()->OPENGL))
                        
                                    {
                                    
                        if(image->getType() >= OpenGLESImage::TYPE)
                        
                                    {
                                    
    OpenGLESImage* openGLESImage = SwtOpenGLESImageBridge::getOpenGLESImage(image);;
    
openGLESImage->imageProcessor= ModifierOpenGLESImageProcessor::getInstance();
    
openGLESImage->openGLESImageProperties->alphaf= (static_cast<float>(alphaInt)) /255;
    



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return ;

                                    }
                                

                                    }
                                
this->setAlphaSWT(image, alphaInt);
    
}


    auto ImageModifierUtil::setAlphaSWT(Image* image, int32_t alphaInt) -> void{

    int8_t alpha = static_cast<int8_t>(alphaInt);;
    

    EclipseImage* newBufferedImage;;
    

                        if(image->isMutable())
                        
                                    {
                                    
    SwtMutableImage* swtImage = dynamic_cast<SwtMutableImage*>(image);;
    
newBufferedImage= dynamic_cast<EclipseImage*>(swtImage->getImage());
    

                                    }
                                
                        else {
                            
    SwtImmutableImage* swtImage = dynamic_cast<SwtImmutableImage*>(image);;
    
newBufferedImage= dynamic_cast<EclipseImage*>(swtImage->getImage());
    

                        }
                            
newBufferedImage->getImageData()->alpha= alpha;
    
}


    auto ImageModifierUtil::getImageArray(std::vector<Image*> originalImageArray) -> std::vector<Image*>{

        try {
            
    std::vector<Image*> newImageArray = std::vector<Image*>(originalImageArray.size());;
    

    int32_t size = newImageArray.size();;
    

    Image* originalImage;;
    



        
                        for (
    int32_t index = 0;index < size; index++)
        {
originalImage= originalImageArray[index];
    

    Image* image = this->imageCopyUtil->createImage(originalImage);;
    
newImageArray[index]= image;
    
}




                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return newImageArray;

                //: 
} catch(Exception& e) 
            {

    CommonStrings* commonStrings = CommonStrings::getInstance();;
    
PreLogUtil::putOE(commonStrings->EXCEPTION, this, "getImageArray", &e);
    



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return originalImageArray;
}

}


    auto ImageModifierUtil::handleImage(std::vector<Image*> imageArray, int32_t index, Image* image) -> void{
}


    auto ImageModifierUtil::reset() -> void{
}




        #endif //ORG_ALLBINARY_MEDIA_IMAGE_IMAGEMODIFIERUTIL_CPP
