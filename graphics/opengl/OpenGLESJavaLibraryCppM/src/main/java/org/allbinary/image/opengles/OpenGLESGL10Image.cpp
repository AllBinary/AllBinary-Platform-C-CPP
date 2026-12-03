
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
        



        #ifndef ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL10IMAGE_CPP
        #define ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL10IMAGE_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/image/opengles/OpenGLESGL10Image.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
#include <java/nio/ByteBuffer.h>

      
#include <java/nio/ByteOrder.h>

      
#include <java/nio/FloatBuffer.h>

      
#include <javax/microedition/khronos/opengles/GL.h>

      
#include <javax/microedition/khronos/opengles/GL10.h>

      
#include <javax/microedition/lcdui/Image.h>

      
#include <org/allbinary/graphics/displayable/DisplayInfoSingleton.h>

      
#include <org/allbinary/graphics/opengles/OpenGLLogUtil.h>

      
#include <org/allbinary/opengles/GLUtil.h>

      
#include <org/allbinary/platform/graphics/PlatformBitmapBaseFactory.h>

      
#include <org/allbinary/platform/opengles/PlatformTextureBaseFactory.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/image/opengles/OpenGLESImage.h")
#include "org/allbinary/image/opengles/OpenGLESImage.h"
#elif __has_include("OpenGLESImage.h")
#include "OpenGLESImage.h"
#endif
#if __has_include("org/allbinary/image/opengles/OpenGLESImageDraw.h")
#include "org/allbinary/image/opengles/OpenGLESImageDraw.h"
#elif __has_include("OpenGLESImageDraw.h")
#include "OpenGLESImageDraw.h"
#endif
#if __has_include("org/allbinary/image/opengles/OpenGLESImageProperties.h")
#include "org/allbinary/image/opengles/OpenGLESImageProperties.h"
#elif __has_include("OpenGLESImageProperties.h")
#include "OpenGLESImageProperties.h"
#endif
#if __has_include("org/allbinary/image/opengles/OpenGLESImageProcessor.h")
#include "org/allbinary/image/opengles/OpenGLESImageProcessor.h"
#elif __has_include("OpenGLESImageProcessor.h")
#include "OpenGLESImageProcessor.h"
#endif


OpenGLESGL10Image::OpenGLESGL10Image(Image* image, PlatformBitmapBaseFactory* bitmapFactory, PlatformTextureBaseFactory* textureFactory) : OpenGLESImage(image, bitmapFactory, textureFactory), textureVertexFloatBuffer(ByteBuffer::allocateDirect(4 *4 *2)->order(ByteOrder::nativeOrder())->asFloatBuffer()), realOpenGLESImageDraw([&]() {
    static thread_local OpenGLESGL10Image* anonymousOuter0 = nullptr;
    anonymousOuter0 = this;
    class Anonymous0 : public OpenGLESImageDraw {
    public:
    using OpenGLESImageDraw::OpenGLESImageDraw;
    OpenGLESGL10Image* outer = anonymousOuter0;

    GLUtil* glUtil = GLUtil::getInstance();
    DisplayInfoSingleton* displayInfoSingleton = DisplayInfoSingleton::getInstance();
    FloatBuffer* textureVertexFloatBuffer = outer->textureVertexFloatBuffer;
    std::vector<float> regionTextureRectangleFloatArray = std::vector<float>(8);
    FloatBuffer* regionTextureVertexFloatBuffer = ByteBuffer::allocateDirect(4 *4 *2)->order(ByteOrder::nativeOrder())->asFloatBuffer();
    std::vector<float> regionRectangleFloatArray = {
                                //Otherwise - values - DoubleLiteralExpr

                                //Otherwise - values - DoubleLiteralExpr

                                //Otherwise - values - DoubleLiteralExpr

                                //Otherwise - values - DoubleLiteralExpr

                                //Otherwise - values - DoubleLiteralExpr

                                //Otherwise - values - DoubleLiteralExpr

                                //Otherwise - values - DoubleLiteralExpr

                                //Otherwise - values - DoubleLiteralExpr

                                //Otherwise - values - DoubleLiteralExpr

                                //Otherwise - values - DoubleLiteralExpr

                                //Otherwise - values - DoubleLiteralExpr

                                //Otherwise - values - DoubleLiteralExpr
};
    FloatBuffer* regionRectangleVertexFloatBuffer = ByteBuffer::allocateDirect(4 *4 *3)->order(ByteOrder::nativeOrder())->asFloatBuffer();
    OpenGLESImageProperties* openGLESImageProperties = outer->openGLESImageProperties;
    public: void drawRegion(GL10* gl, int32_t viewHeight, float x_src, float y_src, float width, float height, int32_t x, int32_t y, int32_t z){

    int32_t imageWidth = outer->getWidth();;
    

    int32_t imageHeight = outer->getHeight();;
    
this->regionRectangleFloatArray[7]= viewHeight;
    
this->regionRectangleFloatArray[1]= this->regionRectangleFloatArray[7] -height;
    
this->regionRectangleFloatArray[3]= width;
    
this->regionRectangleFloatArray[4]= this->regionRectangleFloatArray[1];
    
this->regionRectangleFloatArray[9]= this->regionRectangleFloatArray[3];
    
this->regionRectangleFloatArray[10]= this->regionRectangleFloatArray[7];
    
this->regionTextureRectangleFloatArray[0]= x_src /imageWidth;
    
this->regionTextureRectangleFloatArray[1]= (y_src +height) /imageHeight;
    
this->regionTextureRectangleFloatArray[2]= (x_src +width) /imageWidth;
    
this->regionTextureRectangleFloatArray[3]= this->regionTextureRectangleFloatArray[1];
    
this->regionTextureRectangleFloatArray[4]= this->regionTextureRectangleFloatArray[0];
    
this->regionTextureRectangleFloatArray[5]= y_src /imageHeight;
    
this->regionTextureRectangleFloatArray[6]= this->regionTextureRectangleFloatArray[2];
    
this->regionTextureRectangleFloatArray[7]= this->regionTextureRectangleFloatArray[5];
    

    float u_center = (this->regionTextureRectangleFloatArray[0] +this->regionTextureRectangleFloatArray[2]) /2.0;;
    

    float v_center = (this->regionTextureRectangleFloatArray[5] +this->regionTextureRectangleFloatArray[1]) /2.0;;
    
this->glUtil->rotateUVs(this->regionTextureRectangleFloatArray,  -this->openGLESImageProperties->angle, u_center, v_center);
    
gl->glPushMatrix();
    

    OpenGLESImageProcessor* imageProcessor = outer->imageProcessor;;
    
outer->openGLESImageTranslate->translate(gl, outer, x,  -y);
    
imageProcessor->scale(gl, this->openGLESImageProperties->scaleX, this->openGLESImageProperties->scaleY);
    
imageProcessor->colorMask(gl, this->openGLESImageProperties->redf, this->openGLESImageProperties->greenf, this->openGLESImageProperties->bluef, this->openGLESImageProperties->alphaf);
    
outer->openGLESImageTranslate->translate2(gl, outer);
    
this->regionRectangleVertexFloatBuffer->put(this->regionRectangleFloatArray);
    
this->glUtil->position(this->regionRectangleVertexFloatBuffer, 0);
    
gl->glVertexPointer(3, GL10::GL_FLOAT, 0, this->regionRectangleVertexFloatBuffer);
    
gl->glEnableClientState(GL10::GL_VERTEX_ARRAY);
    
gl->glEnable(GL10::GL_TEXTURE_2D);
    
gl->glBindTexture(GL10::GL_TEXTURE_2D, this->openGLESImageProperties->textureID);
    
gl->glEnableClientState(GL10::GL_TEXTURE_COORD_ARRAY);
    
this->regionTextureVertexFloatBuffer->put(this->regionTextureRectangleFloatArray);
    
this->glUtil->position(this->regionTextureVertexFloatBuffer, 0);
    
gl->glTexCoordPointer(2, GL10::GL_FLOAT, 0, this->regionTextureVertexFloatBuffer);
    
gl->glDrawArrays(GL10::GL_TRIANGLE_STRIP, 0, 4);
    
gl->glDisableClientState(GL10::GL_VERTEX_ARRAY);
    
gl->glDisableClientState(GL10::GL_TEXTURE_COORD_ARRAY);
    
gl->glDisable(GL10::GL_TEXTURE_2D);
    
gl->glPopMatrix();
    
}

    public: void draw(GL10* gl, int32_t x, int32_t y, int32_t z){

    int32_t width = outer->getWidth();;
    

    int32_t height = outer->getHeight();;
    
this->regionRectangleFloatArray[7]= this->displayInfoSingleton->getLastHeight();
    
this->regionRectangleFloatArray[1]= this->regionRectangleFloatArray[7] -height;
    
this->regionRectangleFloatArray[3]= width;
    
this->regionRectangleFloatArray[4]= this->regionRectangleFloatArray[1];
    
this->regionRectangleFloatArray[9]= this->regionRectangleFloatArray[3];
    
this->regionRectangleFloatArray[10]= this->regionRectangleFloatArray[7];
    
this->regionTextureRectangleFloatArray[0]= 0;
    
this->regionTextureRectangleFloatArray[1]= 1;
    
this->regionTextureRectangleFloatArray[2]= 1;
    
this->regionTextureRectangleFloatArray[3]= 1;
    
this->regionTextureRectangleFloatArray[4]= 0;
    
this->regionTextureRectangleFloatArray[5]= 0;
    
this->regionTextureRectangleFloatArray[6]= 1;
    
this->regionTextureRectangleFloatArray[7]= 0;
    
gl->glPushMatrix();
    
outer->openGLESImageTranslate->translate(gl, outer, x,  -y);
    

    OpenGLESImageProcessor* imageProcessor = outer->imageProcessor;;
    
imageProcessor->scale(gl, this->openGLESImageProperties->scaleX, this->openGLESImageProperties->scaleY);
    
imageProcessor->colorMask(gl, this->openGLESImageProperties->redf, this->openGLESImageProperties->greenf, this->openGLESImageProperties->bluef, this->openGLESImageProperties->alphaf);
    
outer->openGLESImageTranslate->translate2(gl, outer);
    
this->regionRectangleVertexFloatBuffer->put(this->regionRectangleFloatArray);
    
this->glUtil->position(this->regionRectangleVertexFloatBuffer, 0);
    
gl->glVertexPointer(3, GL10::GL_FLOAT, 0, this->regionRectangleVertexFloatBuffer);
    
gl->glEnableClientState(GL10::GL_VERTEX_ARRAY);
    
gl->glEnable(GL10::GL_TEXTURE_2D);
    
gl->glBindTexture(GL10::GL_TEXTURE_2D, this->openGLESImageProperties->textureID);
    
gl->glEnableClientState(GL10::GL_TEXTURE_COORD_ARRAY);
    
this->glUtil->rotateUVs(this->regionTextureRectangleFloatArray,  -this->openGLESImageProperties->angle, 0.5, 0.5);
    
this->glUtil->position(this->textureVertexFloatBuffer, 0);
    
this->textureVertexFloatBuffer->put(this->regionTextureRectangleFloatArray);
    
this->glUtil->position(this->textureVertexFloatBuffer, 0);
    
gl->glTexCoordPointer(2, GL10::GL_FLOAT, 0, this->textureVertexFloatBuffer);
    
gl->glDrawArrays(GL10::GL_TRIANGLE_STRIP, 0, 4);
    
gl->glDisableClientState(GL10::GL_VERTEX_ARRAY);
    
gl->glDisableClientState(GL10::GL_TEXTURE_COORD_ARRAY);
    
gl->glDisable(GL10::GL_TEXTURE_2D);
    
gl->glPopMatrix();
    
}

    };
    return new Anonymous0();
}()), openGLESImageDraw(OpenGLESImageDraw::getInstance()){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
this->initVertices();
    
}


    auto OpenGLESGL10Image::initVertices() -> void{
this->textureVertexFloatBuffer->put(0);
    
this->textureVertexFloatBuffer->put(1);
    
this->textureVertexFloatBuffer->put(1);
    
this->textureVertexFloatBuffer->put(1);
    
this->textureVertexFloatBuffer->put(0);
    
this->textureVertexFloatBuffer->put(0);
    
this->textureVertexFloatBuffer->put(1);
    
this->textureVertexFloatBuffer->put(0);
    
this->textureVertexFloatBuffer->rewind();
    
}


    auto OpenGLESGL10Image::set(GL* gl) -> void{

    GL10* gl10 = dynamic_cast<GL10*>(gl);;
    

                        if(OpenGLESImage::initTexture(gl10))
                        
                                    {
                                    this->textureFactory->load(gl10, GL10::GL_TEXTURE_2D, 0, this, 0, true);
    
gl10->glDisable(GL10::GL_TEXTURE_2D);
    
this->openGLESImageDraw= this->realOpenGLESImageDraw;
    
OpenGLLogUtil::getInstance()->logError(gl10, this);
    

                                    }
                                
}


    auto OpenGLESGL10Image::drawRegion(GL10* gl, int32_t viewHeight, float x_src, float y_src, float width, float height, int32_t x, int32_t y, int32_t z) -> void{
this->openGLESImageDraw->drawRegion(gl, viewHeight, x_src, y_src, width, height, x, y, z);
    
}


    auto OpenGLESGL10Image::draw(GL10* gl, int32_t x, int32_t y, int32_t z) -> void{
this->openGLESImageDraw->draw(gl, x, y, z);
    
}




        #endif //ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL10IMAGE_CPP
