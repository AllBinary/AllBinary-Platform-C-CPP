// Generated Code Do Not Modify
#include "org/allbinary/game/layer/SelectionHudPaintable.h"
#include "javax/microedition/lcdui/Font.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/logic/string/StringUtil.h"
#include "org/allbinary/animation/Animation.h"
#include "org/allbinary/animation/NullAnimationFactory.h"
#include "org/allbinary/graphics/color/BasicColor.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#include "org/allbinary/graphics/displayable/DisplayInfoSingleton.h"
#include "org/allbinary/graphics/font/MyFontProcessor.h"
#include "org/allbinary/graphics/font/UpdateMyFontProcessor.h"
#include "org/allbinary/input/motion/button/CommonButtons.h"
#include "org/allbinary/input/motion/button/TouchButtonLocationHelper.h"
#include "org/allbinary/logic/math/PrimitiveLongUtil.h"
#if __has_include("org/allbinary/input/motion/button/CommonButtons.h")
#include "org/allbinary/input/motion/button/CommonButtons.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/animation/NullAnimationFactory.h")
#include "org/allbinary/animation/NullAnimationFactory.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif






















void SelectionHudPaintable_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void SelectionHudPaintable_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SelectionHudPaintable", "InitUpdatePaintable");
    java_register_method("SelectionHudPaintable", "<new>", (void*) SelectionHudPaintable_new);
    java_register_method("SelectionHudPaintable", "updateMeasurement", (void*) SelectionHudPaintable_updateMeasurement);
    java_register_method("SelectionHudPaintable", "update", (void*) SelectionHudPaintable_update);
    java_register_method("SelectionHudPaintable", "updateSelectionInfo", (void*) SelectionHudPaintable_updateSelectionInfo);
    java_register_method("SelectionHudPaintable", "updateInfo", (void*) SelectionHudPaintable_updateInfo);
    java_register_method("SelectionHudPaintable", "getPrimitiveLongUtil", (void*) SelectionHudPaintable_getPrimitiveLongUtil);
    java_register_method("SelectionHudPaintable", "setAnimationInterface", (void*) SelectionHudPaintable_setAnimationInterface);
    java_register_method("SelectionHudPaintable", "getAnimationInterface", (void*) SelectionHudPaintable_getAnimationInterface);
    java_register_method("SelectionHudPaintable", "setName", (void*) SelectionHudPaintable_setName);
    java_register_method("SelectionHudPaintable", "getName", (void*) SelectionHudPaintable_getName);
    java_register_method("SelectionHudPaintable", "setBasicColorP", (void*) SelectionHudPaintable_setBasicColorP);
    java_register_method("SelectionHudPaintable", "getBasicColorP", (void*) SelectionHudPaintable_getBasicColorP);
    java_register_method("SelectionHudPaintable", "setColor", (void*) SelectionHudPaintable_setColor);
    java_register_method("SelectionHudPaintable", "getColor", (void*) SelectionHudPaintable_getColor);
    java_register_method("SelectionHudPaintable", "getWidth", (void*) SelectionHudPaintable_getWidth);
    java_register_method("SelectionHudPaintable", "setHeight", (void*) SelectionHudPaintable_setHeight);
    java_register_method("SelectionHudPaintable", "getHeight", (void*) SelectionHudPaintable_getHeight);
    java_register_method("SelectionHudPaintable", "getX", (void*) SelectionHudPaintable_getX);
    java_register_method("SelectionHudPaintable", "paint", (void*) SelectionHudPaintable_paint);
}

static void SelectionHudPaintable_initFields(SelectionHudPaintable* this) {
    this->y = CommonButtons_getInstance()->STANDARD_BUTTON_SIZE + 17;
    
    this->updateMyFontProcessor = UpdateMyFontProcessor_new(this);
    this->myFontProcessor = this->updateMyFontProcessor;
    this->x = 0;
    this->textX = 0;
    this->imageX = 0;
    this->basicColor = BasicColorFactory_getInstance()->BLACK;
    this->color = 0;
    this->width = 0;
    this->height = 0;
    this->name = StringUtil_getInstance()->EMPTY_STRING;
    this->animationInterface = NullAnimationFactory_getInstance(NullAnimationFactory_getFactoryInstance(), 0);
    this->backgroundColor = BasicColor_intValue(BasicColorFactory_getInstance()->GREY);
}


void SelectionHudPaintable_init(SelectionHudPaintable* this) {
    SelectionHudPaintable_register();
    InitUpdatePaintable_init(&this->base);
    SelectionHudPaintable_initFields(this);
        SelectionHudPaintable_update(this);
        this->primitiveLongUtil = PrimitiveLongUtil_createPowerOfTen(10000);
}

SelectionHudPaintable* SelectionHudPaintable_new(void) {
    SelectionHudPaintable* this = java_object_alloc(sizeof(SelectionHudPaintable), "SelectionHudPaintable");
    SelectionHudPaintable_init(this);
    return this;
}


void SelectionHudPaintable_updateMeasurement(SelectionHudPaintable* this, Graphics* graphics) {
        CommonButtons* commonButtons = CommonButtons_getInstance();
        Font* font = Graphics_getFont(graphics);
        SelectionHudPaintable_setHeight(this, commonButtons->STANDARD_BUTTON_SIZE + Font_getHeight(font));
        this->myFontProcessor = MyFontProcessor_getInstance();
}


void SelectionHudPaintable_update(SelectionHudPaintable* this) {
        CommonButtons* commonButtons = CommonButtons_getInstance();
        TouchButtonLocationHelper* touchButtonLocationHelper = TouchButtonLocationHelper_new();
        DisplayInfoSingleton* displayInfoSingleton = DisplayInfoSingleton_getInstance();
        this->x = commonButtons->STANDARD_BUTTON_SIZE + TouchButtonLocationHelper_getColumnsRemainderHalf(touchButtonLocationHelper);
        this->textX = SelectionHudPaintable_getX(this) + 4;
        this->width = DisplayInfoSingleton_getLastWidth(displayInfoSingleton) - SelectionHudPaintable_getX(this) * 2;
        this->imageX = SelectionHudPaintable_getWidth(this) + TouchButtonLocationHelper_getColumnsRemainderHalf(touchButtonLocationHelper) - 10;
        this->myFontProcessor = this->updateMyFontProcessor;
}


void SelectionHudPaintable_updateSelectionInfo(SelectionHudPaintable* this) {
}


void SelectionHudPaintable_updateInfo(SelectionHudPaintable* this) {
}


PrimitiveLongUtil* SelectionHudPaintable_getPrimitiveLongUtil(SelectionHudPaintable* this) {
        return this->primitiveLongUtil;
}


void SelectionHudPaintable_setAnimationInterface(SelectionHudPaintable* this, Animation* animationInterface) {
        this->animationInterface = animationInterface;
}


Animation* SelectionHudPaintable_getAnimationInterface(SelectionHudPaintable* this) {
        return this->animationInterface;
}


void SelectionHudPaintable_setName(SelectionHudPaintable* this, const char* name) {
        this->name = name;
}


const char* SelectionHudPaintable_getName(SelectionHudPaintable* this) {
        return this->name;
}


void SelectionHudPaintable_setBasicColorP(SelectionHudPaintable* this, BasicColor* basicColor) {
        this->basicColor = basicColor;
        SelectionHudPaintable_setColor(this, BasicColor_intValue(basicColor));
}


BasicColor* SelectionHudPaintable_getBasicColorP(SelectionHudPaintable* this) {
        return this->basicColor;
}


void SelectionHudPaintable_setColor(SelectionHudPaintable* this, int32_t color) {
        this->color = color;
}


int32_t SelectionHudPaintable_getColor(SelectionHudPaintable* this) {
        return this->color;
}


int32_t SelectionHudPaintable_getWidth(SelectionHudPaintable* this) {
        return this->width;
}


void SelectionHudPaintable_setHeight(SelectionHudPaintable* this, int32_t height) {
        this->height = height;
}


int32_t SelectionHudPaintable_getHeight(SelectionHudPaintable* this) {
        return this->height;
}


int32_t SelectionHudPaintable_getX(SelectionHudPaintable* this) {
        return this->x;
}


void SelectionHudPaintable_paint(SelectionHudPaintable* this, Graphics* graphics) {
        MyFontProcessor_process(this->myFontProcessor, graphics);
        Graphics_setColor(graphics, this->backgroundColor);
        Graphics_drawRect(graphics, SelectionHudPaintable_getX(this), this->y, SelectionHudPaintable_getWidth(this), SelectionHudPaintable_getHeight(this));
        Graphics_setColor(graphics, SelectionHudPaintable_getColor(this));
        Graphics_drawString(graphics, SelectionHudPaintable_getName(this), this->textX, this->y, 0);
}

