// Generated Code Do Not Modify
#include "org/allbinary/game/layer/RTSLayer2SelectedLogHelper.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/logic/string/StringMaker.h"
#if __has_include("org/allbinary/game/layer/RTSLayer2LogHelper.h")
#include "org/allbinary/game/layer/RTSLayer2LogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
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
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif


static RTSLayer2SelectedLogHelper* RTSLayer2SelectedLogHelper_instanceC;












void RTSLayer2SelectedLogHelper_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    RTSLayer2SelectedLogHelper_instanceC = RTSLayer2SelectedLogHelper_new();
}

void RTSLayer2SelectedLogHelper_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSLayer2SelectedLogHelper", "RTSLayer2LogHelper");
    java_register_method("RTSLayer2SelectedLogHelper", "<new>", (void*) RTSLayer2SelectedLogHelper_new);
    java_register_method("RTSLayer2SelectedLogHelper", "steeringUp", (void*) RTSLayer2SelectedLogHelper_steeringUp);
    java_register_method("RTSLayer2SelectedLogHelper", "steeringFireOrStop", (void*) RTSLayer2SelectedLogHelper_steeringFireOrStop);
    java_register_method("RTSLayer2SelectedLogHelper", "buildingAbove", (void*) RTSLayer2SelectedLogHelper_buildingAbove);
    java_register_method("RTSLayer2SelectedLogHelper", "buildingChaseLeft", (void*) RTSLayer2SelectedLogHelper_buildingChaseLeft);
    java_register_method("RTSLayer2SelectedLogHelper", "buildingChaseRight", (void*) RTSLayer2SelectedLogHelper_buildingChaseRight);
    java_register_method("RTSLayer2SelectedLogHelper", "buildingDown", (void*) RTSLayer2SelectedLogHelper_buildingDown);
    java_register_method("RTSLayer2SelectedLogHelper", "buildingChaseDown", (void*) RTSLayer2SelectedLogHelper_buildingChaseDown);
    java_register_method("RTSLayer2SelectedLogHelper", "buildingChaseUp", (void*) RTSLayer2SelectedLogHelper_buildingChaseUp);
    java_register_method("RTSLayer2SelectedLogHelper", "buildingLeft", (void*) RTSLayer2SelectedLogHelper_buildingLeft);
    java_register_method("RTSLayer2SelectedLogHelper", "buildingRight", (void*) RTSLayer2SelectedLogHelper_buildingRight);
}

static void RTSLayer2SelectedLogHelper_initFields(RTSLayer2SelectedLogHelper* this) {
    this->logUtil = LogUtil_getInstance();
    this->TRACK_TO_FIRE_OR_MOVE = "trackTo:fireOrMove";
    this->BUILDING_CHASE = "buildingChase";
}

void RTSLayer2SelectedLogHelper_init(RTSLayer2SelectedLogHelper* this) {
    RTSLayer2SelectedLogHelper_register();
    RTSLayer2LogHelper_init(&this->base);
    RTSLayer2SelectedLogHelper_initFields(this);
}

RTSLayer2SelectedLogHelper* RTSLayer2SelectedLogHelper_new(void) {
    RTSLayer2SelectedLogHelper* this = java_object_alloc(sizeof(RTSLayer2SelectedLogHelper), "RTSLayer2SelectedLogHelper");
    RTSLayer2SelectedLogHelper_init(this);
    return this;
}


RTSLayer2SelectedLogHelper* RTSLayer2SelectedLogHelper_getInstance(void) {
        return (RTSLayer2SelectedLogHelper_staticInit(), RTSLayer2SelectedLogHelper_instanceC);
}


void RTSLayer2SelectedLogHelper_steeringUp(RTSLayer2SelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(pathFindingLayerInterface)), " steering - Up")), this, this->TRACK_TO_FIRE_OR_MOVE);
}


void RTSLayer2SelectedLogHelper_steeringFireOrStop(RTSLayer2SelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(pathFindingLayerInterface)), " steering - Fire/All Stop")), this, this->TRACK_TO_FIRE_OR_MOVE);
}


void RTSLayer2SelectedLogHelper_buildingAbove(RTSLayer2SelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(pathFindingLayerInterface)), " Building Above")), this, this->BUILDING_CHASE);
}


void RTSLayer2SelectedLogHelper_buildingChaseLeft(RTSLayer2SelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface, int32_t angle) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_appendint(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(pathFindingLayerInterface)), " steering - Going Left: "), angle)), this, this->BUILDING_CHASE);
}


void RTSLayer2SelectedLogHelper_buildingChaseRight(RTSLayer2SelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface, int32_t angle) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_appendint(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(pathFindingLayerInterface)), " steering - Going Right: "), angle)), this, this->BUILDING_CHASE);
}


void RTSLayer2SelectedLogHelper_buildingDown(RTSLayer2SelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(pathFindingLayerInterface)), " Building Below")), this, this->BUILDING_CHASE);
}


void RTSLayer2SelectedLogHelper_buildingChaseDown(RTSLayer2SelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface, int32_t angle) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_appendint(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(pathFindingLayerInterface)), " steering - Going Down: "), angle)), this, this->BUILDING_CHASE);
}


void RTSLayer2SelectedLogHelper_buildingChaseUp(RTSLayer2SelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface, int32_t angle) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_appendint(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(pathFindingLayerInterface)), " steering - Going Up: "), angle)), this, this->BUILDING_CHASE);
}


void RTSLayer2SelectedLogHelper_buildingLeft(RTSLayer2SelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(pathFindingLayerInterface)), " Building Left")), this, this->BUILDING_CHASE);
}


void RTSLayer2SelectedLogHelper_buildingRight(RTSLayer2SelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(pathFindingLayerInterface)), " Building Right")), this, this->BUILDING_CHASE);
}

