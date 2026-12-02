// Generated Code Do Not Modify
#include "org/allbinary/graphics/opengles/OpenGLESStrings.h"
#include "javax/microedition/khronos/opengles/GL10.h"
#include "javax/microedition/lcdui/Graphics.h"














void OpenGLESStrings_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void OpenGLESStrings_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("OpenGLESStrings", nullptr);
    java_register_method("OpenGLESStrings", "<new>", (void*) OpenGLESStrings_new);
    java_register_method("OpenGLESStrings", "set", (void*) OpenGLESStrings_set);
    java_register_method("OpenGLESStrings", "initFont", (void*) OpenGLESStrings_initFont);
    java_register_method("OpenGLESStrings", "update", (void*) OpenGLESStrings_update);
    java_register_method("OpenGLESStrings", "drawChar", (void*) OpenGLESStrings_drawChar);
    java_register_method("OpenGLESStrings", "drawChars", (void*) OpenGLESStrings_drawChars);
    java_register_method("OpenGLESStrings", "drawString", (void*) OpenGLESStrings_drawString);
    java_register_method("OpenGLESStrings", "drawSubstring", (void*) OpenGLESStrings_drawSubstring);
    java_register_method("OpenGLESStrings", "charWidth", (void*) OpenGLESStrings_charWidth);
    java_register_method("OpenGLESStrings", "charsWidth", (void*) OpenGLESStrings_charsWidth);
    java_register_method("OpenGLESStrings", "stringWidth", (void*) OpenGLESStrings_stringWidth2);
    java_register_method("OpenGLESStrings", "stringWidth@2", (void*) OpenGLESStrings_stringWidth2);
    java_register_method("OpenGLESStrings", "stringWidth@4", (void*) OpenGLESStrings_stringWidth4);
}

void OpenGLESStrings_init(OpenGLESStrings* this) {
    OpenGLESStrings_register();
}

OpenGLESStrings* OpenGLESStrings_new(void) {
    OpenGLESStrings* this = java_object_alloc(sizeof(OpenGLESStrings), "OpenGLESStrings");
    OpenGLESStrings_init(this);
    return this;
}


// throws Exception
void OpenGLESStrings_set(OpenGLESStrings* this, GL10* gl) {
        java_throw(java_exception_new("RuntimeException", ""));
}


void OpenGLESStrings_initFont(OpenGLESStrings* this, GL10* gl, int32_t width, int32_t height) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
void OpenGLESStrings_update(OpenGLESStrings* this, GL10* gl, int32_t width, int32_t height) {
        java_throw(java_exception_new("RuntimeException", ""));
}


void OpenGLESStrings_drawChar(OpenGLESStrings* this, GL10* gl, Graphics* graphics, uint16_t character, int32_t x, int32_t y, int32_t anchor) {
        java_throw(java_exception_new("RuntimeException", ""));
}


void OpenGLESStrings_drawChars(OpenGLESStrings* this, GL10* gl, Graphics* graphics, uint16_t* data, int32_t offset, int32_t length, int32_t x, int32_t y, int32_t anchor) {
        java_throw(java_exception_new("RuntimeException", ""));
}


void OpenGLESStrings_drawString(OpenGLESStrings* this, GL10* gl, Graphics* graphics, const char* string, int32_t x, int32_t y, int32_t anchor) {
        java_throw(java_exception_new("RuntimeException", ""));
}


void OpenGLESStrings_drawSubstring(OpenGLESStrings* this, GL10* gl, Graphics* graphics, const char* string, int32_t offset, int32_t len, int32_t x, int32_t y, int32_t anchor) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t OpenGLESStrings_charWidth(OpenGLESStrings* this, uint16_t ch) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t OpenGLESStrings_charsWidth(OpenGLESStrings* this, uint16_t* ch, int32_t offset, int32_t length) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t OpenGLESStrings_stringWidth2(OpenGLESStrings* this, const char* string) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// Java overloaded method: C needs a different name
int32_t OpenGLESStrings_stringWidth4(OpenGLESStrings* this, const char* string, int32_t offset, int32_t len) {
        java_throw(java_exception_new("RuntimeException", ""));
}

