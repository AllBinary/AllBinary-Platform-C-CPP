// Generated Code Do Not Modify
#include "org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#if __has_include("org/allbinary/game/layer/PlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayer.h")
#include "org/allbinary/game/layer/RTSLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryGameLayer.h")
#include "org/allbinary/game/layer/AllBinaryGameLayer.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif























void AdvancedPlayerOwnedRTSLayers_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void AdvancedPlayerOwnedRTSLayers_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("AdvancedPlayerOwnedRTSLayers", "PlayerOwnedRTSLayers");
    java_register_method("AdvancedPlayerOwnedRTSLayers", "<new>", (void*) AdvancedPlayerOwnedRTSLayers_new);
    java_register_method("AdvancedPlayerOwnedRTSLayers", "addUnit", (void*) AdvancedPlayerOwnedRTSLayers_addUnit);
    java_register_method("AdvancedPlayerOwnedRTSLayers", "addWaypoint", (void*) AdvancedPlayerOwnedRTSLayers_addWaypoint);
    java_register_method("AdvancedPlayerOwnedRTSLayers", "addBase", (void*) AdvancedPlayerOwnedRTSLayers_addBase);
    java_register_method("AdvancedPlayerOwnedRTSLayers", "addGarrison", (void*) AdvancedPlayerOwnedRTSLayers_addGarrison);
    java_register_method("AdvancedPlayerOwnedRTSLayers", "addHouse", (void*) AdvancedPlayerOwnedRTSLayers_addHouse);
    java_register_method("AdvancedPlayerOwnedRTSLayers", "addLab", (void*) AdvancedPlayerOwnedRTSLayers_addLab);
    java_register_method("AdvancedPlayerOwnedRTSLayers", "addFactory", (void*) AdvancedPlayerOwnedRTSLayers_addFactory);
    java_register_method("AdvancedPlayerOwnedRTSLayers", "removeUnit", (void*) AdvancedPlayerOwnedRTSLayers_removeUnit);
    java_register_method("AdvancedPlayerOwnedRTSLayers", "removeWaypoint", (void*) AdvancedPlayerOwnedRTSLayers_removeWaypoint);
    java_register_method("AdvancedPlayerOwnedRTSLayers", "getUnitsList", (void*) AdvancedPlayerOwnedRTSLayers_getUnitsList);
    java_register_method("AdvancedPlayerOwnedRTSLayers", "getWaypointsList", (void*) AdvancedPlayerOwnedRTSLayers_getWaypointsList);
    java_register_method("AdvancedPlayerOwnedRTSLayers", "getBaseList", (void*) AdvancedPlayerOwnedRTSLayers_getBaseList);
    java_register_method("AdvancedPlayerOwnedRTSLayers", "getGarrisonList", (void*) AdvancedPlayerOwnedRTSLayers_getGarrisonList);
    java_register_method("AdvancedPlayerOwnedRTSLayers", "getHouseList", (void*) AdvancedPlayerOwnedRTSLayers_getHouseList);
    java_register_method("AdvancedPlayerOwnedRTSLayers", "getLabList", (void*) AdvancedPlayerOwnedRTSLayers_getLabList);
    java_register_method("AdvancedPlayerOwnedRTSLayers", "getFactoryList", (void*) AdvancedPlayerOwnedRTSLayers_getFactoryList);
    java_register_method("AdvancedPlayerOwnedRTSLayers", "getTotalBuildings", (void*) AdvancedPlayerOwnedRTSLayers_getTotalBuildings);
    java_register_method("AdvancedPlayerOwnedRTSLayers", "removeBuilding", (void*) AdvancedPlayerOwnedRTSLayers_removeBuilding);
    java_register_method("AdvancedPlayerOwnedRTSLayers", "toString", (void*) AdvancedPlayerOwnedRTSLayers_toString);
    java_register_method("AdvancedPlayerOwnedRTSLayers", "getBuildingList", (void*) AdvancedPlayerOwnedRTSLayers_getBuildingList);
}

static void AdvancedPlayerOwnedRTSLayers_initFields(AdvancedPlayerOwnedRTSLayers* this) {
    this->unitsList = BasicArrayListD_new();
    this->waypointsList = BasicArrayListD_new();
    this->buildingList = BasicArrayListD_new();
    this->baseList = BasicArrayListD_new();
    this->garrisonList = BasicArrayListD_new();
    this->houseList = BasicArrayListD_new();
    this->labList = BasicArrayListD_new();
    this->factoryList = BasicArrayListD_new();
}

void AdvancedPlayerOwnedRTSLayers_init(AdvancedPlayerOwnedRTSLayers* this) {
    AdvancedPlayerOwnedRTSLayers_register();
    PlayerOwnedRTSLayers_init(&this->base);
    AdvancedPlayerOwnedRTSLayers_initFields(this);
}

AdvancedPlayerOwnedRTSLayers* AdvancedPlayerOwnedRTSLayers_new(void) {
    AdvancedPlayerOwnedRTSLayers* this = java_object_alloc(sizeof(AdvancedPlayerOwnedRTSLayers), "AdvancedPlayerOwnedRTSLayers");
    AdvancedPlayerOwnedRTSLayers_init(this);
    return this;
}


void AdvancedPlayerOwnedRTSLayers_addUnit(AdvancedPlayerOwnedRTSLayers* this, RTSLayer* rtsLayer) {
        BasicArrayList_add(this->unitsList, rtsLayer);
        BasicArrayList_add(this->base.rtsLayerList, rtsLayer);
}


void AdvancedPlayerOwnedRTSLayers_addWaypoint(AdvancedPlayerOwnedRTSLayers* this, RTSLayer* rtsLayer) {
        BasicArrayList_add(this->waypointsList, rtsLayer);
        BasicArrayList_add(this->base.rtsLayerList, rtsLayer);
}


void AdvancedPlayerOwnedRTSLayers_addBase(AdvancedPlayerOwnedRTSLayers* this, RTSLayer* rtsLayer) {
        BasicArrayList_add(this->baseList, rtsLayer);
        BasicArrayList_add(this->buildingList, rtsLayer);
        BasicArrayList_add(this->base.rtsLayerList, rtsLayer);
}


void AdvancedPlayerOwnedRTSLayers_addGarrison(AdvancedPlayerOwnedRTSLayers* this, RTSLayer* rtsLayer) {
        BasicArrayList_add(this->garrisonList, rtsLayer);
        BasicArrayList_add(this->buildingList, rtsLayer);
        BasicArrayList_add(this->base.rtsLayerList, rtsLayer);
}


void AdvancedPlayerOwnedRTSLayers_addHouse(AdvancedPlayerOwnedRTSLayers* this, RTSLayer* rtsLayer) {
        BasicArrayList_add(this->houseList, rtsLayer);
        BasicArrayList_add(this->buildingList, rtsLayer);
        BasicArrayList_add(this->base.rtsLayerList, rtsLayer);
}


void AdvancedPlayerOwnedRTSLayers_addLab(AdvancedPlayerOwnedRTSLayers* this, RTSLayer* rtsLayer) {
        BasicArrayList_add(this->labList, rtsLayer);
        BasicArrayList_add(this->buildingList, rtsLayer);
        BasicArrayList_add(this->base.rtsLayerList, rtsLayer);
}


void AdvancedPlayerOwnedRTSLayers_addFactory(AdvancedPlayerOwnedRTSLayers* this, RTSLayer* rtsLayer) {
        BasicArrayList_add(this->factoryList, rtsLayer);
        BasicArrayList_add(this->buildingList, rtsLayer);
        BasicArrayList_add(this->base.rtsLayerList, rtsLayer);
}


void AdvancedPlayerOwnedRTSLayers_removeUnit(AdvancedPlayerOwnedRTSLayers* this, AllBinaryGameLayer* gameLayer) {
        BasicArrayList_remove(this->unitsList, gameLayer);
        BasicArrayList_remove(this->base.rtsLayerList, gameLayer);
}


void AdvancedPlayerOwnedRTSLayers_removeWaypoint(AdvancedPlayerOwnedRTSLayers* this, AllBinaryGameLayer* gameLayer) {
        BasicArrayList_remove(this->waypointsList, gameLayer);
        BasicArrayList_remove(this->base.rtsLayerList, gameLayer);
}


BasicArrayList* AdvancedPlayerOwnedRTSLayers_getUnitsList(AdvancedPlayerOwnedRTSLayers* this) {
        return this->unitsList;
}


BasicArrayList* AdvancedPlayerOwnedRTSLayers_getWaypointsList(AdvancedPlayerOwnedRTSLayers* this) {
        return this->waypointsList;
}


BasicArrayList* AdvancedPlayerOwnedRTSLayers_getBaseList(AdvancedPlayerOwnedRTSLayers* this) {
        return this->baseList;
}


BasicArrayList* AdvancedPlayerOwnedRTSLayers_getGarrisonList(AdvancedPlayerOwnedRTSLayers* this) {
        return this->garrisonList;
}


BasicArrayList* AdvancedPlayerOwnedRTSLayers_getHouseList(AdvancedPlayerOwnedRTSLayers* this) {
        return this->houseList;
}


BasicArrayList* AdvancedPlayerOwnedRTSLayers_getLabList(AdvancedPlayerOwnedRTSLayers* this) {
        return this->labList;
}


BasicArrayList* AdvancedPlayerOwnedRTSLayers_getFactoryList(AdvancedPlayerOwnedRTSLayers* this) {
        return this->factoryList;
}


int32_t AdvancedPlayerOwnedRTSLayers_getTotalBuildings(AdvancedPlayerOwnedRTSLayers* this) {
        return BasicArrayList_size(this->baseList) + BasicArrayList_size(this->garrisonList) + BasicArrayList_size(this->houseList) + BasicArrayList_size(this->labList) + BasicArrayList_size(this->factoryList);
}


void AdvancedPlayerOwnedRTSLayers_removeBuilding(AdvancedPlayerOwnedRTSLayers* this, AllBinaryGameLayer* layerInterface) {
        BasicArrayList_add(this->buildingList, layerInterface);
        if (BasicArrayList_remove(AdvancedPlayerOwnedRTSLayers_getBaseList(this), layerInterface)) {
            BasicArrayList_remove(this->base.rtsLayerList, layerInterface);
        } else if (BasicArrayList_remove(AdvancedPlayerOwnedRTSLayers_getFactoryList(this), layerInterface)) {
            BasicArrayList_remove(this->base.rtsLayerList, layerInterface);
        } else if (BasicArrayList_remove(AdvancedPlayerOwnedRTSLayers_getGarrisonList(this), layerInterface)) {
            BasicArrayList_remove(this->base.rtsLayerList, layerInterface);
        } else if (BasicArrayList_remove(AdvancedPlayerOwnedRTSLayers_getLabList(this), layerInterface)) {
            BasicArrayList_remove(this->base.rtsLayerList, layerInterface);
        } else if (BasicArrayList_remove(AdvancedPlayerOwnedRTSLayers_getHouseList(this), layerInterface)) {
            BasicArrayList_remove(this->base.rtsLayerList, layerInterface);
        }
}


const char* AdvancedPlayerOwnedRTSLayers_toString(AdvancedPlayerOwnedRTSLayers* this) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, PlayerOwnedRTSLayers_toString((&this->base)));
        StringMaker_append(stringBuffer, " Bases: ");
        StringMaker_appendint(stringBuffer, BasicArrayList_size(AdvancedPlayerOwnedRTSLayers_getBaseList(this)));
        StringMaker_append(stringBuffer, " Factory: ");
        StringMaker_appendint(stringBuffer, BasicArrayList_size(AdvancedPlayerOwnedRTSLayers_getFactoryList(this)));
        StringMaker_append(stringBuffer, " Garrison: ");
        StringMaker_appendint(stringBuffer, BasicArrayList_size(AdvancedPlayerOwnedRTSLayers_getGarrisonList(this)));
        StringMaker_append(stringBuffer, " Labs: ");
        StringMaker_appendint(stringBuffer, BasicArrayList_size(AdvancedPlayerOwnedRTSLayers_getLabList(this)));
        StringMaker_append(stringBuffer, " Houses: ");
        StringMaker_appendint(stringBuffer, BasicArrayList_size(AdvancedPlayerOwnedRTSLayers_getHouseList(this)));
        StringMaker_append(stringBuffer, " Waypoints: ");
        StringMaker_appendint(stringBuffer, BasicArrayList_size(AdvancedPlayerOwnedRTSLayers_getWaypointsList(this)));
        StringMaker_append(stringBuffer, " Units: ");
        StringMaker_appendint(stringBuffer, BasicArrayList_size(AdvancedPlayerOwnedRTSLayers_getUnitsList(this)));
        return java_string_of(stringBuffer);
}


BasicArrayList* AdvancedPlayerOwnedRTSLayers_getBuildingList(AdvancedPlayerOwnedRTSLayers* this) {
        return this->buildingList;
}

