// Generated Code Do Not Modify
#include "org/allbinary/game/layer/waypoint/FlagGameResources.h"
#include "org/allbinary/game/layer/resources/GameGraphicsResourceUtil.h"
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


static const char* FlagGameResources_ICON = "_icon";
static const char* FlagGameResources_BUILD = "_build";
static const char* FlagGameResources_DESTROY = "_destroy";
static const char* FlagGameResources_ICON_BUILD;



void FlagGameResources_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    FlagGameResources_ICON_BUILD = java_concat("_icon", FlagGameResources_BUILD);
}

void FlagGameResources_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("FlagGameResources", "BasicGameResources");
    java_register_method("FlagGameResources", "<new>", (void*) FlagGameResources_new);
    java_register_method("FlagGameResources", "append", (void*) FlagGameResources_append);
}

static void FlagGameResources_initFields(FlagGameResources* this) {
    this->NAME = StringUtil_getInstance()->EMPTY_STRING;
    this->RESOURCE_ICON_ANIMATION = StringUtil_getInstance()->EMPTY_STRING;
    this->RESOURCE_ICON_BUILD = StringUtil_getInstance()->EMPTY_STRING;
    this->RESOURCE_ICON = StringUtil_getInstance()->EMPTY_STRING;
    this->ICON_SIZE = "_64_by_64.png";
}


void FlagGameResources_init(FlagGameResources* this) {
    FlagGameResources_register();
    BasicGameResources_init(&this->base);
    FlagGameResources_initFields(this);
}

FlagGameResources* FlagGameResources_new(void) {
    FlagGameResources* this = java_object_alloc(sizeof(FlagGameResources), "FlagGameResources");
    FlagGameResources_init(this);
    return this;
}


// throws Exception
void FlagGameResources_append(FlagGameResources* this, const char* ROOT, const char* sizeString) {
        BasicGameResources_append((&this->base), ROOT, sizeString);
        const char* string = GameGraphicsResourceUtil_getName(GameGraphicsResourceUtil_getInstance());
        JAVA_CALL((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), delete, 0, JAVA_CALL((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), length));
        JAVA_CALL((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), append, ROOT);
        JAVA_CALL((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), append, FlagGameResources_DESTROY);
        JAVA_CALL((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), append, string);
        JAVA_CALL((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), append, sizeString);
        this->base.RESOURCE_DESTROY = java_string_of((BasicGameResources_staticInit(), BasicGameResources_stringBuffer));
        JAVA_CALL((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), delete, 0, JAVA_CALL((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), length));
        JAVA_CALL((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), append, FlagGameResources_ICON);
        JAVA_CALL((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), append, ROOT);
        this->RESOURCE_ICON_ANIMATION = java_string_of((BasicGameResources_staticInit(), BasicGameResources_stringBuffer));
        JAVA_CALL((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), delete, 0, JAVA_CALL((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), length));
        JAVA_CALL((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), append, ROOT);
        JAVA_CALL((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), append, FlagGameResources_ICON);
        JAVA_CALL((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), append, string);
        JAVA_CALL((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), append, this->ICON_SIZE);
        this->RESOURCE_ICON = java_string_of((BasicGameResources_staticInit(), BasicGameResources_stringBuffer));
        JAVA_CALL((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), delete, 0, JAVA_CALL((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), length));
        JAVA_CALL((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), append, ROOT);
        JAVA_CALL((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), append, (FlagGameResources_staticInit(), FlagGameResources_ICON_BUILD));
        JAVA_CALL((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), append, string);
        JAVA_CALL((BasicGameResources_staticInit(), BasicGameResources_stringBuffer), append, this->ICON_SIZE);
        this->RESOURCE_ICON_BUILD = java_string_of((BasicGameResources_staticInit(), BasicGameResources_stringBuffer));
}

