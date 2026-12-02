// Generated Code Do Not Modify
#include "org/allbinary/game/layer/hud/basic/VelocityWidget.h"
#include "javax/microedition/lcdui/Font.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/graphics/opengles/OpenGLFeatureUtil.h"
#include "org/allbinary/graphics/color/BasicColor.h"
#include "org/allbinary/graphics/font/MyFontProcessor.h"
#include "org/allbinary/logic/math/MathUtil.h"
#include "org/allbinary/logic/math/PrimitiveLongSingleton.h"
#include "org/allbinary/logic/math/PrimitiveLongUtil.h"
#if __has_include("org/allbinary/logic/math/PrimitiveLongSingleton.h")
#include "org/allbinary/logic/math/PrimitiveLongSingleton.h"
#endif
#if __has_include("org/allbinary/logic/math/MathUtil.h")
#include "org/allbinary/logic/math/MathUtil.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/OpenGLFeatureUtil.h")
#include "org/allbinary/graphics/opengles/OpenGLFeatureUtil.h"
#endif










void VelocityWidget_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void VelocityWidget_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("VelocityWidget", "BasicHud");
    java_register_method("VelocityWidget", "updateMeasurement", (void*) VelocityWidget_updateMeasurement);
    java_register_method("VelocityWidget", "get", (void*) VelocityWidget_get);
    java_register_method("VelocityWidget", "add", (void*) VelocityWidget_add);
    java_register_method("VelocityWidget", "set", (void*) VelocityWidget_set);
    java_register_method("VelocityWidget", "reduce", (void*) VelocityWidget_reduce);
    java_register_method("VelocityWidget", "paint", (void*) VelocityWidget_paint);
}

static void VelocityWidget_initFields(VelocityWidget* this) {
    this->KILOMETERS_PER_HOUR_STR = ((uint16_t*) java_array_from(sizeof(uint16_t), sizeof((uint16_t[]){ u' ', u'k', u'm', u'/', u'h' }) / sizeof(uint16_t), (uint16_t[]){ u' ', u'k', u'm', u'/', u'h' }));
    this->totalChars = java_array_length(this->KILOMETERS_PER_HOUR_STR);
    
    
    this->string = PrimitiveLongSingleton_getInstance()->ZERO;
    this->totalDigits = 1;
    
    
    this->offset = 0;
    this->offset2 = 0;
}


void VelocityWidget_init(VelocityWidget* this, int32_t powerOfTenVelocity, int32_t location, int32_t direction, BasicColor* basicColor) {
    VelocityWidget_register();
        BasicHud_init(&this->base, location, direction, 2, basicColor);
        VelocityWidget_initFields(this);
        this->powerOfTenVelocity = powerOfTenVelocity;
        this->maxVelocity = powerOfTenVelocity;
        this->velocity = 0;
        this->primitiveLongUtil = PrimitiveLongUtil_createPowerOfTen(powerOfTenVelocity);
        this->base.updateMaxHeight = 14;
}

VelocityWidget* VelocityWidget_new(int32_t powerOfTenVelocity, int32_t location, int32_t direction, BasicColor* basicColor) {
    VelocityWidget* this = java_object_alloc(sizeof(VelocityWidget), "VelocityWidget");
    VelocityWidget_init(this, powerOfTenVelocity, location, direction, basicColor);
    return this;
}


void VelocityWidget_updateMeasurement(VelocityWidget* this, Graphics* graphics) {
        Font* font = Graphics_getFont(graphics);
        this->base.updateMaxWidth = Font_getSize(font) * (5 + MathUtil_getTotalDigits(MathUtil_getInstance(), this->powerOfTenVelocity) + 1);
        BasicHud_updateMeasurement((&this->base), graphics);
        this->offset = MyFontProcessor_defaultStringWidth(font, PrimitiveLongUtil_getMaxDigits(this->primitiveLongUtil)) + MyFontProcessor_defaultStringWidth(font, 2);
        this->offset2 = this->offset - MyFontProcessor_defaultStringWidth(font, this->totalDigits) - MyFontProcessor_defaultStringWidth(font, 2);
}


int32_t VelocityWidget_get(VelocityWidget* this) {
        return this->velocity;
}


void VelocityWidget_add(VelocityWidget* this, int32_t value) {
        VelocityWidget_set(this, this->velocity + value);
}


void VelocityWidget_set(VelocityWidget* this, int32_t value) {
        int32_t lastVelocity = this->velocity;
        this->velocity = value;
        if (this->velocity > this->maxVelocity) {
            this->velocity = 0;
        }
        if (lastVelocity != this->velocity) {
            this->string = PrimitiveLongUtil_getCharArray(this->primitiveLongUtil, this->velocity * 18);
            if (OpenGLFeatureUtil_isAnyThreed(OpenGLFeatureUtil_getInstance())) {
                this->totalDigits = PrimitiveLongUtil_getCurrentTotalDigits(this->primitiveLongUtil) + 1;
            } else {
                this->totalDigits = PrimitiveLongUtil_getCurrentTotalDigits(this->primitiveLongUtil);
            }
            this->base.myFontProcessor = this->base.updateMyFontProcessor;
        }
}


void VelocityWidget_reduce(VelocityWidget* this, int32_t value) {
        VelocityWidget_set(this, this->velocity - value);
}


void VelocityWidget_paint(VelocityWidget* this, Graphics* graphics) {
        BasicHud_paintDXY((&this->base), graphics, this->string, 0, this->totalDigits, this->KILOMETERS_PER_HOUR_STR, 0, this->totalChars, this->offset2, this->offset);
}

