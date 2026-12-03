
        /*
                * 
                *  AllBinary Open License Version 1
                *  Copyright (c) 2023 AllBinary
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
        



        #ifndef ORG_ALLBINARY_MEDIA_IMAGE_IMAGEJ2MESCALEUTIL_CPP
        #define ORG_ALLBINARY_MEDIA_IMAGE_IMAGEJ2MESCALEUTIL_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/media/image/ImageJ2MEScaleUtil.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
#include <javax/microedition/lcdui/Image.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        
auto ImageJ2MEScaleUtil::instance_owner() -> ImageJ2MEScaleUtil* { static std::unique_ptr<ImageJ2MEScaleUtil> value(new ImageJ2MEScaleUtil()); return value.get(); }
ImageJ2MEScaleUtil* ImageJ2MEScaleUtil::instance = ImageJ2MEScaleUtil::instance_owner();

    auto ImageJ2MEScaleUtil::getInstance() -> ImageJ2MEScaleUtil*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return ImageJ2MEScaleUtil::instance;
}


ImageJ2MEScaleUtil::ImageJ2MEScaleUtil(){
}


                //@Throws(Exception.constructor)
            
    auto ImageJ2MEScaleUtil::scaleArray(std::vector<Image*> images, int32_t width, int32_t height) -> std::vector<Image*>{

    std::vector<Image*> scaledImages = std::vector<Image*>(images.size());;
    



        
                        for (
    int32_t index = images.size();--index >= 0; )
        {
scaledImages[index]= this->scale(images[index], width, height);
    
}




                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return scaledImages;
}


                //@Throws(Exception.constructor)
            
    auto ImageJ2MEScaleUtil::scale(Image* image, int32_t width, int32_t height) -> Image*{

    int32_t sourceWidth = image->getWidth();;
    

    int32_t sourceHeight = image->getHeight();;
    

    std::vector<int32_t> originalData = std::vector<int32_t>(image->getWidth() *image->getHeight());;
    
image->getRGB(originalData, int32_t(0), image->getWidth(), int32_t(0), int32_t(0), image->getWidth(), image->getHeight());
    

    std::vector<int32_t> scaledData = std::vector<int32_t>(width *height);;
    

    int32_t heightRatioFactor = (8 *sourceHeight) /height;;
    

    int32_t widthRatioFactor = (8 *sourceWidth) /width;;
    

    int32_t scaledIndex = scaledData.size() -1;;
    

    int32_t dx= 0;;
    

    int32_t dy= 0;;
    



        
                        for (
    int32_t index = height;--index >= 0; )
        {
dy= (index *heightRatioFactor)>>3;
    



        
                        for (
    int32_t index2 = width;--index2 >= 0; )
        {
dx= (index2 *widthRatioFactor)>>3;
    
scaledData[scaledIndex--]= originalData[(sourceWidth *dy) +dx];
    
}

}


    Image* scaledImage = Image::createRGBImage(scaledData, width, height, true);;
    



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return scaledImage;
}




        #endif //ORG_ALLBINARY_MEDIA_IMAGE_IMAGEJ2MESCALEUTIL_CPP
