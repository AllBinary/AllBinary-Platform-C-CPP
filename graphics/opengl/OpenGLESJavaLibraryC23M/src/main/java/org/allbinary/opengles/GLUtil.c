// Generated Code Do Not Modify
#include "org/allbinary/opengles/GLUtil.h"


static GLUtil* GLUtil_instance;







void GLUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    GLUtil_instance = GLUtil_new();
}

void GLUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GLUtil", nullptr);
    java_register_method("GLUtil", "<new>", (void*) GLUtil_new);
    java_register_method("GLUtil", "makeFloatBuffer3", (void*) GLUtil_makeFloatBuffer3);
    java_register_method("GLUtil", "makeFloatBuffer4", (void*) GLUtil_makeFloatBuffer4);
    java_register_method("GLUtil", "makeFloatBuffer", (void*) GLUtil_makeFloatBuffer);
    java_register_method("GLUtil", "position", (void*) GLUtil_position);
    java_register_method("GLUtil", "rotateUVs", (void*) GLUtil_rotateUVs);
}

static void GLUtil_initFields(GLUtil* this) {
    this->BYTES_PER_FLOAT = 4;
    this->NULL_FLOAT_BUFFER = JAVA_CALL(ByteBuffer_allocateDirect(0), asFloatBuffer);
}

void GLUtil_init(GLUtil* this) {
    GLUtil_register();
    GLUtil_initFields(this);
}

GLUtil* GLUtil_new(void) {
    GLUtil* this = java_object_alloc(sizeof(GLUtil), "GLUtil");
    GLUtil_init(this);
    return this;
}


GLUtil* GLUtil_getInstance(void) {
        return (GLUtil_staticInit(), GLUtil_instance);
}


FloatBuffer* GLUtil_makeFloatBuffer3(GLUtil* this, float p_a, float p_b, float p_c) {
        ByteBuffer* b = ByteBuffer_allocateDirect(3 * this->BYTES_PER_FLOAT);
        ByteBuffer_order(b, ByteOrder_nativeOrder());
        FloatBuffer* buffer = ByteBuffer_asFloatBuffer(b);
        FloatBuffer_put(buffer, p_a);
        FloatBuffer_put(buffer, p_b);
        FloatBuffer_put(buffer, p_c);
        GLUtil_position(this, buffer, 0);
        return buffer;
}


FloatBuffer* GLUtil_makeFloatBuffer4(GLUtil* this, float p_a, float p_b, float p_c, float p_d) {
        ByteBuffer* b = ByteBuffer_allocateDirect(4 * this->BYTES_PER_FLOAT);
        ByteBuffer_order(b, ByteOrder_nativeOrder());
        FloatBuffer* buffer = ByteBuffer_asFloatBuffer(b);
        FloatBuffer_put(buffer, p_a);
        FloatBuffer_put(buffer, p_b);
        FloatBuffer_put(buffer, p_c);
        FloatBuffer_put(buffer, p_d);
        GLUtil_position(this, buffer, 0);
        return buffer;
}


FloatBuffer* GLUtil_makeFloatBuffer(GLUtil* this, ByteBuffer* byteBuffer) {
        ByteBuffer* b = ByteBuffer_allocateDirect(ByteBuffer_limit(byteBuffer) * this->BYTES_PER_FLOAT);
        ByteBuffer_order(b, ByteOrder_nativeOrder());
        FloatBuffer* buffer = ByteBuffer_asFloatBuffer(b);
        int32_t unsigned_ = 0;
        float v = 0.0f;
        while (ByteBuffer_hasRemaining(byteBuffer)) {
            unsigned_ = (((int32_t) ByteBuffer_get(byteBuffer))) & 0xFF;
            v = (((float) unsigned_)) / 255.0f;
            FloatBuffer_put(buffer, v);
        }
        GLUtil_position(this, buffer, 0);
        return buffer;
}


Buffer* GLUtil_position(GLUtil* this, Buffer* buffer, int32_t newPosition) {
        return Buffer_position(buffer, newPosition);
}


void GLUtil_rotateUVs(GLUtil* this, float* uvs, float angleDegrees, float pivotU, float pivotV) {
        double angleRad = ((((double) angleDegrees)) * 3.14159265358979323846 / 180.0);
        double cosA = cos(angleRad);
        double sinA = sin(angleRad);
        for (int32_t i = 0; i < java_array_length(uvs); i += 2) {
            float u = uvs[i];
            float v = uvs[i + 1];
            float du = u - pivotU;
            float dv = v - pivotV;
            float ru = ((float) (((double) du) * cosA - ((double) dv) * sinA)) + pivotU;
            float rv = ((float) (((double) du) * sinA + ((double) dv) * cosA)) + pivotV;
            uvs[i] = ru;
            uvs[i + 1] = rv;
        }
}

