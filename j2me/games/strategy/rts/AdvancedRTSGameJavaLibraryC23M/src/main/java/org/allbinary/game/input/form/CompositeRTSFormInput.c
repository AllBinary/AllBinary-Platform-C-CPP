// Generated Code Do Not Modify
#include "org/allbinary/game/input/form/CompositeRTSFormInput.h"
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#include "org/allbinary/graphics/form/item/ABCustomItem.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/game/identification/Group.h"
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#include "org/allbinary/graphics/GPoint.h"
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h"
#include "org/allbinary/string/CommonLabels.h"
#if __has_include("org/allbinary/game/input/form/RTSFormInput.h")
#include "org/allbinary/game/input/form/RTSFormInput.h"
#endif
#if __has_include("org/allbinary/game/input/form/WaypointRTSFormInput.h")
#include "org/allbinary/game/input/form/WaypointRTSFormInput.h"
#endif
#if __has_include("org/allbinary/game/input/form/UnitRTSFormInput.h")
#include "org/allbinary/game/input/form/UnitRTSFormInput.h"
#endif
#if __has_include("org/allbinary/string/CommonLabels.h")
#include "org/allbinary/string/CommonLabels.h"
#endif














void CompositeRTSFormInput_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void CompositeRTSFormInput_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("CompositeRTSFormInput", "RTSFormInput");
    java_register_method("CompositeRTSFormInput", "setAllBinaryGameLayerManager", (void*) CompositeRTSFormInput_setAllBinaryGameLayerManager);
    java_register_method("CompositeRTSFormInput", "processAtPoint", (void*) CompositeRTSFormInput_processAtPoint);
    java_register_method("CompositeRTSFormInput", "processGameSpecific", (void*) CompositeRTSFormInput_processGameSpecific);
    java_register_method("CompositeRTSFormInput", "processSticky", (void*) CompositeRTSFormInput_processSticky);
    java_register_method("CompositeRTSFormInput", "processStickyGameSpecific", (void*) CompositeRTSFormInput_processStickyGameSpecific);
    java_register_method("CompositeRTSFormInput", "getSelectedStickyItemIndex", (void*) CompositeRTSFormInput_getSelectedStickyItemIndex);
    java_register_method("CompositeRTSFormInput", "isStickyItemSelected", (void*) CompositeRTSFormInput_isStickyItemSelected);
    java_register_method("CompositeRTSFormInput", "setStickyItemSelected", (void*) CompositeRTSFormInput_setStickyItemSelected);
    java_register_method("CompositeRTSFormInput", "getSelectedStickyItem", (void*) CompositeRTSFormInput_getSelectedStickyItem);
    java_register_method("CompositeRTSFormInput", "setSelectedStickyItem", (void*) CompositeRTSFormInput_setSelectedStickyItem);
}

static void CompositeRTSFormInput_initFields(CompositeRTSFormInput* this) {
    
    
    
}


void CompositeRTSFormInput_init(CompositeRTSFormInput* this, Group** groupInterface, bool isPrimaryWaypointCreator, int32_t* itemIndex) {
    CompositeRTSFormInput_register();
        RTSFormInput_init(&this->base, groupInterface);
        CompositeRTSFormInput_initFields(this);
        this->itemIndex = itemIndex;
        this->isPrimaryWaypointCreator = isPrimaryWaypointCreator;
        this->rtsFormInputArray = ((RTSFormInput**) java_array_new(sizeof(RTSFormInput*), 2));
        this->rtsFormInputArray[0] = WaypointRTSFormInput_new(this->base.groupInterfaceArray, isPrimaryWaypointCreator);
        this->rtsFormInputArray[1] = UnitRTSFormInput_new(this->base.groupInterfaceArray);
}

CompositeRTSFormInput* CompositeRTSFormInput_new(Group** groupInterface, bool isPrimaryWaypointCreator, int32_t* itemIndex) {
    CompositeRTSFormInput* this = java_object_alloc(sizeof(CompositeRTSFormInput), "CompositeRTSFormInput");
    CompositeRTSFormInput_init(this, groupInterface, isPrimaryWaypointCreator, itemIndex);
    return this;
}


// throws Exception
void CompositeRTSFormInput_setAllBinaryGameLayerManager(CompositeRTSFormInput* this, AllBinaryGameLayerManager* allBinaryGameLayerManager) {
        RTSFormInput_setAllBinaryGameLayerManager((&this->base), allBinaryGameLayerManager);
        GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) allBinaryGameLayerManager);
        BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
        int32_t size = java_array_length(this->rtsFormInputArray);
        for (int32_t index = 0; index < size; index++) {
            RTSFormInput_setAllBinaryGameLayerManager(this->rtsFormInputArray[index], allBinaryGameLayerManager);
        }
}


// throws Exception
void CompositeRTSFormInput_processAtPoint(CompositeRTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, GPoint* point) {
        ScrollSelectionForm* scrollSelectionForm = BuildMenuCompositeInterface_getCurrentScrollSelectionForm(rtsPlayerLayerInterface);
        int32_t index = ScrollSelectionForm_getSelectedIndexForPoint(scrollSelectionForm, point);
        if (CompositeRTSFormInput_isStickyItemSelected(this) && associatedRtsLayer == CollidableDestroyableDamageableLayer_getNullInstance()) {
            if (CompositeRTSFormInput_getSelectedStickyItemIndex(this) <= this->itemIndex[0]) {
                RTSFormInput_processAtPoint(this->rtsFormInputArray[0], associatedRtsLayer, rtsPlayerLayerInterface, layerManager, point);
            }
        } else if (index > this->itemIndex[0]) {
            RTSFormInput_processAtPoint(this->rtsFormInputArray[1], associatedRtsLayer, rtsPlayerLayerInterface, layerManager, point);
        }
}


// throws Exception
void CompositeRTSFormInput_processGameSpecific(CompositeRTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, ABCustomItem* item, int32_t index) {
        CommonStrings* commonStrings = CommonStrings_getInstance();
        LogUtil_putF(this->base.logUtil, java_concat(java_concat(java_concat(CommonLabels_getInstance()->INDEX_LABEL, java_string_of(index)), " > "), java_string_of(this->itemIndex[0])), this, commonStrings->PROCESS);
        if (CompositeRTSFormInput_isStickyItemSelected(this) && associatedRtsLayer == CollidableDestroyableDamageableLayer_getNullInstance()) {
            if (CompositeRTSFormInput_getSelectedStickyItemIndex(this) <= this->itemIndex[0]) {
                RTSFormInput_processGameSpecific(this->rtsFormInputArray[0], associatedRtsLayer, rtsPlayerLayerInterface, layerManager, item, index);
            }
        } else if (index > this->itemIndex[0]) {
            RTSFormInput_processGameSpecific(this->rtsFormInputArray[1], associatedRtsLayer, rtsPlayerLayerInterface, layerManager, item, index);
        }
}


// throws Exception
bool CompositeRTSFormInput_processSticky(CompositeRTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, GPoint* point) {
        return RTSFormInput_processSticky(this->rtsFormInputArray[0], associatedRtsLayer, rtsPlayerLayerInterface, layerManager, point);
}


// throws Exception
void CompositeRTSFormInput_processStickyGameSpecific(CompositeRTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, ABCustomItem* item, int32_t index) {
        RTSFormInput_processStickyGameSpecific(this->rtsFormInputArray[0], associatedRtsLayer, rtsPlayerLayerInterface, layerManager, item, index);
}


int32_t CompositeRTSFormInput_getSelectedStickyItemIndex(CompositeRTSFormInput* this) {
        return RTSFormInput_getSelectedStickyItemIndex(this->rtsFormInputArray[0]);
}


bool CompositeRTSFormInput_isStickyItemSelected(CompositeRTSFormInput* this) {
        return RTSFormInput_isStickyItemSelected(this->rtsFormInputArray[0]);
}


void CompositeRTSFormInput_setStickyItemSelected(CompositeRTSFormInput* this, bool stickyItemSelected) {
        RTSFormInput_setStickyItemSelected(this->rtsFormInputArray[0], stickyItemSelected);
}


ABCustomItem* CompositeRTSFormInput_getSelectedStickyItem(CompositeRTSFormInput* this) {
        return RTSFormInput_getSelectedStickyItem(this->rtsFormInputArray[0]);
}


void CompositeRTSFormInput_setSelectedStickyItem(CompositeRTSFormInput* this, ABCustomItem* selectedStickyItem) {
        RTSFormInput_setSelectedStickyItem(this->rtsFormInputArray[0], selectedStickyItem);
}

