// Generated Code Do Not Modify
#include "org/allbinary/logic/communication/log/PreLogUtil.h"
#include "org/allbinary/logic/NullUtil.h"
#include "org/allbinary/string/CommonStrings.h"
#if __has_include("org/allbinary/logic/communication/log/LogFormatUtil.h")
#include "org/allbinary/logic/communication/log/LogFormatUtil.h"
#endif
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif
#if __has_include("org/allbinary/string/CommonStrings.h")
#include "org/allbinary/string/CommonStrings.h"
#endif
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif


static const char* PreLogUtil_LOG_SUCCESS = "org.allbinary: ";







void PreLogUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void PreLogUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PreLogUtil", nullptr);
    java_register_method("PreLogUtil", "<new>", (void*) PreLogUtil_new);
}


void PreLogUtil_init(PreLogUtil* this) {
    PreLogUtil_register();
}

PreLogUtil* PreLogUtil_new(void) {
    PreLogUtil* this = java_object_alloc(sizeof(PreLogUtil), "PreLogUtil");
    PreLogUtil_init(this);
    return this;
}


void PreLogUtil_put(const char* specialMessage, void* anyType, const char* functionName) {
        PreLogUtil_putOE(specialMessage, anyType, functionName, NullUtil_getInstance()->NULL_OBJECT);
}


void PreLogUtil_putOE(const char* specialMessage, void* anyType, const char* functionName, void* exception) {
        const char* className = CommonStrings_getInstance()->EMPTY;
        if (java_class_of(anyType) != nullptr) {
            className = java_string_new(java_class_of(anyType));
        }
        const char* message = LogFormatUtil_get(LogFormatUtil_getInstance(), className, functionName, specialMessage, exception);
        fputs(java_string_of(PreLogUtil_LOG_SUCCESS), stdout);
        puts(java_string_of(message));
}


void PreLogUtil_putS(const char* specialMessage, const char* className, const char* functionName) {
        PreLogUtil_putSE(specialMessage, className, functionName, NullUtil_getInstance()->NULL_OBJECT);
}


void PreLogUtil_putSE(const char* specialMessage, const char* className, const char* functionName, void* exception) {
        const char* message = LogFormatUtil_get(LogFormatUtil_getInstance(), className, functionName, specialMessage, exception);
        fputs(java_string_of(PreLogUtil_LOG_SUCCESS), stdout);
        puts(java_string_of(message));
}


const char* PreLogUtil_getClassName(void* anyType) {
        return java_class_of(anyType);
}

