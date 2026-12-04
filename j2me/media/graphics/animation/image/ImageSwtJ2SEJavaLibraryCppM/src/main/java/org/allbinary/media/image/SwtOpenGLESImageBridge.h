
        /* Generated Code Do Not Modify */
        



        #ifndef ORG_ALLBINARY_MEDIA_IMAGE_SWTOPENGLESIMAGEBRIDGE_H
        #define ORG_ALLBINARY_MEDIA_IMAGE_SWTOPENGLESIMAGEBRIDGE_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
class Image;
class OpenGLUtil;
class OpenGLESImage;
class OpenGLESImageExclusionUtil;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        
                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        // Shares image operations between the SWT and OpenGL implementations. 
class SwtOpenGLESImageBridge
            : public virtual Object
             {

    public: static Image* addImage(OpenGLUtil* util, Image* image);

    public: static bool isCustomScaling(OpenGLESImageExclusionUtil* util, Image* image);

    public: static OpenGLESImage* getOpenGLESImage(Image* image);

    public: static Image* getBitmapImage(OpenGLESImage* image);

    public: static Image* asImage(OpenGLESImage* image);

private: SwtOpenGLESImageBridge();

};

            


        #endif //ORG_ALLBINARY_MEDIA_IMAGE_SWTOPENGLESIMAGEBRIDGE_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_MEDIA_IMAGE_SWTOPENGLESIMAGEBRIDGE_H_COMPLETE)
        #define ORG_ALLBINARY_MEDIA_IMAGE_SWTOPENGLESIMAGEBRIDGE_H_COMPLETE
        #if __has_include(<javax/microedition/lcdui/Image.h>)
#include <javax/microedition/lcdui/Image.h>
#endif
#if __has_include(<org/allbinary/graphics/opengles/OpenGLUtil.h>)
#include <org/allbinary/graphics/opengles/OpenGLUtil.h>
#endif
#if __has_include(<org/allbinary/image/opengles/OpenGLESImage.h>)
#include <org/allbinary/image/opengles/OpenGLESImage.h>
#endif
#if __has_include(<org/allbinary/image/opengles/OpenGLESImageExclusionUtil.h>)
#include <org/allbinary/image/opengles/OpenGLESImageExclusionUtil.h>
#endif

        #endif
    
