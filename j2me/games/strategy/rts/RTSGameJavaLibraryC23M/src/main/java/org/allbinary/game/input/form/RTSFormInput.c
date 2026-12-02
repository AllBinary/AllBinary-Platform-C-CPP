// Generated Code Do Not Modify
#include "org/allbinary/game/input/form/RTSFormInput.h"
#include "org/allbinary/game/identification/GroupCommonFactory.h"
#include "org/allbinary/game/layer/RTSLayer.h"
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#include "org/allbinary/game/layer/item/LayerInterfaceFactoryImageItem.h"
#include "org/allbinary/graphics/form/item/ABCustomItem.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/direction/DirectionFactory.h"
#include "org/allbinary/game/identification/Group.h"
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#include "org/allbinary/graphics/GPoint.h"
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/layer/LayerInterfaceFactoryInterface.h"
#include "org/allbinary/logic/StdUtil.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/logic/string/StringUtil.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/SimpleGeographicMapCellPositionFactory.h"
#include "org/allbinary/util/ABHashtable.h"
#if __has_include("org/allbinary/logic/StdUtil.h")
#include "org/allbinary/logic/StdUtil.h"
#endif
#if __has_include("org/allbinary/direction/DirectionFactory.h")
#include "org/allbinary/direction/DirectionFactory.h"
#endif
#if __has_include("org/allbinary/direction/DirectionFactory.h")
#include "org/allbinary/direction/DirectionFactory.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif






















void RTSFormInput_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RTSFormInput_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSFormInput", nullptr);
    java_register_method("RTSFormInput", "setAllBinaryGameLayerManager", (void*) RTSFormInput_setAllBinaryGameLayerManager);
    java_register_method("RTSFormInput", "processAtPoint", (void*) RTSFormInput_processAtPoint);
    java_register_method("RTSFormInput", "process", (void*) RTSFormInput_process);
    java_register_method("RTSFormInput", "processGameSpecific", (void*) RTSFormInput_processGameSpecific);
    java_register_method("RTSFormInput", "processSticky", (void*) RTSFormInput_processSticky);
    java_register_method("RTSFormInput", "processStickyGameSpecific", (void*) RTSFormInput_processStickyGameSpecific);
    java_register_method("RTSFormInput", "getItemAt", (void*) RTSFormInput_getItemAt);
    java_register_method("RTSFormInput", "getIndexAt", (void*) RTSFormInput_getIndexAt);
    java_register_method("RTSFormInput", "getInstance", (void*) RTSFormInput_getInstance);
    java_register_method("RTSFormInput", "getSelectedGeographicCellPosition", (void*) RTSFormInput_getSelectedGeographicCellPosition);
    java_register_method("RTSFormInput", "setSelectedGeographicCellPosition", (void*) RTSFormInput_setSelectedGeographicCellPosition);
    java_register_method("RTSFormInput", "isStickyItemSelected", (void*) RTSFormInput_isStickyItemSelected);
    java_register_method("RTSFormInput", "setStickyItemSelected", (void*) RTSFormInput_setStickyItemSelected);
    java_register_method("RTSFormInput", "getSelectedStickyItem", (void*) RTSFormInput_getSelectedStickyItem);
    java_register_method("RTSFormInput", "setSelectedStickyItem", (void*) RTSFormInput_setSelectedStickyItem);
    java_register_method("RTSFormInput", "getSelectedStickyItemIndex", (void*) RTSFormInput_getSelectedStickyItemIndex);
    java_register_method("RTSFormInput", "setSelectedStickyItemIndex", (void*) RTSFormInput_setSelectedStickyItemIndex);
    java_register_method("RTSFormInput", "getHashtable", (void*) RTSFormInput_getHashtable);
}

static void RTSFormInput_initFields(RTSFormInput* this) {
    this->logUtil = LogUtil_getInstance();
    this->groupCommonFactory = GroupCommonFactory_getInstance();
    this->hashtable = StdUtil_createHashtable(StdUtil_getInstance());
    this->newUnconstructedRTSLayerInterfaceArray = ((CollidableDestroyableDamageableLayer**) java_array_new(sizeof(CollidableDestroyableDamageableLayer*), 7));
    
    this->selectedGeographicCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
    this->stickyItemSelected = false;
    this->selectedStickyItemIndex = 0;
    this->selectedStickyItem = ABCustomItem_getNullInstance();
}


void RTSFormInput_init(RTSFormInput* this, Group** groupInterfaceArray) {
    RTSFormInput_register();
    RTSFormInput_initFields(this);
        int32_t size = java_array_length(this->newUnconstructedRTSLayerInterfaceArray);
        for (int32_t index = 0; index < size; index++) {
            this->newUnconstructedRTSLayerInterfaceArray[index] = CollidableDestroyableDamageableLayer_getNullInstance();
        }
        this->groupInterfaceArray = groupInterfaceArray;
        ABHashtable_put(this->hashtable, DirectionFactory_getInstance()->NAME, DirectionFactory_getInstance()->DOWN);
        if (groupInterfaceArray != nullptr) {
            ABHashtable_put(this->hashtable, this->groupCommonFactory->ID, groupInterfaceArray);
        }
}

RTSFormInput* RTSFormInput_new(Group** groupInterfaceArray) {
    RTSFormInput* this = java_object_alloc(sizeof(RTSFormInput), "RTSFormInput");
    RTSFormInput_init(this, groupInterfaceArray);
    return this;
}


// throws Exception
void RTSFormInput_setAllBinaryGameLayerManager(RTSFormInput* this, AllBinaryGameLayerManager* allBinaryGameLayerManager) {
}


// throws Exception
void RTSFormInput_processAtPoint(RTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, GPoint* point) {
        int32_t index = RTSFormInput_getIndexAt(this, rtsPlayerLayerInterface, point);
        if (index < 0) {
            return;
        }
        ScrollSelectionForm* scrollSelectionForm = BuildMenuCompositeInterface_getCurrentScrollSelectionForm(rtsPlayerLayerInterface);
        ABCustomItem* item = ScrollSelectionForm_get(scrollSelectionForm, index);
        if (item == nullptr) {
            return;
        }
        RTSFormInput_processGameSpecific(this, associatedRtsLayer, rtsPlayerLayerInterface, layerManager, item, index);
}


// throws Exception
void RTSFormInput_process(RTSFormInput* this, AllBinaryLayerManager* layerManager) {
        RTSFormInput_setAllBinaryGameLayerManager(this, ((AllBinaryGameLayerManager*) layerManager));
}


// throws Exception
void RTSFormInput_processGameSpecific(RTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, ABCustomItem* item, int32_t index) {
}


// throws Exception
bool RTSFormInput_processSticky(RTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, GPoint* point) {
        int32_t index = RTSFormInput_getIndexAt(this, rtsPlayerLayerInterface, point);
        if (index < 0) {
            return false;
        }
        ScrollSelectionForm* scrollSelectionForm = BuildMenuCompositeInterface_getCurrentScrollSelectionForm(rtsPlayerLayerInterface);
        ABCustomItem* item = ScrollSelectionForm_get(scrollSelectionForm, index);
        if (item == nullptr) {
            return false;
        }
        RTSFormInput_processStickyGameSpecific(this, associatedRtsLayer, rtsPlayerLayerInterface, layerManager, item, index);
        return true;
}


// throws Exception
void RTSFormInput_processStickyGameSpecific(RTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, ABCustomItem* item, int32_t index) {
}


// throws Exception
ABCustomItem* RTSFormInput_getItemAt(RTSFormInput* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface, GPoint* point) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), "Point: "), StringUtil_toString(StringUtil_getInstance(), point))), this, "getItemAt");
        ScrollSelectionForm* scrollSelectionForm = BuildMenuCompositeInterface_getCurrentScrollSelectionForm(rtsPlayerLayerInterface);
        return ScrollSelectionForm_getSelectedItem(scrollSelectionForm, point);
}


// throws Exception
int32_t RTSFormInput_getIndexAt(RTSFormInput* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface, GPoint* point) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), "Point: "), StringUtil_toString(StringUtil_getInstance(), point))), this, "getItemAt");
        ScrollSelectionForm* scrollSelectionForm = BuildMenuCompositeInterface_getCurrentScrollSelectionForm(rtsPlayerLayerInterface);
        return ScrollSelectionForm_getSelectedIndexForPoint(scrollSelectionForm, point);
}


// throws Exception
CollidableDestroyableDamageableLayer* RTSFormInput_getInstance(RTSFormInput* this, AllBinaryLayerManager* layerManager, ABCustomItem* aItem, GeographicMapCellPosition* geographicMapCellPosition) {
        LayerInterfaceFactoryImageItem* item = ((LayerInterfaceFactoryImageItem*) aItem);
        LayerInterfaceFactoryInterface* layerInterfaceFactoryInterface = LayerInterfaceFactoryImageItem_getLayerInterfaceFactoryInterface(item);
        GPoint* cellPoint = GeographicMapCellPosition_getPoint(geographicMapCellPosition);
        if (layerInterfaceFactoryInterface != nullptr) {
            ABHashtable_put(this->hashtable, (AllBinaryGameLayerManager_staticInit(), AllBinaryGameLayerManager_ID), layerManager);
            return ((RTSLayer*) LayerInterfaceFactoryInterface_getNextInstance(layerInterfaceFactoryInterface, RTSFormInput_getHashtable(this), GPoint_getX(cellPoint), GPoint_getY(cellPoint), GPoint_getZ(cellPoint)));
        }
        return CollidableDestroyableDamageableLayer_getNullInstance();
}


GeographicMapCellPosition* RTSFormInput_getSelectedGeographicCellPosition(RTSFormInput* this) {
        return this->selectedGeographicCellPosition;
}


void RTSFormInput_setSelectedGeographicCellPosition(RTSFormInput* this, GeographicMapCellPosition* selectedGeographicCellPosition) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), "Selected GeographicMapCellPosition: "), java_string_of(selectedGeographicCellPosition))), this, "setSelectedGeographicCellPosition");
        this->selectedGeographicCellPosition = selectedGeographicCellPosition;
}


bool RTSFormInput_isStickyItemSelected(RTSFormInput* this) {
        return this->stickyItemSelected;
}


void RTSFormInput_setStickyItemSelected(RTSFormInput* this, bool stickyItemSelected) {
        this->stickyItemSelected = stickyItemSelected;
}


ABCustomItem* RTSFormInput_getSelectedStickyItem(RTSFormInput* this) {
        return this->selectedStickyItem;
}


void RTSFormInput_setSelectedStickyItem(RTSFormInput* this, ABCustomItem* selectedStickyItem) {
        this->selectedStickyItem = selectedStickyItem;
}


int32_t RTSFormInput_getSelectedStickyItemIndex(RTSFormInput* this) {
        return this->selectedStickyItemIndex;
}


void RTSFormInput_setSelectedStickyItemIndex(RTSFormInput* this, int32_t selectedStickyItemIndex) {
        this->selectedStickyItemIndex = selectedStickyItemIndex;
}


ABHashtable* RTSFormInput_getHashtable(RTSFormInput* this) {
        return this->hashtable;
}

