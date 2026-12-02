// Generated Code Do Not Modify
#include "org/allbinary/image/opengles/OpenGLESGL10Image.h"
#include "javax/microedition/khronos/opengles/GL.h"
#include "javax/microedition/khronos/opengles/GL10.h"
#include "javax/microedition/lcdui/Image.h"
#include "org/allbinary/graphics/displayable/DisplayInfoSingleton.h"
#include "org/allbinary/graphics/opengles/OpenGLLogUtil.h"
#include "org/allbinary/opengles/GLUtil.h"
#include "org/allbinary/platform/graphics/PlatformBitmapBaseFactory.h"
#include "org/allbinary/platform/opengles/PlatformTextureBaseFactory.h"
#include "org/allbinary/image/opengles/OpenGLESImage.h"
#include "org/allbinary/image/opengles/OpenGLESImageDraw.h"
#include "org/allbinary/image/opengles/OpenGLESImageProperties.h"
#include "org/allbinary/image/opengles/OpenGLESImageProcessor.h"
#if __has_include("org/allbinary/graphics/opengles/OpenGLLogUtil.h")
#include "org/allbinary/graphics/opengles/OpenGLLogUtil.h"
#endif








void OpenGLESGL10Image_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void OpenGLESGL10Image_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("OpenGLESGL10Image", "OpenGLESImage");
    java_register_method("OpenGLESGL10Image", "initVertices", (void*) OpenGLESGL10Image_initVertices);
    java_register_method("OpenGLESGL10Image", "set", (void*) OpenGLESGL10Image_set);
    java_register_method("OpenGLESGL10Image", "drawRegion", (void*) OpenGLESGL10Image_drawRegion);
    java_register_method("OpenGLESGL10Image", "draw", (void*) OpenGLESGL10Image_draw);
}

static void OpenGLESGL10Image_initFields(OpenGLESGL10Image* this) {
    this->textureVertexFloatBuffer = JAVA_CALL(JAVA_CALL(ByteBuffer_allocateDirect(4 * 4 * 2), order, ByteOrder_nativeOrder()), asFloatBuffer);
    this->realOpenGLESImageDraw = OpenGLESImageDraw_new()
#if 0 /* Java anonymous class body: implement it as a named struct */
        this->glUtil = GLUtil_getInstance();
        this->displayInfoSingleton = DisplayInfoSingleton_getInstance();
        this->textureVertexFloatBuffer = this->textureVertexFloatBuffer;
        this->regionTextureRectangleFloatArray = ((float*) java_array_new(sizeof(float), 8));
        this->regionTextureVertexFloatBuffer = JAVA_CALL(JAVA_CALL(ByteBuffer_allocateDirect(4 * 4 * 2), order, ByteOrder_nativeOrder()), asFloatBuffer);
        this->regionRectangleFloatArray = ((float*) java_array_from(sizeof(float), sizeof((float[]){ 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f }) / sizeof(float), (float[]){ 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f }));
        this->regionRectangleVertexFloatBuffer = JAVA_CALL(JAVA_CALL(ByteBuffer_allocateDirect(4 * 4 * 3), order, ByteOrder_nativeOrder()), asFloatBuffer);
        this->openGLESImageProperties = this->base.openGLESImageProperties;
        

    void OpenGLESGL10Image_drawRegion(OpenGLESGL10Image* this, GL10* gl, int32_t viewHeight, float x_src, float y_src, float width, float height, int32_t x, int32_t y, int32_t z) {
            int32_t imageWidth = OpenGLESImage_getWidth((void*) this);
            int32_t imageHeight = OpenGLESImage_getHeight((void*) this);
            this->base.regionRectangleFloatArray[7] = ((float) viewHeight);
            this->base.regionRectangleFloatArray[1] = this->base.regionRectangleFloatArray[7] - height;
            this->base.regionRectangleFloatArray[3] = width;
            this->base.regionRectangleFloatArray[4] = this->base.regionRectangleFloatArray[1];
            this->base.regionRectangleFloatArray[9] = this->base.regionRectangleFloatArray[3];
            this->base.regionRectangleFloatArray[10] = this->base.regionRectangleFloatArray[7];
            this->base.regionTextureRectangleFloatArray[0] = x_src / imageWidth;
            this->base.regionTextureRectangleFloatArray[1] = (y_src + height) / imageHeight;
            this->base.regionTextureRectangleFloatArray[2] = (x_src + width) / imageWidth;
            this->base.regionTextureRectangleFloatArray[3] = this->base.regionTextureRectangleFloatArray[1];
            this->base.regionTextureRectangleFloatArray[4] = this->base.regionTextureRectangleFloatArray[0];
            this->base.regionTextureRectangleFloatArray[5] = y_src / imageHeight;
            this->base.regionTextureRectangleFloatArray[6] = this->base.regionTextureRectangleFloatArray[2];
            this->base.regionTextureRectangleFloatArray[7] = this->base.regionTextureRectangleFloatArray[5];
            float u_center = (this->base.regionTextureRectangleFloatArray[0] + this->base.regionTextureRectangleFloatArray[2]) / 2.0f;
            float v_center = (this->base.regionTextureRectangleFloatArray[5] + this->base.regionTextureRectangleFloatArray[1]) / 2.0f;
            JAVA_CALL(this->base.glUtil, rotateUVs, this->base.regionTextureRectangleFloatArray, ((float) (-this->base.openGLESImageProperties->angle)), u_center, v_center);
            GL10_glPushMatrix(gl);
            OpenGLESImageProcessor* imageProcessor = this->base.imageProcessor;
            JAVA_CALL(this->base.openGLESImageTranslate, translate, gl, this, ((float) x), ((float) (-y)));
            OpenGLESImageProcessor_scale(imageProcessor, gl, this->base.openGLESImageProperties->scaleX, this->base.openGLESImageProperties->scaleY);
            OpenGLESImageProcessor_colorMask(imageProcessor, gl, this->base.openGLESImageProperties->redf, this->base.openGLESImageProperties->greenf, this->base.openGLESImageProperties->bluef, this->base.openGLESImageProperties->alphaf);
            JAVA_CALL(this->base.openGLESImageTranslate, translate2, gl, this);
            JAVA_CALL(this->base.regionRectangleVertexFloatBuffer, put, this->base.regionRectangleFloatArray);
            JAVA_CALL(this->base.glUtil, position, this->base.regionRectangleVertexFloatBuffer, 0);
            GL10_glVertexPointer(gl, 3, (GL10_staticInit(), GL10_GL_FLOAT), 0, this->base.regionRectangleVertexFloatBuffer);
            GL10_glEnableClientState(gl, (GL10_staticInit(), GL10_GL_VERTEX_ARRAY));
            GL10_glEnable(gl, (GL10_staticInit(), GL10_GL_TEXTURE_2D));
            GL10_glBindTexture(gl, (GL10_staticInit(), GL10_GL_TEXTURE_2D), this->base.openGLESImageProperties->textureID);
            GL10_glEnableClientState(gl, (GL10_staticInit(), GL10_GL_TEXTURE_COORD_ARRAY));
            JAVA_CALL(this->base.regionTextureVertexFloatBuffer, put, this->base.regionTextureRectangleFloatArray);
            JAVA_CALL(this->base.glUtil, position, this->base.regionTextureVertexFloatBuffer, 0);
            GL10_glTexCoordPointer(gl, 2, (GL10_staticInit(), GL10_GL_FLOAT), 0, this->base.regionTextureVertexFloatBuffer);
            GL10_glDrawArrays(gl, (GL10_staticInit(), GL10_GL_TRIANGLE_STRIP), 0, 4);
            GL10_glDisableClientState(gl, (GL10_staticInit(), GL10_GL_VERTEX_ARRAY));
            GL10_glDisableClientState(gl, (GL10_staticInit(), GL10_GL_TEXTURE_COORD_ARRAY));
            GL10_glDisable(gl, (GL10_staticInit(), GL10_GL_TEXTURE_2D));
            GL10_glPopMatrix(gl);
    }
        

    void OpenGLESGL10Image_draw(OpenGLESGL10Image* this, GL10* gl, int32_t x, int32_t y, int32_t z) {
            int32_t width = OpenGLESImage_getWidth((void*) this);
            int32_t height = OpenGLESImage_getHeight((void*) this);
            this->base.regionRectangleFloatArray[7] = ((float) JAVA_CALL(this->base.displayInfoSingleton, getLastHeight));
            this->base.regionRectangleFloatArray[1] = this->base.regionRectangleFloatArray[7] - height;
            this->base.regionRectangleFloatArray[3] = ((float) width);
            this->base.regionRectangleFloatArray[4] = this->base.regionRectangleFloatArray[1];
            this->base.regionRectangleFloatArray[9] = this->base.regionRectangleFloatArray[3];
            this->base.regionRectangleFloatArray[10] = this->base.regionRectangleFloatArray[7];
            this->base.regionTextureRectangleFloatArray[0] = 0.0f;
            this->base.regionTextureRectangleFloatArray[1] = 1.0f;
            this->base.regionTextureRectangleFloatArray[2] = 1.0f;
            this->base.regionTextureRectangleFloatArray[3] = 1.0f;
            this->base.regionTextureRectangleFloatArray[4] = 0.0f;
            this->base.regionTextureRectangleFloatArray[5] = 0.0f;
            this->base.regionTextureRectangleFloatArray[6] = 1.0f;
            this->base.regionTextureRectangleFloatArray[7] = 0.0f;
            GL10_glPushMatrix(gl);
            JAVA_CALL(this->base.openGLESImageTranslate, translate, gl, this, ((float) x), ((float) (-y)));
            OpenGLESImageProcessor* imageProcessor = this->base.imageProcessor;
            OpenGLESImageProcessor_scale(imageProcessor, gl, this->base.openGLESImageProperties->scaleX, this->base.openGLESImageProperties->scaleY);
            OpenGLESImageProcessor_colorMask(imageProcessor, gl, this->base.openGLESImageProperties->redf, this->base.openGLESImageProperties->greenf, this->base.openGLESImageProperties->bluef, this->base.openGLESImageProperties->alphaf);
            JAVA_CALL(this->base.openGLESImageTranslate, translate2, gl, this);
            JAVA_CALL(this->base.regionRectangleVertexFloatBuffer, put, this->base.regionRectangleFloatArray);
            JAVA_CALL(this->base.glUtil, position, this->base.regionRectangleVertexFloatBuffer, 0);
            GL10_glVertexPointer(gl, 3, (GL10_staticInit(), GL10_GL_FLOAT), 0, this->base.regionRectangleVertexFloatBuffer);
            GL10_glEnableClientState(gl, (GL10_staticInit(), GL10_GL_VERTEX_ARRAY));
            GL10_glEnable(gl, (GL10_staticInit(), GL10_GL_TEXTURE_2D));
            GL10_glBindTexture(gl, (GL10_staticInit(), GL10_GL_TEXTURE_2D), this->base.openGLESImageProperties->textureID);
            GL10_glEnableClientState(gl, (GL10_staticInit(), GL10_GL_TEXTURE_COORD_ARRAY));
            JAVA_CALL(this->base.glUtil, rotateUVs, this->base.regionTextureRectangleFloatArray, ((float) (-this->base.openGLESImageProperties->angle)), 0.5f, 0.5f);
            JAVA_CALL(this->base.glUtil, position, this->textureVertexFloatBuffer, 0);
            FloatBuffer_put(this->textureVertexFloatBuffer, this->base.regionTextureRectangleFloatArray);
            JAVA_CALL(this->base.glUtil, position, this->textureVertexFloatBuffer, 0);
            GL10_glTexCoordPointer(gl, 2, (GL10_staticInit(), GL10_GL_FLOAT), 0, this->textureVertexFloatBuffer);
            GL10_glDrawArrays(gl, (GL10_staticInit(), GL10_GL_TRIANGLE_STRIP), 0, 4);
            GL10_glDisableClientState(gl, (GL10_staticInit(), GL10_GL_VERTEX_ARRAY));
            GL10_glDisableClientState(gl, (GL10_staticInit(), GL10_GL_TEXTURE_COORD_ARRAY));
            GL10_glDisable(gl, (GL10_staticInit(), GL10_GL_TEXTURE_2D));
            GL10_glPopMatrix(gl);
    }
#endif
;
    this->openGLESImageDraw = OpenGLESImageDraw_getInstance();
}


void OpenGLESGL10Image_init(OpenGLESGL10Image* this, Image* image, PlatformBitmapBaseFactory* bitmapFactory, PlatformTextureBaseFactory* textureFactory) {
    OpenGLESGL10Image_register();
        OpenGLESImage_init(&this->base, image, bitmapFactory, textureFactory);
        OpenGLESGL10Image_initFields(this);
        OpenGLESGL10Image_initVertices(this);
}

OpenGLESGL10Image* OpenGLESGL10Image_new(Image* image, PlatformBitmapBaseFactory* bitmapFactory, PlatformTextureBaseFactory* textureFactory) {
    OpenGLESGL10Image* this = java_object_alloc(sizeof(OpenGLESGL10Image), "OpenGLESGL10Image");
    OpenGLESGL10Image_init(this, image, bitmapFactory, textureFactory);
    return this;
}


void OpenGLESGL10Image_initVertices(OpenGLESGL10Image* this) {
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


void OpenGLESGL10Image_set(OpenGLESGL10Image* this, GL* gl) {
        GL10* gl10 = ((GL10*) gl);
        if (OpenGLESImage_initTexture((&this->base), gl10)) {
            JAVA_CALL(this->base.textureFactory, load, gl10, (GL10_staticInit(), GL10_GL_TEXTURE_2D), 0, this, 0, true);
            GL10_glDisable(gl10, (GL10_staticInit(), GL10_GL_TEXTURE_2D));
            this->openGLESImageDraw = this->realOpenGLESImageDraw;
            OpenGLLogUtil_logError(OpenGLLogUtil_getInstance(), gl10, this);
        }
}


void OpenGLESGL10Image_drawRegion(OpenGLESGL10Image* this, GL10* gl, int32_t viewHeight, float x_src, float y_src, float width, float height, int32_t x, int32_t y, int32_t z) {
        OpenGLESImageDraw_drawRegion(this->openGLESImageDraw, gl, viewHeight, x_src, y_src, width, height, x, y, z);
}


void OpenGLESGL10Image_draw(OpenGLESGL10Image* this, GL10* gl, int32_t x, int32_t y, int32_t z) {
        OpenGLESImageDraw_draw(this->openGLESImageDraw, gl, x, y, z);
}

