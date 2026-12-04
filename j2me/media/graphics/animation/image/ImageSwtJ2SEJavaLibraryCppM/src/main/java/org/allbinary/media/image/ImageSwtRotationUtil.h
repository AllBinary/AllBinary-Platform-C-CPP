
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
        



        #ifndef ORG_ALLBINARY_MEDIA_IMAGE_IMAGESWTROTATIONUTIL_H
        #define ORG_ALLBINARY_MEDIA_IMAGE_IMAGESWTROTATIONUTIL_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
class Features;
class GameFeatureFactory;
class LogUtil;
class CommonStrings;
class EclipseSWT;
class EclipseGC;
class EclipseImageData;
class EclipseImage;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/media/image/ImageUtil.h") && __has_include("ImageUtil.h")
#include "ImageUtil.h"
#else
class ImageUtil;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class ImageSwtRotationUtil
            : public virtual Object
             {

    private: static ImageSwtRotationUtil* instance_owner();
    private: static ImageSwtRotationUtil* instance;

    public: static ImageSwtRotationUtil* getInstance();

    /*protected*/ public: LogUtil* logUtil;

    private: CommonStrings* commonStrings;

    private: ImageUtil* imageUtil;

    private: GameFeatureFactory* gameFeatureFactory;

    private: Features* features;

    private: const std::string NO_COPY = "SWT should not copy images after initial loading as the alpha is not honored";

private: ImageSwtRotationUtil();

    public: EclipseImage* getRotatedImage(EclipseImage* bufferedImage, int32_t totalAngle);

    private: EclipseImage* getRotatedImage2(EclipseImage* bufferedImage, EclipseImage* newBufferedImage, EclipseGC* gc, float angle);

    public: EclipseImage* rotateImage(EclipseImage* originalSwtImage, EclipseImage* newSwtImage, EclipseGC* gc, int32_t totalAngle);

    public: EclipseImage* getRotatedImageSWT(EclipseImage* bufferedImage, EclipseImage* newSwtImage, EclipseGC* gc, int32_t totalAngle);

    public: std::vector<EclipseImage*> getRotatedImages(EclipseImage* bufferedImage, int32_t numberOfFrames, int32_t totalAngle);

    public: EclipseImage* createSpriteImage(std::vector<EclipseImage*> bufferedImageArray);

};

            


        #endif //ORG_ALLBINARY_MEDIA_IMAGE_IMAGESWTROTATIONUTIL_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_MEDIA_IMAGE_IMAGESWTROTATIONUTIL_H_COMPLETE)
        #define ORG_ALLBINARY_MEDIA_IMAGE_IMAGESWTROTATIONUTIL_H_COMPLETE
        #if __has_include(<org/allbinary/game/configuration/feature/Features.h>)
#include <org/allbinary/game/configuration/feature/Features.h>
#endif
#if __has_include(<org/allbinary/game/configuration/feature/GameFeatureFactory.h>)
#include <org/allbinary/game/configuration/feature/GameFeatureFactory.h>
#endif
#if __has_include(<org/allbinary/logic/communication/log/LogUtil.h>)
#include <org/allbinary/logic/communication/log/LogUtil.h>
#endif
#if __has_include(<org/allbinary/string/CommonStrings.h>)
#include <org/allbinary/string/CommonStrings.h>
#endif
#if __has_include(<org/eclipse/swt/EclipseSWT.h>)
#include <org/eclipse/swt/EclipseSWT.h>
#endif
#if __has_include(<org/eclipse/swt/graphics/EclipseGC.h>)
#include <org/eclipse/swt/graphics/EclipseGC.h>
#endif
#if __has_include(<org/eclipse/swt/graphics/EclipseImageData.h>)
#include <org/eclipse/swt/graphics/EclipseImageData.h>
#endif
#if __has_include(<org/eclipse/swt/graphics/EclipseImage.h>)
#include <org/eclipse/swt/graphics/EclipseImage.h>
#endif
#if __has_include("org/allbinary/media/image/ImageUtil.h")
#include "org/allbinary/media/image/ImageUtil.h"
#endif

        #endif
    
