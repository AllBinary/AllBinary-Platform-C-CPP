// Generated Code Do Not Modify
#include "org/allbinary/game/layer/RTSLayerSelectedLogHelper.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/string/CommonLabels.h"
#include "org/allbinary/string/CommonSeps.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/logic/string/StringUtil.h"
#include "org/allbinary/math/AngleInfo.h"
#include "org/allbinary/math/NamedAngle.h"
#include "org/allbinary/math/PositionStrings.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/util/BasicArrayList.h"
#if __has_include("org/allbinary/game/layer/RTSLayerLogHelper.h")
#include "org/allbinary/game/layer/RTSLayerLogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif
#if __has_include("org/allbinary/string/CommonLabels.h")
#include "org/allbinary/string/CommonLabels.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/AngleIncrementInfo.h")
#include "org/allbinary/game/layer/AngleIncrementInfo.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/AngleIncrementInfo.h")
#include "org/allbinary/logic/communication/log/AngleIncrementInfo.h"
#endif
#if __has_include("org/allbinary/string/AngleIncrementInfo.h")
#include "org/allbinary/string/AngleIncrementInfo.h"
#endif
#if __has_include("org/allbinary/string/AngleIncrementInfo.h")
#include "org/allbinary/string/AngleIncrementInfo.h"
#endif
#if __has_include("org/allbinary/logic/string/AngleIncrementInfo.h")
#include "org/allbinary/logic/string/AngleIncrementInfo.h"
#endif
#if __has_include("org/allbinary/logic/string/AngleIncrementInfo.h")
#include "org/allbinary/logic/string/AngleIncrementInfo.h"
#endif
#if __has_include("org/allbinary/math/AngleIncrementInfo.h")
#include "org/allbinary/math/AngleIncrementInfo.h"
#endif
#if __has_include("org/allbinary/math/AngleIncrementInfo.h")
#include "org/allbinary/math/AngleIncrementInfo.h"
#endif
#if __has_include("org/allbinary/math/AngleIncrementInfo.h")
#include "org/allbinary/math/AngleIncrementInfo.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AngleIncrementInfo.h")
#include "org/allbinary/media/graphics/geography/map/AngleIncrementInfo.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AngleIncrementInfo.h")
#include "org/allbinary/media/graphics/geography/map/AngleIncrementInfo.h"
#endif
#if __has_include("org/allbinary/util/AngleIncrementInfo.h")
#include "org/allbinary/util/AngleIncrementInfo.h"
#endif
#if __has_include("org/allbinary/math/AngleIncrementInfo.h")
#include "org/allbinary/math/AngleIncrementInfo.h"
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
#if __has_include("org/allbinary/string/CommonSeps.h")
#include "org/allbinary/string/CommonSeps.h"
#endif
#if __has_include("org/allbinary/string/CommonSeps.h")
#include "org/allbinary/string/CommonSeps.h"
#endif


static RTSLayerSelectedLogHelper* RTSLayerSelectedLogHelper_instanceC;


















void RTSLayerSelectedLogHelper_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    RTSLayerSelectedLogHelper_instanceC = RTSLayerSelectedLogHelper_new();
}

void RTSLayerSelectedLogHelper_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSLayerSelectedLogHelper", "RTSLayerLogHelper");
    java_register_method("RTSLayerSelectedLogHelper", "<new>", (void*) RTSLayerSelectedLogHelper_new);
    java_register_method("RTSLayerSelectedLogHelper", "setClosestGeographicMapCellHistory", (void*) RTSLayerSelectedLogHelper_setClosestGeographicMapCellHistory);
    java_register_method("RTSLayerSelectedLogHelper", "trackTo", (void*) RTSLayerSelectedLogHelper_trackTo);
    java_register_method("RTSLayerSelectedLogHelper", "turnTo", (void*) RTSLayerSelectedLogHelper_turnTo);
    java_register_method("RTSLayerSelectedLogHelper", "doneMoving", (void*) RTSLayerSelectedLogHelper_doneMoving);
    java_register_method("RTSLayerSelectedLogHelper", "closeEnough", (void*) RTSLayerSelectedLogHelper_closeEnough);
    java_register_method("RTSLayerSelectedLogHelper", "movingLeft", (void*) RTSLayerSelectedLogHelper_movingLeft);
    java_register_method("RTSLayerSelectedLogHelper", "movingRight", (void*) RTSLayerSelectedLogHelper_movingRight);
    java_register_method("RTSLayerSelectedLogHelper", "movingUp", (void*) RTSLayerSelectedLogHelper_movingUp);
    java_register_method("RTSLayerSelectedLogHelper", "movingDown", (void*) RTSLayerSelectedLogHelper_movingDown);
    java_register_method("RTSLayerSelectedLogHelper", "currentMoveEnded", (void*) RTSLayerSelectedLogHelper_currentMoveEnded);
    java_register_method("RTSLayerSelectedLogHelper", "evade", (void*) RTSLayerSelectedLogHelper_evade);
    java_register_method("RTSLayerSelectedLogHelper", "rotateLeft", (void*) RTSLayerSelectedLogHelper_rotateLeft);
    java_register_method("RTSLayerSelectedLogHelper", "rotateRight", (void*) RTSLayerSelectedLogHelper_rotateRight);
    java_register_method("RTSLayerSelectedLogHelper", "handle", (void*) RTSLayerSelectedLogHelper_handle);
    java_register_method("RTSLayerSelectedLogHelper", "noRotation", (void*) RTSLayerSelectedLogHelper_noRotation);
    java_register_method("RTSLayerSelectedLogHelper", "notOnPath", (void*) RTSLayerSelectedLogHelper_notOnPath);
}

static void RTSLayerSelectedLogHelper_initFields(RTSLayerSelectedLogHelper* this) {
    this->logUtil = LogUtil_getInstance();
    this->commonSeps = CommonSeps_getInstance();
    this->positionStrings = PositionStrings_getInstance();
    this->TRACKTO_TURNTO = "trackTo:turnTo";
}

void RTSLayerSelectedLogHelper_init(RTSLayerSelectedLogHelper* this) {
    RTSLayerSelectedLogHelper_register();
    RTSLayerLogHelper_init(&this->base);
    RTSLayerSelectedLogHelper_initFields(this);
}

RTSLayerSelectedLogHelper* RTSLayerSelectedLogHelper_new(void) {
    RTSLayerSelectedLogHelper* this = java_object_alloc(sizeof(RTSLayerSelectedLogHelper), "RTSLayerSelectedLogHelper");
    RTSLayerSelectedLogHelper_init(this);
    return this;
}


RTSLayerSelectedLogHelper* RTSLayerSelectedLogHelper_getInstance(void) {
        return (RTSLayerSelectedLogHelper_staticInit(), RTSLayerSelectedLogHelper_instanceC);
}


void RTSLayerSelectedLogHelper_setClosestGeographicMapCellHistory(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, BasicArrayList* pathsList) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, NamedInterface_getName(associatedAdvancedRTSGameLayer));
        StringMaker_append(stringBuffer, this->commonSeps->SPACE);
        StringMaker_append(stringBuffer, CommonLabels_getInstance()->START);
        StringMaker_appendint(stringBuffer, BasicArrayList_size(pathsList));
        StringMaker_append(stringBuffer, " -> ");
        StringMaker_append(stringBuffer, StringUtil_toString(StringUtil_getInstance(), pathsList));
        LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, "selected: setClosestGeographicMapCellHistory");
}


void RTSLayerSelectedLogHelper_trackTo(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, GeographicMapCellPosition* nextUnvisitedPathGeographicMapCellPosition, int32_t dx, int32_t dy, const char* reason) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, NamedInterface_getName(associatedAdvancedRTSGameLayer));
        StringMaker_append(stringBuffer, this->commonSeps->SPACE);
        StringMaker_append(stringBuffer, StringUtil_toString(StringUtil_getInstance(), nextUnvisitedPathGeographicMapCellPosition));
        StringMaker_append(stringBuffer, this->positionStrings->DX_LABEL);
        StringMaker_appendint(stringBuffer, dx);
        StringMaker_append(stringBuffer, this->commonSeps->SPACE);
        StringMaker_append(stringBuffer, this->positionStrings->DY_LABEL);
        StringMaker_appendint(stringBuffer, dy);
        StringMaker_append(stringBuffer, this->commonSeps->SPACE);
        StringMaker_append(stringBuffer, reason);
        LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, "selected: trackTo");
}


void RTSLayerSelectedLogHelper_turnTo(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t dx, int32_t dy, AngleInfo* angleInfo, int32_t angle, NamedAngle* movementAngle, bool evading, int32_t targetAngle) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, NamedInterface_getName(associatedAdvancedRTSGameLayer));
        StringMaker_append(stringBuffer, " steering - ");
        StringMaker_append(stringBuffer, this->positionStrings->DX_LABEL);
        StringMaker_appendint(stringBuffer, dx);
        StringMaker_append(stringBuffer, this->commonSeps->SPACE);
        StringMaker_append(stringBuffer, this->positionStrings->DY_LABEL);
        StringMaker_appendint(stringBuffer, dy);
        StringMaker_append(stringBuffer, " angle: ");
        StringMaker_appendint(stringBuffer, angle);
        StringMaker_append(stringBuffer, " movementAngle: ");
        StringMaker_append(stringBuffer, movementAngle->name);
        StringMaker_append(stringBuffer, this->commonSeps->FORWARD_SLASH);
        StringMaker_appendshort(stringBuffer, Angle_getValue(movementAngle));
        if (angleInfo != nullptr) {
            int16_t angleIncrement = AngleIncrementInfo_getAngleIncrement(AngleInfo_getAngleIncrementInfo(angleInfo));
            StringMaker_append(stringBuffer, " angleIncrement: ");
            StringMaker_appendshort(stringBuffer, angleIncrement);
        }
        StringMaker_append(stringBuffer, " Evading: ");
        StringMaker_appendboolean(stringBuffer, evading);
        LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, this->TRACKTO_TURNTO);
}


void RTSLayerSelectedLogHelper_doneMoving(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(associatedAdvancedRTSGameLayer)), " steering - done moving 0,0")), this, this->TRACKTO_TURNTO);
}


void RTSLayerSelectedLogHelper_closeEnough(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(associatedAdvancedRTSGameLayer)), " steering - close enough")), this, this->TRACKTO_TURNTO);
}


void RTSLayerSelectedLogHelper_movingLeft(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(associatedAdvancedRTSGameLayer)), " steering - allow movingLeft")), this, this->TRACKTO_TURNTO);
}


void RTSLayerSelectedLogHelper_movingRight(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(associatedAdvancedRTSGameLayer)), " steering - allow movingRight")), this, this->TRACKTO_TURNTO);
}


void RTSLayerSelectedLogHelper_movingUp(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(associatedAdvancedRTSGameLayer)), " steering - allow movingUp")), this, this->TRACKTO_TURNTO);
}


void RTSLayerSelectedLogHelper_movingDown(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(associatedAdvancedRTSGameLayer)), " steering - allow movingDown")), this, this->TRACKTO_TURNTO);
}


void RTSLayerSelectedLogHelper_currentMoveEnded(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(associatedAdvancedRTSGameLayer)), " steering - correct angle, but movement not needed for current deltas so reseting movement angle")), this, this->TRACKTO_TURNTO);
}


void RTSLayerSelectedLogHelper_evade(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(associatedAdvancedRTSGameLayer)), " steering - evade")), this, this->TRACKTO_TURNTO);
}


void RTSLayerSelectedLogHelper_rotateLeft(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(associatedAdvancedRTSGameLayer)), " steering - rotating left")), this, this->TRACKTO_TURNTO);
}


void RTSLayerSelectedLogHelper_rotateRight(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(associatedAdvancedRTSGameLayer)), " steering - rotating right")), this, this->TRACKTO_TURNTO);
}


void RTSLayerSelectedLogHelper_handle(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, NamedAngle* movementAngle) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_appendshort(StringMaker_append(StringMaker_append(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(associatedAdvancedRTSGameLayer)), " steering - movementAngle: "), movementAngle->name), this->commonSeps->FORWARD_SLASH), Angle_getValue(movementAngle))), this, this->TRACKTO_TURNTO);
}


void RTSLayerSelectedLogHelper_noRotation(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(associatedAdvancedRTSGameLayer)), " steering - Do not rotate")), this, this->TRACKTO_TURNTO);
}


void RTSLayerSelectedLogHelper_notOnPath(RTSLayerSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, GeographicMapCellHistory* geographicMapCellHistory, GeographicMapCellPosition* currentGeographicMapCellPosition, BasicArrayList* pathList) {
        StringUtil* stringUtil = StringUtil_getInstance();
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_append(StringMaker_append(StringMaker_appendint(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(associatedAdvancedRTSGameLayer)), CommonSeps_getInstance()->SPACE), GeographicMapCellHistory_getTotalVisited(geographicMapCellHistory)), CommonSeps_getInstance()->SPACE), StringUtil_toString(stringUtil, currentGeographicMapCellPosition)), " - trying to move but not on path: "), StringUtil_toString(stringUtil, pathList))), this, "turnTo");
}

