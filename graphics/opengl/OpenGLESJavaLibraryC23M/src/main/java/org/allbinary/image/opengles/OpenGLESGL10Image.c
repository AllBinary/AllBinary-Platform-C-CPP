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
#if __has_include("org/allbinary/image/opengles/OpenGLESImage.h")
#include "org/allbinary/image/opengles/OpenGLESImage.h"
#endif
#if __has_include("org/allbinary/image/opengles/OpenGLESImageDraw.h")
#include "org/allbinary/image/opengles/OpenGLESImageDraw.h"
#endif
#if __has_include("org/allbinary/image/opengles/OpenGLESImageProperties.h")
#include "org/allbinary/image/opengles/OpenGLESImageProperties.h"
#endif
#if __has_include("org/allbinary/image/opengles/OpenGLESImageProcessor.h")
#include "org/allbinary/image/opengles/OpenGLESImageProcessor.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/OpenGLLogUtil.h")
#include "org/allbinary/graphics/opengles/OpenGLLogUtil.h"
#endif

// Java anonymous class new OpenGLESImageDraw() { ... }
typedef struct OpenGLESGL10Image_Anon1 OpenGLESGL10Image_Anon1;
static void* OpenGLESGL10Image_Anon1_alloc(void* outer_this);
static void* OpenGLESGL10Image_Anon1_initFields(void* java_self);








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
    this->textureVertexFloatBuffer = ByteBuffer_asFloatBuffer(ByteBuffer_order(ByteBuffer_allocateDirect(4 * 4 * 2), ByteOrder_nativeOrder()));
    this->realOpenGLESImageDraw = ({ void* java_anon_new = OpenGLESGL10Image_Anon1_alloc(this); OpenGLESImageDraw_init((OpenGLESImageDraw*) java_anon_new); OpenGLESGL10Image_Anon1_initFields(java_anon_new); });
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
            PlatformTextureBaseFactory_load(this->base.textureFactory, gl10, (GL10_staticInit(), GL10_GL_TEXTURE_2D), 0, this, 0, true);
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

struct OpenGLESGL10Image_Anon1 {
    OpenGLESImageDraw base;
    void* outer_this;
    GLUtil* glUtil;
    DisplayInfoSingleton* displayInfoSingleton;
    FloatBuffer* textureVertexFloatBuffer;
    float* regionTextureRectangleFloatArray;
    FloatBuffer* regionTextureVertexFloatBuffer;
    float* regionRectangleFloatArray;
    FloatBuffer* regionRectangleVertexFloatBuffer;
    OpenGLESImageProperties* openGLESImageProperties;
};

static void OpenGLESGL10Image_Anon1_drawRegion(void* java_self, GL10* gl, int32_t viewHeight, float x_src, float y_src, float width, float height, int32_t x, int32_t y, int32_t z);
static void OpenGLESGL10Image_Anon1_draw(void* java_self, GL10* gl, int32_t x, int32_t y, int32_t z);

static void OpenGLESGL10Image_Anon1_drawRegion(void* java_self, GL10* gl, int32_t viewHeight, float x_src, float y_src, float width, float height, int32_t x, int32_t y, int32_t z) {
    OpenGLESGL10Image_Anon1* java_anon = java_self;
    (void) java_anon;
    OpenGLESGL10Image* this = java_anon->outer_this;
    (void) this;
            int32_t imageWidth = Image_getWidth((void*) this);
            int32_t imageHeight = Image_getHeight((void*) this);
            java_anon->regionRectangleFloatArray[7] = ((float) viewHeight);
            java_anon->regionRectangleFloatArray[1] = java_anon->regionRectangleFloatArray[7] - height;
            java_anon->regionRectangleFloatArray[3] = width;
            java_anon->regionRectangleFloatArray[4] = java_anon->regionRectangleFloatArray[1];
            java_anon->regionRectangleFloatArray[9] = java_anon->regionRectangleFloatArray[3];
            java_anon->regionRectangleFloatArray[10] = java_anon->regionRectangleFloatArray[7];
            java_anon->regionTextureRectangleFloatArray[0] = x_src / imageWidth;
            java_anon->regionTextureRectangleFloatArray[1] = (y_src + height) / imageHeight;
            java_anon->regionTextureRectangleFloatArray[2] = (x_src + width) / imageWidth;
            java_anon->regionTextureRectangleFloatArray[3] = java_anon->regionTextureRectangleFloatArray[1];
            java_anon->regionTextureRectangleFloatArray[4] = java_anon->regionTextureRectangleFloatArray[0];
            java_anon->regionTextureRectangleFloatArray[5] = y_src / imageHeight;
            java_anon->regionTextureRectangleFloatArray[6] = java_anon->regionTextureRectangleFloatArray[2];
            java_anon->regionTextureRectangleFloatArray[7] = java_anon->regionTextureRectangleFloatArray[5];
            float u_center = (java_anon->regionTextureRectangleFloatArray[0] + java_anon->regionTextureRectangleFloatArray[2]) / 2.0f;
            float v_center = (java_anon->regionTextureRectangleFloatArray[5] + java_anon->regionTextureRectangleFloatArray[1]) / 2.0f;
            JAVA_CALL(java_anon->glUtil, rotateUVs, java_anon->regionTextureRectangleFloatArray, ((float) (-java_anon->openGLESImageProperties->angle)), u_center, v_center);
            GL10_glPushMatrix(gl);
            OpenGLESImageProcessor* imageProcessor = this->base.imageProcessor;
            OpenGLESImageTranslate_translate(this->base.openGLESImageTranslate, gl, this, ((float) x), ((float) (-y)));
            OpenGLESImageProcessor_scale(imageProcessor, gl, java_anon->openGLESImageProperties->scaleX, java_anon->openGLESImageProperties->scaleY);
            OpenGLESImageProcessor_colorMask(imageProcessor, gl, java_anon->openGLESImageProperties->redf, java_anon->openGLESImageProperties->greenf, java_anon->openGLESImageProperties->bluef, java_anon->openGLESImageProperties->alphaf);
            OpenGLESImageTranslate_translate2(this->base.openGLESImageTranslate, gl, this);
            JAVA_CALL(java_anon->regionRectangleVertexFloatBuffer, put, java_anon->regionRectangleFloatArray);
            JAVA_CALL(java_anon->glUtil, position, java_anon->regionRectangleVertexFloatBuffer, 0);
            GL10_glVertexPointer(gl, 3, (GL10_staticInit(), GL10_GL_FLOAT), 0, java_anon->regionRectangleVertexFloatBuffer);
            GL10_glEnableClientState(gl, (GL10_staticInit(), GL10_GL_VERTEX_ARRAY));
            GL10_glEnable(gl, (GL10_staticInit(), GL10_GL_TEXTURE_2D));
            GL10_glBindTexture(gl, (GL10_staticInit(), GL10_GL_TEXTURE_2D), java_anon->openGLESImageProperties->textureID);
            GL10_glEnableClientState(gl, (GL10_staticInit(), GL10_GL_TEXTURE_COORD_ARRAY));
            JAVA_CALL(java_anon->regionTextureVertexFloatBuffer, put, java_anon->regionTextureRectangleFloatArray);
            JAVA_CALL(java_anon->glUtil, position, java_anon->regionTextureVertexFloatBuffer, 0);
            GL10_glTexCoordPointer(gl, 2, (GL10_staticInit(), GL10_GL_FLOAT), 0, java_anon->regionTextureVertexFloatBuffer);
            GL10_glDrawArrays(gl, (GL10_staticInit(), GL10_GL_TRIANGLE_STRIP), 0, 4);
            GL10_glDisableClientState(gl, (GL10_staticInit(), GL10_GL_VERTEX_ARRAY));
            GL10_glDisableClientState(gl, (GL10_staticInit(), GL10_GL_TEXTURE_COORD_ARRAY));
            GL10_glDisable(gl, (GL10_staticInit(), GL10_GL_TEXTURE_2D));
            GL10_glPopMatrix(gl);
}

static void OpenGLESGL10Image_Anon1_draw(void* java_self, GL10* gl, int32_t x, int32_t y, int32_t z) {
    OpenGLESGL10Image_Anon1* java_anon = java_self;
    (void) java_anon;
    OpenGLESGL10Image* this = java_anon->outer_this;
    (void) this;
            int32_t width = Image_getWidth((void*) this);
            int32_t height = Image_getHeight((void*) this);
            java_anon->regionRectangleFloatArray[7] = ((float) ((int32_t (*)(const void*, ...)) java_method_of((java_anon->displayInfoSingleton), "getLastHeight"))((java_anon->displayInfoSingleton)));
            java_anon->regionRectangleFloatArray[1] = java_anon->regionRectangleFloatArray[7] - height;
            java_anon->regionRectangleFloatArray[3] = ((float) width);
            java_anon->regionRectangleFloatArray[4] = java_anon->regionRectangleFloatArray[1];
            java_anon->regionRectangleFloatArray[9] = java_anon->regionRectangleFloatArray[3];
            java_anon->regionRectangleFloatArray[10] = java_anon->regionRectangleFloatArray[7];
            java_anon->regionTextureRectangleFloatArray[0] = 0.0f;
            java_anon->regionTextureRectangleFloatArray[1] = 1.0f;
            java_anon->regionTextureRectangleFloatArray[2] = 1.0f;
            java_anon->regionTextureRectangleFloatArray[3] = 1.0f;
            java_anon->regionTextureRectangleFloatArray[4] = 0.0f;
            java_anon->regionTextureRectangleFloatArray[5] = 0.0f;
            java_anon->regionTextureRectangleFloatArray[6] = 1.0f;
            java_anon->regionTextureRectangleFloatArray[7] = 0.0f;
            GL10_glPushMatrix(gl);
            OpenGLESImageTranslate_translate(this->base.openGLESImageTranslate, gl, this, ((float) x), ((float) (-y)));
            OpenGLESImageProcessor* imageProcessor = this->base.imageProcessor;
            OpenGLESImageProcessor_scale(imageProcessor, gl, java_anon->openGLESImageProperties->scaleX, java_anon->openGLESImageProperties->scaleY);
            OpenGLESImageProcessor_colorMask(imageProcessor, gl, java_anon->openGLESImageProperties->redf, java_anon->openGLESImageProperties->greenf, java_anon->openGLESImageProperties->bluef, java_anon->openGLESImageProperties->alphaf);
            OpenGLESImageTranslate_translate2(this->base.openGLESImageTranslate, gl, this);
            JAVA_CALL(java_anon->regionRectangleVertexFloatBuffer, put, java_anon->regionRectangleFloatArray);
            JAVA_CALL(java_anon->glUtil, position, java_anon->regionRectangleVertexFloatBuffer, 0);
            GL10_glVertexPointer(gl, 3, (GL10_staticInit(), GL10_GL_FLOAT), 0, java_anon->regionRectangleVertexFloatBuffer);
            GL10_glEnableClientState(gl, (GL10_staticInit(), GL10_GL_VERTEX_ARRAY));
            GL10_glEnable(gl, (GL10_staticInit(), GL10_GL_TEXTURE_2D));
            GL10_glBindTexture(gl, (GL10_staticInit(), GL10_GL_TEXTURE_2D), java_anon->openGLESImageProperties->textureID);
            GL10_glEnableClientState(gl, (GL10_staticInit(), GL10_GL_TEXTURE_COORD_ARRAY));
            JAVA_CALL(java_anon->glUtil, rotateUVs, java_anon->regionTextureRectangleFloatArray, ((float) (-java_anon->openGLESImageProperties->angle)), 0.5f, 0.5f);
            JAVA_CALL(java_anon->glUtil, position, java_anon->textureVertexFloatBuffer, 0);
            FloatBuffer_put(java_anon->textureVertexFloatBuffer, java_anon->regionTextureRectangleFloatArray);
            JAVA_CALL(java_anon->glUtil, position, java_anon->textureVertexFloatBuffer, 0);
            GL10_glTexCoordPointer(gl, 2, (GL10_staticInit(), GL10_GL_FLOAT), 0, java_anon->textureVertexFloatBuffer);
            GL10_glDrawArrays(gl, (GL10_staticInit(), GL10_GL_TRIANGLE_STRIP), 0, 4);
            GL10_glDisableClientState(gl, (GL10_staticInit(), GL10_GL_VERTEX_ARRAY));
            GL10_glDisableClientState(gl, (GL10_staticInit(), GL10_GL_TEXTURE_COORD_ARRAY));
            GL10_glDisable(gl, (GL10_staticInit(), GL10_GL_TEXTURE_2D));
            GL10_glPopMatrix(gl);
}

static void OpenGLESGL10Image_Anon1_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("OpenGLESGL10Image_Anon1", "OpenGLESImageDraw");
    java_register_method("OpenGLESGL10Image_Anon1", "drawRegion", (void*) OpenGLESGL10Image_Anon1_drawRegion);
    java_register_method("OpenGLESGL10Image_Anon1", "draw", (void*) OpenGLESGL10Image_Anon1_draw);
}

static void* OpenGLESGL10Image_Anon1_alloc(void* outer_this) {
    OpenGLESGL10Image_Anon1_register();
    OpenGLESGL10Image_Anon1* java_anon = java_object_alloc(sizeof(OpenGLESGL10Image_Anon1), "OpenGLESGL10Image_Anon1");
    java_anon->outer_this = outer_this;
    return java_anon;
}

static void* OpenGLESGL10Image_Anon1_initFields(void* java_self) {
    OpenGLESGL10Image_Anon1* java_anon = java_self;
    (void) java_anon;
    OpenGLESGL10Image* this = java_anon->outer_this;
    (void) this;
    java_anon->glUtil = GLUtil_getInstance();
    java_anon->displayInfoSingleton = DisplayInfoSingleton_getInstance();
    java_anon->textureVertexFloatBuffer = this->textureVertexFloatBuffer;
    java_anon->regionTextureRectangleFloatArray = ((float*) java_array_new(sizeof(float), 8));
    java_anon->regionTextureVertexFloatBuffer = ByteBuffer_asFloatBuffer(ByteBuffer_order(ByteBuffer_allocateDirect(4 * 4 * 2), ByteOrder_nativeOrder()));
    java_anon->regionRectangleFloatArray = ((float*) java_array_from(sizeof(float), sizeof((float[]){ 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f }) / sizeof(float), (float[]){ 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f }));
    java_anon->regionRectangleVertexFloatBuffer = ByteBuffer_asFloatBuffer(ByteBuffer_order(ByteBuffer_allocateDirect(4 * 4 * 3), ByteOrder_nativeOrder()));
    java_anon->openGLESImageProperties = this->base.openGLESImageProperties;
    return java_anon;
}

