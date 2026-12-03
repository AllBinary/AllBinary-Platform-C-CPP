// Generated Code Do Not Modify
#include "org/allbinary/game/input/SelectAdvancedRTSLayerVisitor.h"
#include "org/allbinary/game/input/form/AssignWaypointsUtil.h"
#include "org/allbinary/game/layer/AdvancedRTSGameLayer.h"
#include "org/allbinary/game/layer/RTSLayer.h"
#include "org/allbinary/game/layer/building/BuildingLayer.h"
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#include "org/allbinary/game/layer/unit/UnitLayer.h"
#include "org/allbinary/logic/NullUtil.h"
#include "org/allbinary/util/BasicArrayList.h"
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif





void SelectAdvancedRTSLayerVisitor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void SelectAdvancedRTSLayerVisitor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SelectAdvancedRTSLayerVisitor", "Visitor");
    java_register_method("SelectAdvancedRTSLayerVisitor", "visit", (void*) SelectAdvancedRTSLayerVisitor_visit);
}

static void SelectAdvancedRTSLayerVisitor_initFields(SelectAdvancedRTSLayerVisitor* this) {
    
}


void SelectAdvancedRTSLayerVisitor_init(SelectAdvancedRTSLayerVisitor* this, SelectedRTSLayersPlayerGameInput* selectedRTSLayersPlayerGameInput) {
    SelectAdvancedRTSLayerVisitor_register();
    Visitor_init(&this->base);
    SelectAdvancedRTSLayerVisitor_initFields(this);
        this->selectedRTSLayersPlayerGameInput = selectedRTSLayersPlayerGameInput;
}

SelectAdvancedRTSLayerVisitor* SelectAdvancedRTSLayerVisitor_new(SelectedRTSLayersPlayerGameInput* selectedRTSLayersPlayerGameInput) {
    SelectAdvancedRTSLayerVisitor* this = java_object_alloc(sizeof(SelectAdvancedRTSLayerVisitor), "SelectAdvancedRTSLayerVisitor");
    SelectAdvancedRTSLayerVisitor_init(this, selectedRTSLayersPlayerGameInput);
    return this;
}


void* SelectAdvancedRTSLayerVisitor_visit(SelectAdvancedRTSLayerVisitor* this, void* anyType) {
        CollidableDestroyableDamageableLayer* selectedLayer = ((CollidableDestroyableDamageableLayer*) anyType);
        if (selectedLayer != CollidableDestroyableDamageableLayer_getNullInstance() && AllBinaryLayer_getType(selectedLayer) == BuildingLayer_getStaticType()) {
            AdvancedRTSGameLayer* rtsGameLayer = ((AdvancedRTSGameLayer*) selectedLayer);
            AssignWaypointsUtil* assignWaypointsUtil = AssignWaypointsUtil_getInstance();
            BasicArrayList* list = SelectedRTSLayersPlayerGameInput_getSelectedBasicArrayList(this->selectedRTSLayersPlayerGameInput);
            RTSLayer* currentRTSLayer = nullptr;
            UnitLayer* unitLayer = nullptr;
            for (int32_t index = BasicArrayList_size(list) - 1; index >= 0; index--) {
                currentRTSLayer = ((RTSLayer*) BasicArrayList_get(list, index));
                if (AllBinaryLayer_getType(currentRTSLayer) == UnitLayer_getStaticType()) {
                    unitLayer = ((UnitLayer*) currentRTSLayer);
                    AdvancedRTSGameLayer_setParentLayer(unitLayer, rtsGameLayer);
                    AssignWaypointsUtil_set(assignWaypointsUtil, unitLayer, rtsGameLayer);
                }
            }
        }
        return JAVA_BOX(NullUtil_getInstance()->NULL_OBJECT);
}

