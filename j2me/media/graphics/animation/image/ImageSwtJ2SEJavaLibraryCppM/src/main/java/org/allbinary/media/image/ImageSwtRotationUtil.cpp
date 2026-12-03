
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
        



        #ifndef ORG_ALLBINARY_MEDIA_IMAGE_IMAGESWTROTATIONUTIL_CPP
        #define ORG_ALLBINARY_MEDIA_IMAGE_IMAGESWTROTATIONUTIL_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/media/image/ImageSwtRotationUtil.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
#include <org/allbinary/game/configuration/feature/Features.h>

      
#include <org/allbinary/game/configuration/feature/GameFeatureFactory.h>

      
#include <org/allbinary/logic/communication/log/LogUtil.h>

      
#include <org/allbinary/string/CommonStrings.h>

      
#include <org/eclipse/swt/EclipseSWT.h>

      
#include <org/eclipse/swt/graphics/EclipseGC.h>

      
#include <org/eclipse/swt/graphics/EclipseImageData.h>

      
#include <org/eclipse/swt/graphics/EclipseImage.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/media/image/ImageUtil.h")
#include "org/allbinary/media/image/ImageUtil.h"
#elif __has_include("ImageUtil.h")
#include "ImageUtil.h"
#endif

auto ImageSwtRotationUtil::instance_owner() -> ImageSwtRotationUtil* { static std::unique_ptr<ImageSwtRotationUtil> value(new ImageSwtRotationUtil()); return value.get(); }
ImageSwtRotationUtil* ImageSwtRotationUtil::instance = ImageSwtRotationUtil::instance_owner();

    auto ImageSwtRotationUtil::getInstance() -> ImageSwtRotationUtil*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return ImageSwtRotationUtil::instance;
}


ImageSwtRotationUtil::ImageSwtRotationUtil() : logUtil(LogUtil::getInstance()), commonStrings(CommonStrings::getInstance()), imageUtil(ImageUtil::getInstance()), gameFeatureFactory(GameFeatureFactory::getInstance()), features(Features::getInstance()){
}


    auto ImageSwtRotationUtil::getRotatedImage(EclipseImage* bufferedImage, int32_t totalAngle) -> EclipseImage*{

                        if(!this->features->isFeature(this->gameFeatureFactory->POST_IMAGE_LOADING_MODIFICATION))
                        
                                    {
                                    this->logUtil->putF(this->NO_COPY, this, this->commonStrings->CONSTRUCTOR);
    



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return bufferedImage;

                                    }
                                



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return bufferedImage;
}


    auto ImageSwtRotationUtil::getRotatedImage2(EclipseImage* bufferedImage, EclipseImage* newBufferedImage, EclipseGC* gc, float angle) -> EclipseImage*{

                        if(!this->features->isFeature(this->gameFeatureFactory->POST_IMAGE_LOADING_MODIFICATION))
                        
                                    {
                                    this->logUtil->putF(this->NO_COPY, this, this->commonStrings->CONSTRUCTOR);
    



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return bufferedImage;

                                    }
                                



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return bufferedImage;
}


    auto ImageSwtRotationUtil::rotateImage(EclipseImage* originalSwtImage, EclipseImage* newSwtImage, EclipseGC* gc, int32_t totalAngle) -> EclipseImage*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return this->getRotatedImage2(originalSwtImage, newSwtImage, gc, totalAngle);;
}


    auto ImageSwtRotationUtil::getRotatedImageSWT(EclipseImage* bufferedImage, EclipseImage* newSwtImage, EclipseGC* gc, int32_t totalAngle) -> EclipseImage*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return this->getRotatedImage2(bufferedImage, newSwtImage, gc, totalAngle);;
}


    auto ImageSwtRotationUtil::getRotatedImages(EclipseImage* bufferedImage, int32_t numberOfFrames, int32_t totalAngle) -> std::vector<EclipseImage*>{

    std::vector<EclipseImage*> bufferedImageArray = std::vector<EclipseImage*>(numberOfFrames);;
    

    int32_t angle= 0;;
    

    int32_t size = bufferedImageArray.size();;
    



        
                        for (
    int32_t index = 0;index < size; index++)
        {
angle= (totalAngle /size) *index;
    
bufferedImageArray[index]= this->getRotatedImage(bufferedImage, angle);
    
}




                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return bufferedImageArray;
}


    auto ImageSwtRotationUtil::createSpriteImage(std::vector<EclipseImage*> bufferedImageArray) -> EclipseImage*{

    int32_t columns = 9;;
    

    int32_t rows = 0;;
    

    int32_t size = bufferedImageArray.size();;
    

                        if(size < columns)
                        
                                    {
                                    columns= size;
    

                                    }
                                
rows= (size /columns);
    

                        if(size % columns != 0)
                        
                                    {
                                    rows++;
    

                                    }
                                

    EclipseImage* firstBufferedImage = bufferedImageArray[0];;
    

    EclipseImageData* imageData = firstBufferedImage->getImageData();;
    

    EclipseImage* bufferedImage = this->imageUtil->create(imageData->width *columns, imageData->height *rows);;
    

    EclipseGC* gc = new EclipseGC(bufferedImage);;
    
gc->setAntialias(EclipseSWT::ON);
    
gc->setInterpolation(EclipseSWT::HIGH);
    

    int32_t columnIndex = 0;;
    

    int32_t rowIndex = 0;;
    

    EclipseImage* nextBufferedImage;;
    



        
                        for (
    int32_t index = 0;index < size; index++)
        {

                        if(index /9 != 0 && index % 9 == 0)
                        
                                    {
                                    rowIndex++;
    
columnIndex= 0;
    

                                    }
                                
nextBufferedImage= bufferedImageArray[index];
    
imageData= nextBufferedImage->getImageData();
    
gc->drawImage(bufferedImage, int32_t(0), int32_t(0), bufferedImage->getBounds()->width, bufferedImage->getBounds()->height, imageData->width *columnIndex, imageData->height *rowIndex, imageData->width, imageData->height);
    
columnIndex++;
    
}

gc->dispose();
    



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return bufferedImage;
}




        #endif //ORG_ALLBINARY_MEDIA_IMAGE_IMAGESWTROTATIONUTIL_CPP
