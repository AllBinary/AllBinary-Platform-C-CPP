// Generated Code Do Not Modify
#include "org/allbinary/image/opengles/OpenGLESGL11VBOImage.h"
#include "javax/microedition/khronos/opengles/GL.h"
#include "javax/microedition/khronos/opengles/GL10.h"
#include "javax/microedition/lcdui/Image.h"
#include "org/allbinary/graphics/opengles/OpenGLLogUtil.h"
#include "org/allbinary/graphics/displayable/DisplayInfoSingleton.h"
#include "org/allbinary/opengles/GLUtil.h"
#include "org/allbinary/platform/graphics/PlatformBitmapBaseFactory.h"
#include "org/allbinary/platform/opengles/PlatformTextureBaseFactory.h"
#if __has_include("org/allbinary/image/opengles/OpenGLESImage.h")
#include "org/allbinary/image/opengles/OpenGLESImage.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/OpenGLLogUtil.h")
#include "org/allbinary/graphics/opengles/OpenGLLogUtil.h"
#endif
#if __has_include("org/allbinary/graphics/displayable/DisplayInfoSingleton.h")
#include "org/allbinary/graphics/displayable/DisplayInfoSingleton.h"
#endif








void OpenGLESGL11VBOImage_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void OpenGLESGL11VBOImage_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("OpenGLESGL11VBOImage", "OpenGLESImage");
    java_register_method("OpenGLESGL11VBOImage", "initVertices", (void*) OpenGLESGL11VBOImage_initVertices);
    java_register_method("OpenGLESGL11VBOImage", "set", (void*) OpenGLESGL11VBOImage_set);
    java_register_method("OpenGLESGL11VBOImage", "drawRegion", (void*) OpenGLESGL11VBOImage_drawRegion);
    java_register_method("OpenGLESGL11VBOImage", "draw", (void*) OpenGLESGL11VBOImage_draw);
}

static void OpenGLESGL11VBOImage_initFields(OpenGLESGL11VBOImage* this) {
    this->glUtil = GLUtil_getInstance();
    this->textureVertexFloatBuffer = ByteBuffer_asFloatBuffer(ByteBuffer_order(ByteBuffer_allocateDirect(4 * 4 * 2), ByteOrder_nativeOrder()));
    this->regionRectangleFloatArray = ((float*) java_array_from(sizeof(float), sizeof((float[]){ 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f }) / sizeof(float), (float[]){ 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f }));
    this->regionRectangleVertexFloatBuffer = ByteBuffer_asFloatBuffer(ByteBuffer_order(ByteBuffer_allocateDirect(4 * 4 * 3), ByteOrder_nativeOrder()));
    this->regionTextureRectangleFloatArray = ((float*) java_array_new(sizeof(float), 8));
    this->regionTextureVertexFloatBuffer = ByteBuffer_asFloatBuffer(ByteBuffer_order(ByteBuffer_allocateDirect(4 * 4 * 2), ByteOrder_nativeOrder()));
}


void OpenGLESGL11VBOImage_init(OpenGLESGL11VBOImage* this, Image* image, PlatformBitmapBaseFactory* bitmapFactory, PlatformTextureBaseFactory* textureFactory) {
    OpenGLESGL11VBOImage_register();
        OpenGLESImage_init(&this->base, image, bitmapFactory, textureFactory);
        OpenGLESGL11VBOImage_initFields(this);
        OpenGLESGL11VBOImage_initVertices(this);
        FloatBuffer_put(this->regionRectangleVertexFloatBuffer, FloatBuffer_wrap(this->regionRectangleFloatArray));
        FloatBuffer_put(this->regionTextureVertexFloatBuffer, FloatBuffer_wrap(this->regionTextureRectangleFloatArray));
}

OpenGLESGL11VBOImage* OpenGLESGL11VBOImage_new(Image* image, PlatformBitmapBaseFactory* bitmapFactory, PlatformTextureBaseFactory* textureFactory) {
    OpenGLESGL11VBOImage* this = java_object_alloc(sizeof(OpenGLESGL11VBOImage), "OpenGLESGL11VBOImage");
    OpenGLESGL11VBOImage_init(this, image, bitmapFactory, textureFactory);
    return this;
}


void OpenGLESGL11VBOImage_initVertices(OpenGLESGL11VBOImage* this) {
        FloatBuffer_put(this->textureVertexFloatBuffer, 0.0f);
        FloatBuffer_put(this->textureVertexFloatBuffer, 1.0f);
        FloatBuffer_put(this->textureVertexFloatBuffer, 1.0f);
        FloatBuffer_put(this->textureVertexFloatBuffer, 1.0f);
        FloatBuffer_put(this->textureVertexFloatBuffer, 0.0f);
        FloatBuffer_put(this->textureVertexFloatBuffer, 0.0f);
        FloatBuffer_put(this->textureVertexFloatBuffer, 1.0f);
        FloatBuffer_put(this->textureVertexFloatBuffer, 0.0f);
        FloatBuffer_rewind(this->textureVertexFloatBuffer);
}


void OpenGLESGL11VBOImage_set(OpenGLESGL11VBOImage* this, GL* gl) {
        GL10* gl10 = ((GL10*) gl);
        if (OpenGLESImage_initTexture((&this->base), gl10)) {
            PlatformTextureBaseFactory_load(this->base.textureFactory, gl10, (GL10_staticInit(), GL10_GL_TEXTURE_2D), 0, this, 0, true);
            GL10_glDisable(gl10, (GL10_staticInit(), GL10_GL_TEXTURE_2D));
            OpenGLLogUtil_logError(OpenGLLogUtil_getInstance(), gl10, this);
        }
}


void OpenGLESGL11VBOImage_drawRegion(OpenGLESGL11VBOImage* this, GL10* gl, int32_t viewHeight, float x_src, float y_src, float width, float height, int32_t x, int32_t y, int32_t z) {
        this->regionRectangleFloatArray[0] = ((float) x);
        this->regionRectangleFloatArray[7] = ((float) (viewHeight - y));
        this->regionRectangleFloatArray[1] = this->regionRectangleFloatArray[7] - height;
        this->regionRectangleFloatArray[3] = ((float) x) + width;
        this->regionRectangleFloatArray[4] = this->regionRectangleFloatArray[1];
        this->regionRectangleFloatArray[6] = ((float) x);
        this->regionRectangleFloatArray[9] = this->regionRectangleFloatArray[3];
        this->regionRectangleFloatArray[10] = this->regionRectangleFloatArray[7];
        this->regionTextureRectangleFloatArray[0] = x_src / ((float) Image_getWidth((void*) this));
        this->regionTextureRectangleFloatArray[1] = (y_src + height) / ((float) Image_getHeight((void*) this));
        this->regionTextureRectangleFloatArray[2] = (x_src + width) / ((float) Image_getWidth((void*) this));
        this->regionTextureRectangleFloatArray[3] = this->regionTextureRectangleFloatArray[1];
        this->regionTextureRectangleFloatArray[4] = this->regionTextureRectangleFloatArray[0];
        this->regionTextureRectangleFloatArray[5] = y_src / ((float) Image_getHeight((void*) this));
        this->regionTextureRectangleFloatArray[6] = this->regionTextureRectangleFloatArray[2];
        this->regionTextureRectangleFloatArray[7] = this->regionTextureRectangleFloatArray[5];
        GLUtil_position(this->glUtil, this->regionRectangleVertexFloatBuffer, 0);
        GL10_glVertexPointer(gl, 3, (GL10_staticInit(), GL10_GL_FLOAT), 0, this->regionRectangleVertexFloatBuffer);
        GL10_glEnableClientState(gl, (GL10_staticInit(), GL10_GL_VERTEX_ARRAY));
        GL10_glEnable(gl, (GL10_staticInit(), GL10_GL_TEXTURE_2D));
        GL10_glBindTexture(gl, (GL10_staticInit(), GL10_GL_TEXTURE_2D), this->base.openGLESImageProperties->textureID);
        GL10_glEnableClientState(gl, (GL10_staticInit(), GL10_GL_TEXTURE_COORD_ARRAY));
        GLUtil_position(this->glUtil, this->regionTextureVertexFloatBuffer, 0);
        GL10_glTexCoordPointer(gl, 2, (GL10_staticInit(), GL10_GL_FLOAT), 0, this->regionTextureVertexFloatBuffer);
        GL10_glDrawArrays(gl, (GL10_staticInit(), GL10_GL_TRIANGLE_STRIP), 0, 4);
        GL10_glDisableClientState(gl, (GL10_staticInit(), GL10_GL_VERTEX_ARRAY));
        GL10_glDisableClientState(gl, (GL10_staticInit(), GL10_GL_TEXTURE_COORD_ARRAY));
        GL10_glDisable(gl, (GL10_staticInit(), GL10_GL_TEXTURE_2D));
}


void OpenGLESGL11VBOImage_draw(OpenGLESGL11VBOImage* this, GL10* gl, int32_t x, int32_t y, int32_t z) {
        this->regionRectangleFloatArray[0] = ((float) x);
        this->regionRectangleFloatArray[7] = ((float) (DisplayInfoSingleton_getLastHeight(DisplayInfoSingleton_getInstance()) - y));
        this->regionRectangleFloatArray[1] = this->regionRectangleFloatArray[7] - ((float) Image_getHeight((void*) this));
        this->regionRectangleFloatArray[3] = ((float) (x + Image_getWidth((void*) this)));
        this->regionRectangleFloatArray[4] = this->regionRectangleFloatArray[1];
        this->regionRectangleFloatArray[6] = ((float) x);
        this->regionRectangleFloatArray[9] = this->regionRectangleFloatArray[3];
        this->regionRectangleFloatArray[10] = this->regionRectangleFloatArray[7];
        GLUtil_position(this->glUtil, this->regionRectangleVertexFloatBuffer, 0);
        GL10_glVertexPointer(gl, 3, (GL10_staticInit(), GL10_GL_FLOAT), 0, this->regionRectangleVertexFloatBuffer);
        GL10_glEnableClientState(gl, (GL10_staticInit(), GL10_GL_VERTEX_ARRAY));
        GL10_glEnable(gl, (GL10_staticInit(), GL10_GL_TEXTURE_2D));
        GL10_glBindTexture(gl, (GL10_staticInit(), GL10_GL_TEXTURE_2D), this->base.openGLESImageProperties->textureID);
        GL10_glEnableClientState(gl, (GL10_staticInit(), GL10_GL_TEXTURE_COORD_ARRAY));
        GLUtil_position(this->glUtil, this->textureVertexFloatBuffer, 0);
        GL10_glTexCoordPointer(gl, 2, (GL10_staticInit(), GL10_GL_FLOAT), 0, this->textureVertexFloatBuffer);
        GL10_glDrawArrays(gl, (GL10_staticInit(), GL10_GL_TRIANGLE_STRIP), 0, 4);
        GL10_glDisableClientState(gl, (GL10_staticInit(), GL10_GL_VERTEX_ARRAY));
        GL10_glDisableClientState(gl, (GL10_staticInit(), GL10_GL_TEXTURE_COORD_ARRAY));
        GL10_glDisable(gl, (GL10_staticInit(), GL10_GL_TEXTURE_2D));
}

