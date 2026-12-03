// Generated Code Do Not Modify
#include "org/allbinary/game/layer/MultiSelectPaintable.h"
#include "javax/microedition/lcdui/Font.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/allbinary/string/CommonSeps.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/logic/string/StringUtil.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#include "org/allbinary/logic/NullUtil.h"
#include "org/allbinary/game/layer/SelectionHudPaintable.h"
#include "org/allbinary/game/layer/RTSLayer.h"
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/PrimitiveLongUtil.h")
#include "org/allbinary/game/layer/PrimitiveLongUtil.h"
#endif
#if __has_include("javax/microedition/lcdui/PrimitiveLongUtil.h")
#include "javax/microedition/lcdui/PrimitiveLongUtil.h"
#endif
#if __has_include("javax/microedition/lcdui/PrimitiveLongUtil.h")
#include "javax/microedition/lcdui/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/util/PrimitiveLongUtil.h")
#include "org/allbinary/util/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/util/PrimitiveLongUtil.h")
#include "org/allbinary/util/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/string/PrimitiveLongUtil.h")
#include "org/allbinary/string/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/logic/string/PrimitiveLongUtil.h")
#include "org/allbinary/logic/string/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/logic/string/PrimitiveLongUtil.h")
#include "org/allbinary/logic/string/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/graphics/color/PrimitiveLongUtil.h")
#include "org/allbinary/graphics/color/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/logic/PrimitiveLongUtil.h")
#include "org/allbinary/logic/PrimitiveLongUtil.h"
#endif
#if __has_include("java/util/PrimitiveLongUtil.h")
#include "java/util/PrimitiveLongUtil.h"
#elif __has_include("java/io/PrimitiveLongUtil.h")
#include "java/io/PrimitiveLongUtil.h"
#elif __has_include("java/lang/reflect/PrimitiveLongUtil.h")
#include "java/lang/reflect/PrimitiveLongUtil.h"
#elif __has_include("java/net/PrimitiveLongUtil.h")
#include "java/net/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/string/CommonSeps.h")
#include "org/allbinary/string/CommonSeps.h"
#endif
#if __has_include("org/allbinary/game/layer/PrimitiveLongUtil.h")
#include "org/allbinary/game/layer/PrimitiveLongUtil.h"
#endif
#if __has_include("javax/microedition/lcdui/PrimitiveLongUtil.h")
#include "javax/microedition/lcdui/PrimitiveLongUtil.h"
#endif
#if __has_include("javax/microedition/lcdui/PrimitiveLongUtil.h")
#include "javax/microedition/lcdui/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/util/PrimitiveLongUtil.h")
#include "org/allbinary/util/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/util/PrimitiveLongUtil.h")
#include "org/allbinary/util/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/string/PrimitiveLongUtil.h")
#include "org/allbinary/string/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/logic/string/PrimitiveLongUtil.h")
#include "org/allbinary/logic/string/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/logic/string/PrimitiveLongUtil.h")
#include "org/allbinary/logic/string/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/graphics/color/PrimitiveLongUtil.h")
#include "org/allbinary/graphics/color/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/logic/PrimitiveLongUtil.h")
#include "org/allbinary/logic/PrimitiveLongUtil.h"
#endif
#if __has_include("java/util/PrimitiveLongUtil.h")
#include "java/util/PrimitiveLongUtil.h"
#elif __has_include("java/io/PrimitiveLongUtil.h")
#include "java/io/PrimitiveLongUtil.h"
#elif __has_include("java/lang/reflect/PrimitiveLongUtil.h")
#include "java/lang/reflect/PrimitiveLongUtil.h"
#elif __has_include("java/net/PrimitiveLongUtil.h")
#include "java/net/PrimitiveLongUtil.h"
#endif






static void MultiSelectPaintable_clear(MultiSelectPaintable* this);


void MultiSelectPaintable_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void MultiSelectPaintable_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("MultiSelectPaintable", "SelectionHudPaintable");
    java_register_method("MultiSelectPaintable", "<new>", (void*) MultiSelectPaintable_new);
    java_register_method("MultiSelectPaintable", "updateMeasurement", (void*) MultiSelectPaintable_updateMeasurement);
    java_register_method("MultiSelectPaintable", "update", (void*) MultiSelectPaintable_update);
    java_register_method("MultiSelectPaintable", "clear", (void*) MultiSelectPaintable_clear);
    java_register_method("MultiSelectPaintable", "paint", (void*) MultiSelectPaintable_paint);
}

static void MultiSelectPaintable_initFields(MultiSelectPaintable* this) {
    this->rootNameList = BasicArrayListD_new();
    this->totalCharArray = NullUtil_getInstance()->NULL_CHAR_ARRAY;
    this->rootNamesString = StringUtil_getInstance()->EMPTY_STRING;
    this->TOTAL = "Total Selected: ";
    this->backgroundColor = JAVA_CALL(BasicColorFactory_getInstance()->GREY, intValue);
    this->totalWidth = 0;
    this->textLine2Y = 0;
}


void MultiSelectPaintable_init(MultiSelectPaintable* this) {
    MultiSelectPaintable_register();
    SelectionHudPaintable_init(&this->base);
    MultiSelectPaintable_initFields(this);
}

MultiSelectPaintable* MultiSelectPaintable_new(void) {
    MultiSelectPaintable* this = java_object_alloc(sizeof(MultiSelectPaintable), "MultiSelectPaintable");
    MultiSelectPaintable_init(this);
    return this;
}


void MultiSelectPaintable_updateMeasurement(MultiSelectPaintable* this, Graphics* graphics) {
        SelectionHudPaintable_updateMeasurement((&this->base), graphics);
        Font* font = Graphics_getFont(graphics);
        this->totalWidth = Font_stringWidth(font, this->TOTAL);
        this->textLine2Y = (this->base.y + Font_getHeight(font));
}


void MultiSelectPaintable_update(MultiSelectPaintable* this, BasicArrayList* list) {
        MultiSelectPaintable_clear(this);
        int32_t size = BasicArrayList_size(list);
        this->totalCharArray = PrimitiveLongUtil_getCharArray(SelectionHudPaintable_getPrimitiveLongUtil((void*) this), size);
        for (int32_t index = BasicArrayList_size(list) - 1; index >= 0; index--) {
            RTSLayer* rtsLayer = ((RTSLayer*) BasicArrayList_get(list, index));
            if (!BasicArrayList_contains(this->rootNameList, RTSLayer_getRootName(rtsLayer))) {
                BasicArrayList_add(this->rootNameList, RTSLayer_getRootName(rtsLayer));
            }
        }
        const char* COMMA_SEP = CommonSeps_getInstance()->COMMA_SEP;
        StringMaker* stringBuffer = StringMaker_new();
        for (int32_t index = BasicArrayList_size(this->rootNameList) - 1; index >= 0; index--) {
            const char* rootName = ((const char*) BasicArrayList_get(this->rootNameList, index));
            StringMaker_append(stringBuffer, rootName);
            if (index != 0) {
                StringMaker_append(stringBuffer, COMMA_SEP);
            }
        }
        this->rootNamesString = java_string_of(stringBuffer);
}


static void MultiSelectPaintable_clear(MultiSelectPaintable* this) {
        BasicArrayList_clear(this->rootNameList);
}


void MultiSelectPaintable_paint(MultiSelectPaintable* this, Graphics* graphics) {
        Graphics_setColor(graphics, this->backgroundColor);
        Graphics_drawRect(graphics, SelectionHudPaintable_getX((void*) this), this->base.y, SelectionHudPaintable_getWidth((void*) this), SelectionHudPaintable_getHeight((void*) this));
        Graphics_setColor(graphics, SelectionHudPaintable_getColor((void*) this));
        Graphics_drawString(graphics, this->TOTAL, this->base.textX, this->base.y, 0);
        Graphics_drawChars(graphics, this->totalCharArray, 0, PrimitiveLongUtil_getCurrentTotalDigits(SelectionHudPaintable_getPrimitiveLongUtil((void*) this)), this->base.textX + this->totalWidth, this->base.y, 0);
        Graphics_drawString(graphics, this->rootNamesString, this->base.textX, this->textLine2Y, 0);
}

