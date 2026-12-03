
        /* Generated Code Do Not Modify */
        



        #ifndef ORG_ALLBINARY_GRAPHICS_OPENGLBITMAPFACTORY_CPP
        #define ORG_ALLBINARY_GRAPHICS_OPENGLBITMAPFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/graphics/OpenGLBitmapFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
#include <java/io/IOException.h>

      
#include <java/io/InputStream.h>

      
#include <javax/microedition/lcdui/Image.h>

      
#include <org/allbinary/logic/NullUtil.h>

      
#include <org/allbinary/platform/graphics/PlatformBitmapBase.h>

      
#include <org/allbinary/platform/graphics/PlatformBitmapBaseFactory.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/graphics/OpenGLBitmapConfig.h")
#include "org/allbinary/graphics/OpenGLBitmapConfig.h"
#elif __has_include("OpenGLBitmapConfig.h")
#include "OpenGLBitmapConfig.h"
#endif
#if __has_include("org/allbinary/graphics/OpenGLBitmap.h")
#include "org/allbinary/graphics/OpenGLBitmap.h"
#elif __has_include("OpenGLBitmap.h")
#include "OpenGLBitmap.h"
#endif


OpenGLBitmapFactory::OpenGLBitmapFactory() : ARGB_8888(new OpenGLBitmapConfig(NullUtil::getInstance()->NULL_OBJECT)) {
        }
        auto OpenGLBitmapFactory::instance_owner() -> OpenGLBitmapFactory* { static std::unique_ptr<OpenGLBitmapFactory> value(new OpenGLBitmapFactory()); return value.get(); }
OpenGLBitmapFactory* OpenGLBitmapFactory::instance = OpenGLBitmapFactory::instance_owner();

    auto OpenGLBitmapFactory::getInstance() -> OpenGLBitmapFactory*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return OpenGLBitmapFactory::instance;
}


    auto OpenGLBitmapFactory::createBitmap(int32_t width, int32_t height, OpenGLBitmapConfig* config) -> OpenGLBitmap*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new OpenGLBitmap(NullUtil::getInstance()->NULL_OBJECT);
}


                //@Throws(IOException.constructor)
            
    auto OpenGLBitmapFactory::decodeStream(InputStream* inputStream) -> OpenGLBitmap*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new OpenGLBitmap(NullUtil::getInstance()->NULL_OBJECT);
}


    auto OpenGLBitmapFactory::createBitmap(Image* image) -> PlatformBitmapBase*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new OpenGLBitmap(NullUtil::getInstance()->NULL_OBJECT);
}




        #endif //ORG_ALLBINARY_GRAPHICS_OPENGLBITMAPFACTORY_CPP
