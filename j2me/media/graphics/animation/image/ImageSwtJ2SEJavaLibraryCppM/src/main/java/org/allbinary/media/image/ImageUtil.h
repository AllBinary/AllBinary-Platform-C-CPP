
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
        



        #ifndef ORG_ALLBINARY_MEDIA_IMAGE_IMAGEUTIL_H
        #define ORG_ALLBINARY_MEDIA_IMAGE_IMAGEUTIL_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
class EclipseSWT;
class EclipseCanvas;
class EclipseComposite;
class EclipseGC;
class EclipseImageData;
class LogUtil;
class CommonSeps;
class CommonStrings;
class StringMaker;
class CommonLabels;
class EclipsePaintEvent;
class EclipsePaintListener;
class EclipseTransform;
class EclipseDisplay;
class BareMain;
class EclipseImage;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        
                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class ImageUtil
            : public virtual Object
             {

    private: static ImageUtil* instance_owner();
    private: static ImageUtil* instance;

    public: static ImageUtil* getInstance();

    /*protected*/ public: LogUtil* logUtil;

    private: CommonStrings* commonStrings;

    private: CommonSeps* commonSeps;

    private: std::string IIOIMAGE_POOL_NAME = "IIOIMAGE_POOL_NAME";

    private: const std::string CREATE_BUFFERED_IMAGE = "createBufferedImage";

private: ImageUtil();

    public: EclipseImage* create(int32_t width, int32_t height);

                //@Throws(Exception.constructor)
            
    public: std::vector<EclipseImage*> createBufferedImage(std::vector<EclipseImage*> bufferedImageArray, int32_t percent, bool scale);

                //@Throws(Exception.constructor)
            
    public: std::vector<EclipseImage*> createBufferedImage2(std::vector<EclipseImage*> bufferedImageArray, float percent, bool scale);

                //@Throws(Exception.constructor)
            
    public: std::vector<EclipseImage*> createBufferedImage3(std::vector<EclipseImage*> bufferedImageArray, int32_t width, int32_t height, bool scale);

                //@Throws(Exception.constructor)
            
    public: EclipseImage* createBufferedImage4(EclipseImage* bufferedImage, int32_t newWidth, int32_t newHeight);

                //@Throws(Exception.constructor)
            
    public: EclipseImage* createBufferedImage5(EclipseImage* bufferedImage, int32_t newWidth, int32_t newHeight, bool scale);

                //@Throws(Exception.constructor)
            
    public: EclipseImage* createBufferedImage6(EclipseImage* bufferedImage, int32_t newWidth, int32_t newHeight, bool scale, bool allowTranslate);

    public: EclipseCanvas* drawTransformedImage(EclipseImage* image, EclipseComposite* parent, int32_t dx, int32_t dy, int32_t width, int32_t height);

    public: std::string toString(EclipseImage* bufferedImage);

};

            


        #endif //ORG_ALLBINARY_MEDIA_IMAGE_IMAGEUTIL_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_MEDIA_IMAGE_IMAGEUTIL_H_COMPLETE)
        #define ORG_ALLBINARY_MEDIA_IMAGE_IMAGEUTIL_H_COMPLETE
        #if __has_include(<org/eclipse/swt/EclipseSWT.h>)
#include <org/eclipse/swt/EclipseSWT.h>
#endif
#if __has_include(<org/eclipse/swt/widgets/EclipseCanvas.h>)
#include <org/eclipse/swt/widgets/EclipseCanvas.h>
#endif
#if __has_include(<org/eclipse/swt/widgets/EclipseComposite.h>)
#include <org/eclipse/swt/widgets/EclipseComposite.h>
#endif
#if __has_include(<org/eclipse/swt/graphics/EclipseGC.h>)
#include <org/eclipse/swt/graphics/EclipseGC.h>
#endif
#if __has_include(<org/eclipse/swt/graphics/EclipseImageData.h>)
#include <org/eclipse/swt/graphics/EclipseImageData.h>
#endif
#if __has_include(<org/allbinary/logic/communication/log/LogUtil.h>)
#include <org/allbinary/logic/communication/log/LogUtil.h>
#endif
#if __has_include(<org/allbinary/string/CommonSeps.h>)
#include <org/allbinary/string/CommonSeps.h>
#endif
#if __has_include(<org/allbinary/string/CommonStrings.h>)
#include <org/allbinary/string/CommonStrings.h>
#endif
#if __has_include(<org/allbinary/logic/string/StringMaker.h>)
#include <org/allbinary/logic/string/StringMaker.h>
#endif
#if __has_include(<org/allbinary/string/CommonLabels.h>)
#include <org/allbinary/string/CommonLabels.h>
#endif
#if __has_include(<org/eclipse/swt/events/EclipsePaintEvent.h>)
#include <org/eclipse/swt/events/EclipsePaintEvent.h>
#endif
#if __has_include(<org/eclipse/swt/events/EclipsePaintListener.h>)
#include <org/eclipse/swt/events/EclipsePaintListener.h>
#endif
#if __has_include(<org/eclipse/swt/graphics/EclipseTransform.h>)
#include <org/eclipse/swt/graphics/EclipseTransform.h>
#endif
#if __has_include(<org/eclipse/swt/widgets/EclipseDisplay.h>)
#include <org/eclipse/swt/widgets/EclipseDisplay.h>
#endif
#if __has_include(<org/microemu/app/BareMain.h>)
#include <org/microemu/app/BareMain.h>
#endif
#if __has_include(<org/eclipse/swt/graphics/EclipseImage.h>)
#include <org/eclipse/swt/graphics/EclipseImage.h>
#endif

        #endif
    
