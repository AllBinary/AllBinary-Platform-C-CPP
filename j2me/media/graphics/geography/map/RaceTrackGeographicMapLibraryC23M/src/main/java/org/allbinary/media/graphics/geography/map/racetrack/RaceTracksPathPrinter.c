// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTracksPathPrinter.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/logic/communication/log/PreLogUtil.h"
#include "org/allbinary/string/CommonLabels.h"
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/string/CommonLabels.h")
#include "org/allbinary/string/CommonLabels.h"
#endif



static void RaceTracksPathPrinter_printPath(RaceTracksPathPrinter* this, BasicArrayList* list);


void RaceTracksPathPrinter_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RaceTracksPathPrinter_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RaceTracksPathPrinter", nullptr);
    java_register_method("RaceTracksPathPrinter", "<new>", (void*) RaceTracksPathPrinter_new);
    java_register_method("RaceTracksPathPrinter", "printPath", (void*) RaceTracksPathPrinter_printPath);
    java_register_method("RaceTracksPathPrinter", "printPaths", (void*) RaceTracksPathPrinter_printPaths);
}

void RaceTracksPathPrinter_init(RaceTracksPathPrinter* this) {
    RaceTracksPathPrinter_register();
}

RaceTracksPathPrinter* RaceTracksPathPrinter_new(void) {
    RaceTracksPathPrinter* this = java_object_alloc(sizeof(RaceTracksPathPrinter), "RaceTracksPathPrinter");
    RaceTracksPathPrinter_init(this);
    return this;
}


static void RaceTracksPathPrinter_printPath(RaceTracksPathPrinter* this, BasicArrayList* list) {
        int32_t size = BasicArrayList_size(list);
        for (int32_t index = 0; index < size; index++) {
            void* anyType = BasicArrayList_get(list, index);
            PreLogUtil_put(java_string_of(StringMaker_append(StringMaker_append(StringMaker_append(StringMaker_new(), "pathList.add(cellPositionFactory.getInstance"), java_object_toString(anyType)), ");")), this, "printPath");
        }
}


void RaceTracksPathPrinter_printPaths(RaceTracksPathPrinter* this, BasicArrayList* list) {
        int32_t size = BasicArrayList_size(list);
        for (int32_t index = 0; index < size; index++) {
            puts(java_string_of(java_string_of(StringMaker_append(StringMaker_appendint(StringMaker_append(StringMaker_new(), " Path "), index), CommonLabels_getInstance()->COLON_SEP))));
            RaceTracksPathPrinter_printPath(this, ((BasicArrayList*) BasicArrayList_get(list, index)));
        }
}

