// Generated Code Do Not Modify
#include "org/allbinary/game/layer/unit/UnitGameResources.h"
#include "org/allbinary/game/layer/resources/GameGraphicsResourceUtil.h"
#include "org/allbinary/AndroidUtil.h"
#include "org/allbinary/game/configuration/feature/GraphicsFeatureFactory.h"
#include "org/allbinary/logic/string/StringUtil.h"
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/resources/GameGraphicsResourceUtil.h")
#include "org/allbinary/game/layer/resources/GameGraphicsResourceUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/resources/GameGraphicsResourceUtil.h")
#include "org/allbinary/game/layer/resources/GameGraphicsResourceUtil.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/GraphicsFeatureFactory.h")
#include "org/allbinary/game/configuration/feature/GraphicsFeatureFactory.h"
#endif


static const char* UnitGameResources_ICON = "_icon";
static const char* UnitGameResources_BUILD = "_build";
static const char* UnitGameResources_DESTROY = "_destroy";
static const char* UnitGameResources_ICON_BUILD;




void UnitGameResources_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    UnitGameResources_ICON_BUILD = java_concat("_icon", UnitGameResources_BUILD);
}

void UnitGameResources_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("UnitGameResources", "BasicGameResources");
    java_register_method("UnitGameResources", "<new>", (void*) UnitGameResources_new);
    java_register_method("UnitGameResources", "append", (void*) UnitGameResources_append);
    java_register_method("UnitGameResources", "getString", (void*) UnitGameResources_getString);
}

static void UnitGameResources_initFields(UnitGameResources* this) {
    this->NAME = StringUtil_getInstance()->EMPTY_STRING;
    this->RESOURCE_ICON_ANIMATION = StringUtil_getInstance()->EMPTY_STRING;
    this->RESOURCE_ICON_BUILD = StringUtil_getInstance()->EMPTY_STRING;
    this->RESOURCE_ICON = StringUtil_getInstance()->EMPTY_STRING;
    this->ICON_SIZE = "_64_by_64.png";
}


void UnitGameResources_init(UnitGameResources* this) {
    UnitGameResources_register();
    BasicGameResources_init(&this->base);
    UnitGameResources_initFields(this);
}

UnitGameResources* UnitGameResources_new(void) {
    UnitGameResources* this = java_object_alloc(sizeof(UnitGameResources), "UnitGameResources");
    UnitGameResources_init(this);
    return this;
}


// throws Exception
void UnitGameResources_append(UnitGameResources* this, const char* ROOT, const char* sizeString) {
        BasicGameResources_append((&this->base), ROOT, sizeString);
        const char* string = GameGraphicsResourceUtil_getName(GameGraphicsResourceUtil_getInstance());
        StringMaker_delete((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), 0, StringMaker_length((BasicGameResources_staticInit(), BasicGameResources_stringBuffer)));
        StringMaker_append((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), ROOT);
        StringMaker_append((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), UnitGameResources_DESTROY);
        StringMaker_append((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), string);
        StringMaker_append((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), sizeString);
        this->base.RESOURCE_DESTROY = java_string_of((BasicGameResources_staticInit(), BasicGameResources_stringBuffer));
        StringMaker_delete((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), 0, StringMaker_length((BasicGameResources_staticInit(), BasicGameResources_stringBuffer)));
        StringMaker_append((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), UnitGameResources_ICON);
        StringMaker_append((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), ROOT);
        this->RESOURCE_ICON_ANIMATION = java_string_of((BasicGameResources_staticInit(), BasicGameResources_stringBuffer));
        StringMaker_delete((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), 0, StringMaker_length((BasicGameResources_staticInit(), BasicGameResources_stringBuffer)));
        StringMaker_append((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), ROOT);
        StringMaker_append((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), UnitGameResources_ICON);
        StringMaker_append((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), string);
        StringMaker_append((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), this->ICON_SIZE);
        this->RESOURCE_ICON = java_string_of((BasicGameResources_staticInit(), BasicGameResources_stringBuffer));
        StringMaker_delete((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), 0, StringMaker_length((BasicGameResources_staticInit(), BasicGameResources_stringBuffer)));
        StringMaker_append((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), ROOT);
        StringMaker_append((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), (UnitGameResources_staticInit(), UnitGameResources_ICON_BUILD));
        StringMaker_append((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), string);
        StringMaker_append((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), this->ICON_SIZE);
        this->RESOURCE_ICON_BUILD = java_string_of((BasicGameResources_staticInit(), BasicGameResources_stringBuffer));
}


// throws Exception
const char* UnitGameResources_getString(UnitGameResources* this) {
        if (AndroidUtil_isAndroid()) {
            return GameGraphicsResourceUtil_getStringForFeature(GameGraphicsResourceUtil_getInstance(), GraphicsFeatureFactory_getInstance()->SPRITE_QUARTER_ROTATION_GRAPHICS);
        } else {
            return BasicGameResources_getString((&this->base));
        }
}

