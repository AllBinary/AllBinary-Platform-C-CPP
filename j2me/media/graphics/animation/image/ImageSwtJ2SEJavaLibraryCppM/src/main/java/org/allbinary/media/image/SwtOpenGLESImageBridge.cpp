
        /* Generated Code Do Not Modify */
        



        #ifndef ORG_ALLBINARY_MEDIA_IMAGE_SWTOPENGLESIMAGEBRIDGE_CPP
        #define ORG_ALLBINARY_MEDIA_IMAGE_SWTOPENGLESIMAGEBRIDGE_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/media/image/SwtOpenGLESImageBridge.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
#include <javax/microedition/lcdui/Image.h>

      
#include <org/allbinary/graphics/opengles/OpenGLUtil.h>

      
#include <org/allbinary/image/opengles/OpenGLESImage.h>

      
#include <org/allbinary/image/opengles/OpenGLESImageExclusionUtil.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        // Shares image operations between the SWT and OpenGL implementations. 

SwtOpenGLESImageBridge::SwtOpenGLESImageBridge(){
}


    auto SwtOpenGLESImageBridge::addImage(OpenGLUtil* util, Image* image) -> Image*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return util->addImage(image);;
}


    auto SwtOpenGLESImageBridge::isCustomScaling(OpenGLESImageExclusionUtil* util, Image* image) -> bool{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return util->isCustomScaling(image);;
}


    auto SwtOpenGLESImageBridge::getOpenGLESImage(Image* image) -> OpenGLESImage*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return dynamic_cast<OpenGLESImage*>(image);
}


    auto SwtOpenGLESImageBridge::getBitmapImage(OpenGLESImage* image) -> Image*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return image->openGLBitmap->getImage();;
}


    auto SwtOpenGLESImageBridge::asImage(OpenGLESImage* image) -> Image*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return image;
}




        #endif //ORG_ALLBINARY_MEDIA_IMAGE_SWTOPENGLESIMAGEBRIDGE_CPP
