// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNode.h"
#include "org/allbinary/logic/NullUtil.h"
#include "org/allbinary/string/CommonSeps.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/SimpleGeographicMapCellPositionFactory.h"
#include "org/allbinary/string/CommonLabels.h"
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif
#if __has_include("org/allbinary/string/CommonLabels.h")
#include "org/allbinary/string/CommonLabels.h"
#endif
#if __has_include("org/allbinary/string/CommonSeps.h")
#include "org/allbinary/string/CommonSeps.h"
#endif







void PathFindingNode_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void PathFindingNode_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PathFindingNode", nullptr);
    java_register_method("PathFindingNode", "getParentP", (void*) PathFindingNode_getParentP);
    java_register_method("PathFindingNode", "setGeographicMapCellPositionP", (void*) PathFindingNode_setGeographicMapCellPositionP);
    java_register_method("PathFindingNode", "toString", (void*) PathFindingNode_toString);
}

static void PathFindingNode_initFields(PathFindingNode* this) {
    this->parent = NullUtil_getInstance()->NULL_OBJECT;
    this->geographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
}


void PathFindingNode_init(PathFindingNode* this, void* parent, GeographicMapCellPosition* geographicMapCellPosition) {
    PathFindingNode_register();
    PathFindingNode_initFields(this);
        this->parent = parent;
        PathFindingNode_setGeographicMapCellPositionP(this, geographicMapCellPosition);
        if (this->geographicMapCellPosition == (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION)) {
            java_throw(java_exception_new("Exception", "No GeographicMapCellPosition"));
        }
}

PathFindingNode* PathFindingNode_new(void* parent, GeographicMapCellPosition* geographicMapCellPosition) {
    PathFindingNode* this = java_object_alloc(sizeof(PathFindingNode), "PathFindingNode");
    PathFindingNode_init(this, parent, geographicMapCellPosition);
    return this;
}


PathFindingNode* PathFindingNode_getParentP(PathFindingNode* this) {
        return ((PathFindingNode*) this->parent);
}


void PathFindingNode_setGeographicMapCellPositionP(PathFindingNode* this, GeographicMapCellPosition* geographicMapCellPosition) {
        this->geographicMapCellPosition = geographicMapCellPosition;
}


const char* PathFindingNode_toString(PathFindingNode* this) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, java_class_of(this));
        StringMaker_append(stringBuffer, CommonLabels_getInstance()->COLON_SEP);
        StringMaker_append(stringBuffer, " Path: ");
        StringMaker_append(stringBuffer, java_string_of(this->geographicMapCellPosition));
        PathFindingNode* pathFindingNode = PathFindingNode_getParentP(this);
        while (pathFindingNode != nullptr) {
            StringMaker_append(stringBuffer, java_string_of(pathFindingNode->geographicMapCellPosition));
            StringMaker_append(stringBuffer, CommonSeps_getInstance()->SPACE);
            pathFindingNode = PathFindingNode_getParentP(pathFindingNode);
        }
        return java_string_of(stringBuffer);
}

