// Generated Code Do Not Modify
#include "org/allbinary/globals/URLGLOBALS.h"
#if __has_include("org/allbinary/globals/AppUrlGlobals.h")
#include "org/allbinary/globals/AppUrlGlobals.h"
#endif
#if __has_include("org/allbinary/globals/UrlGlobalsInterface.h")
#include "org/allbinary/globals/UrlGlobalsInterface.h"
#endif
#if __has_include("org/allbinary/globals/URLGLOBALS.h")
#include "org/allbinary/globals/URLGLOBALS.h"
#endif
#if __has_include("org/allbinary/globals/URLGLOBALS.h")
#include "org/allbinary/globals/URLGLOBALS.h"
#endif
#if __has_include("org/allbinary/globals/URLGLOBALS.h")
#include "org/allbinary/globals/URLGLOBALS.h"
#endif
#if __has_include("org/allbinary/globals/URLGLOBALS.h")
#include "org/allbinary/globals/URLGLOBALS.h"
#endif
#if __has_include("org/allbinary/globals/URLGLOBALS.h")
#include "org/allbinary/globals/URLGLOBALS.h"
#endif


static UrlGlobalsInterface* URLGLOBALS_urlGlobalsInterface;






void URLGLOBALS_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    URLGLOBALS_urlGlobalsInterface = (AppUrlGlobals_staticInit(), AppUrlGlobals_NULL_APP_URL_GLOBALS);
}

void URLGLOBALS_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("URLGLOBALS", nullptr);
    java_register_method("URLGLOBALS", "<new>", (void*) URLGLOBALS_new);
}

void URLGLOBALS_init(URLGLOBALS* this) {
    URLGLOBALS_register();
}

URLGLOBALS* URLGLOBALS_new(void) {
    URLGLOBALS* this = java_object_alloc(sizeof(URLGLOBALS), "URLGLOBALS");
    URLGLOBALS_init(this);
    return this;
}


void URLGLOBALS_initMethod(UrlGlobalsInterface* urlGlobalsInterface) {
        URLGLOBALS_urlGlobalsInterface = urlGlobalsInterface;
}


bool URLGLOBALS_isTestingMode(void) {
        return UrlGlobalsInterface_isTestingMode((URLGLOBALS_staticInit(), URLGLOBALS_urlGlobalsInterface));
}


const char* URLGLOBALS_getWebappPath(void) {
        return UrlGlobalsInterface_getWebappPath((URLGLOBALS_staticInit(), URLGLOBALS_urlGlobalsInterface));
}


const char* URLGLOBALS_getTestHtmlPath(void) {
        return UrlGlobalsInterface_getTestHtmlPath((URLGLOBALS_staticInit(), URLGLOBALS_urlGlobalsInterface));
}


// throws Exception
const char* URLGLOBALS_getMainPath(void) {
        return UrlGlobalsInterface_getMainPath((URLGLOBALS_staticInit(), URLGLOBALS_urlGlobalsInterface));
}

