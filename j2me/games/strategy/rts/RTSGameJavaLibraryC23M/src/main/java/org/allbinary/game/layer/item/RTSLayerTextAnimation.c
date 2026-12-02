// Generated Code Do Not Modify
#include "org/allbinary/game/layer/item/RTSLayerTextAnimation.h"
#include "javax/microedition/lcdui/Font.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "javax/microedition/lcdui/Image.h"
#include "org/allbinary/graphics/font/MyFontProcessor.h"
#include "org/allbinary/graphics/font/UpdateMyFontProcessor.h"






void RTSLayerTextAnimation_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RTSLayerTextAnimation_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSLayerTextAnimation", "Animation");
    java_register_method("RTSLayerTextAnimation", "updateMeasurement", (void*) RTSLayerTextAnimation_updateMeasurement);
    java_register_method("RTSLayerTextAnimation", "paintXY", (void*) RTSLayerTextAnimation_paintXY);
}

static void RTSLayerTextAnimation_initFields(RTSLayerTextAnimation* this) {
    
    
    this->myFontProcessor = UpdateMyFontProcessor_new(this);
    this->fontHeight = 0;
}


void RTSLayerTextAnimation_init(RTSLayerTextAnimation* this, const char* text, Image* image) {
    RTSLayerTextAnimation_register();
    Animation_init(&this->base);
    RTSLayerTextAnimation_initFields(this);
        this->text = text;
        this->image = image;
}

RTSLayerTextAnimation* RTSLayerTextAnimation_new(const char* text, Image* image) {
    RTSLayerTextAnimation* this = java_object_alloc(sizeof(RTSLayerTextAnimation), "RTSLayerTextAnimation");
    RTSLayerTextAnimation_init(this, text, image);
    return this;
}


void RTSLayerTextAnimation_updateMeasurement(RTSLayerTextAnimation* this, Graphics* graphics) {
        Font* font = Graphics_getFont(graphics);
        this->fontHeight = Font_getHeight(font);
        this->myFontProcessor = MyFontProcessor_getInstance();
}


void RTSLayerTextAnimation_paintXY(RTSLayerTextAnimation* this, Graphics* graphics, int32_t x, int32_t y) {
        MyFontProcessor_process(this->myFontProcessor, graphics);
        Animation_paintXY((&this->base), graphics, x, y);
        int32_t adjustedCostY = Image_getHeight(this->image) - this->fontHeight;
        Graphics_drawString(graphics, this->text, x, y + adjustedCostY, 0);
}

