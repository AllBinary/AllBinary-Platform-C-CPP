// Generated Code Do Not Modify
#include "org/allbinary/game/input/RTSPlayerGameInput.h"
#include "javax/microedition/lcdui/Canvas.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/game/input/form/RTSFormInput.h"
#include "org/allbinary/game/layer/RTSLayer.h"
#include "org/allbinary/game/layer/RTSLayerInfoPaintable.h"
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/allbinary/game/configuration/feature/Features.h"
#include "org/allbinary/game/configuration/feature/InputFeatureFactory.h"
#include "org/allbinary/game/displayable/canvas/AllBinaryGameCanvas.h"
#include "org/allbinary/game/input/event/GameKeyEvent.h"
#include "org/allbinary/game/input/form/NullRTSFormInputFactory.h"
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/game/layer/NullRTSLayer.h"
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#include "org/allbinary/graphics/GPoint.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#include "org/allbinary/graphics/displayable/event/DisplayChangeEvent.h"
#include "org/allbinary/input/motion/gesture/observer/MotionGestureEvent.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/logic/string/StringUtil.h"
#include "org/allbinary/media/audio/SecondaryPlayerQueueFactory.h"
#include "org/allbinary/media/audio/SelectSound.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h"
#include "org/allbinary/media/graphics/geography/map/SimpleGeographicMapCellPositionFactory.h"
#include "org/allbinary/string/CommonLabels.h"
#if __has_include("org/allbinary/game/input/PlayerGameInput.h")
#include "org/allbinary/game/input/PlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/GameInputProcessor.h")
#include "org/allbinary/game/input/GameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/InputFactory.h")
#include "org/allbinary/game/input/InputFactory.h"
#endif
#if __has_include("org/allbinary/game/input/ScrollMapPlayerGameInput.h")
#include "org/allbinary/game/input/ScrollMapPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/LayerPositionFinderInterface.h")
#include "org/allbinary/game/input/LayerPositionFinderInterface.h"
#endif
#if __has_include("org/allbinary/game/input/SelectRTSLayerVisitorFactoryInterface.h")
#include "org/allbinary/game/input/SelectRTSLayerVisitorFactoryInterface.h"
#endif
#if __has_include("org/allbinary/game/input/RTSPlayerLeftGameInputProcessor.h")
#include "org/allbinary/game/input/RTSPlayerLeftGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/RTSPlayerRightGameInputProcessor.h")
#include "org/allbinary/game/input/RTSPlayerRightGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/RTSPlayerFireGameInputProcessor.h")
#include "org/allbinary/game/input/RTSPlayerFireGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/GameInputProcessorUtil.h")
#include "org/allbinary/game/input/GameInputProcessorUtil.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/Features.h")
#include "org/allbinary/game/configuration/feature/Features.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/InputFeatureFactory.h")
#include "org/allbinary/game/configuration/feature/InputFeatureFactory.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/Features.h")
#include "org/allbinary/game/configuration/feature/Features.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/InputFeatureFactory.h")
#include "org/allbinary/game/configuration/feature/InputFeatureFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayerInfoPaintable.h")
#include "org/allbinary/game/layer/RTSLayerInfoPaintable.h"
#endif
#if __has_include("org/allbinary/game/input/ScrollSelectionForm.h")
#include "org/allbinary/game/input/ScrollSelectionForm.h"
#endif
#if __has_include("javax/microedition/lcdui/ScrollSelectionForm.h")
#include "javax/microedition/lcdui/ScrollSelectionForm.h"
#endif
#if __has_include("javax/microedition/lcdui/ScrollSelectionForm.h")
#include "javax/microedition/lcdui/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/input/form/ScrollSelectionForm.h")
#include "org/allbinary/game/input/form/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/layer/ScrollSelectionForm.h")
#include "org/allbinary/game/layer/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/layer/ScrollSelectionForm.h")
#include "org/allbinary/game/layer/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/layer/ScrollSelectionForm.h")
#include "org/allbinary/game/layer/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/util/ScrollSelectionForm.h")
#include "org/allbinary/util/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/util/ScrollSelectionForm.h")
#include "org/allbinary/util/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/ScrollSelectionForm.h")
#include "org/allbinary/game/configuration/feature/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/ScrollSelectionForm.h")
#include "org/allbinary/game/configuration/feature/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/ScrollSelectionForm.h")
#include "org/allbinary/game/displayable/canvas/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/input/event/ScrollSelectionForm.h")
#include "org/allbinary/game/input/event/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/input/form/ScrollSelectionForm.h")
#include "org/allbinary/game/input/form/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/layer/ScrollSelectionForm.h")
#include "org/allbinary/game/layer/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/layer/ScrollSelectionForm.h")
#include "org/allbinary/game/layer/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/layer/ScrollSelectionForm.h")
#include "org/allbinary/game/layer/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/layer/special/ScrollSelectionForm.h")
#include "org/allbinary/game/layer/special/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/graphics/ScrollSelectionForm.h")
#include "org/allbinary/graphics/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/graphics/color/ScrollSelectionForm.h")
#include "org/allbinary/graphics/color/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/graphics/displayable/event/ScrollSelectionForm.h")
#include "org/allbinary/graphics/displayable/event/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/ScrollSelectionForm.h")
#include "org/allbinary/input/motion/gesture/observer/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/layer/ScrollSelectionForm.h")
#include "org/allbinary/layer/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/layer/ScrollSelectionForm.h")
#include "org/allbinary/layer/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/logic/string/ScrollSelectionForm.h")
#include "org/allbinary/logic/string/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/logic/string/ScrollSelectionForm.h")
#include "org/allbinary/logic/string/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/media/audio/ScrollSelectionForm.h")
#include "org/allbinary/media/audio/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/media/audio/ScrollSelectionForm.h")
#include "org/allbinary/media/audio/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/ScrollSelectionForm.h")
#include "org/allbinary/media/graphics/geography/map/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/ScrollSelectionForm.h")
#include "org/allbinary/media/graphics/geography/map/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/ScrollSelectionForm.h")
#include "org/allbinary/media/graphics/geography/map/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/ScrollSelectionForm.h")
#include "org/allbinary/media/graphics/geography/map/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/string/ScrollSelectionForm.h")
#include "org/allbinary/string/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/graphics/form/ScrollSelectionForm.h")
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/input/ScrollSelectionForm.h")
#include "org/allbinary/game/input/ScrollSelectionForm.h"
#endif
#if __has_include("javax/microedition/lcdui/ScrollSelectionForm.h")
#include "javax/microedition/lcdui/ScrollSelectionForm.h"
#endif
#if __has_include("javax/microedition/lcdui/ScrollSelectionForm.h")
#include "javax/microedition/lcdui/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/input/form/ScrollSelectionForm.h")
#include "org/allbinary/game/input/form/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/layer/ScrollSelectionForm.h")
#include "org/allbinary/game/layer/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/layer/ScrollSelectionForm.h")
#include "org/allbinary/game/layer/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/layer/ScrollSelectionForm.h")
#include "org/allbinary/game/layer/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/util/ScrollSelectionForm.h")
#include "org/allbinary/util/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/util/ScrollSelectionForm.h")
#include "org/allbinary/util/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/ScrollSelectionForm.h")
#include "org/allbinary/game/configuration/feature/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/ScrollSelectionForm.h")
#include "org/allbinary/game/configuration/feature/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/ScrollSelectionForm.h")
#include "org/allbinary/game/displayable/canvas/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/input/event/ScrollSelectionForm.h")
#include "org/allbinary/game/input/event/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/input/form/ScrollSelectionForm.h")
#include "org/allbinary/game/input/form/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/layer/ScrollSelectionForm.h")
#include "org/allbinary/game/layer/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/layer/ScrollSelectionForm.h")
#include "org/allbinary/game/layer/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/layer/ScrollSelectionForm.h")
#include "org/allbinary/game/layer/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/layer/special/ScrollSelectionForm.h")
#include "org/allbinary/game/layer/special/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/graphics/ScrollSelectionForm.h")
#include "org/allbinary/graphics/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/graphics/color/ScrollSelectionForm.h")
#include "org/allbinary/graphics/color/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/graphics/displayable/event/ScrollSelectionForm.h")
#include "org/allbinary/graphics/displayable/event/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/ScrollSelectionForm.h")
#include "org/allbinary/input/motion/gesture/observer/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/layer/ScrollSelectionForm.h")
#include "org/allbinary/layer/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/layer/ScrollSelectionForm.h")
#include "org/allbinary/layer/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/logic/string/ScrollSelectionForm.h")
#include "org/allbinary/logic/string/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/logic/string/ScrollSelectionForm.h")
#include "org/allbinary/logic/string/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/media/audio/ScrollSelectionForm.h")
#include "org/allbinary/media/audio/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/media/audio/ScrollSelectionForm.h")
#include "org/allbinary/media/audio/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/ScrollSelectionForm.h")
#include "org/allbinary/media/graphics/geography/map/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/ScrollSelectionForm.h")
#include "org/allbinary/media/graphics/geography/map/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/ScrollSelectionForm.h")
#include "org/allbinary/media/graphics/geography/map/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/ScrollSelectionForm.h")
#include "org/allbinary/media/graphics/geography/map/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/string/ScrollSelectionForm.h")
#include "org/allbinary/string/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/graphics/form/ScrollSelectionForm.h")
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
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
#if __has_include("org/allbinary/game/input/PlayerQueue.h")
#include "org/allbinary/game/input/PlayerQueue.h"
#endif
#if __has_include("javax/microedition/lcdui/PlayerQueue.h")
#include "javax/microedition/lcdui/PlayerQueue.h"
#endif
#if __has_include("javax/microedition/lcdui/PlayerQueue.h")
#include "javax/microedition/lcdui/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/input/form/PlayerQueue.h")
#include "org/allbinary/game/input/form/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/util/PlayerQueue.h")
#include "org/allbinary/util/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/util/PlayerQueue.h")
#include "org/allbinary/util/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/PlayerQueue.h")
#include "org/allbinary/game/configuration/feature/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/PlayerQueue.h")
#include "org/allbinary/game/configuration/feature/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/PlayerQueue.h")
#include "org/allbinary/game/displayable/canvas/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/input/event/PlayerQueue.h")
#include "org/allbinary/game/input/event/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/input/form/PlayerQueue.h")
#include "org/allbinary/game/input/form/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/special/PlayerQueue.h")
#include "org/allbinary/game/layer/special/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/graphics/PlayerQueue.h")
#include "org/allbinary/graphics/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/graphics/color/PlayerQueue.h")
#include "org/allbinary/graphics/color/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/graphics/displayable/event/PlayerQueue.h")
#include "org/allbinary/graphics/displayable/event/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/PlayerQueue.h")
#include "org/allbinary/input/motion/gesture/observer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/layer/PlayerQueue.h")
#include "org/allbinary/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/layer/PlayerQueue.h")
#include "org/allbinary/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/logic/string/PlayerQueue.h")
#include "org/allbinary/logic/string/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/logic/string/PlayerQueue.h")
#include "org/allbinary/logic/string/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/media/audio/PlayerQueue.h")
#include "org/allbinary/media/audio/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/media/audio/PlayerQueue.h")
#include "org/allbinary/media/audio/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/PlayerQueue.h")
#include "org/allbinary/media/graphics/geography/map/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/PlayerQueue.h")
#include "org/allbinary/media/graphics/geography/map/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/PlayerQueue.h")
#include "org/allbinary/media/graphics/geography/map/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/PlayerQueue.h")
#include "org/allbinary/media/graphics/geography/map/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/string/PlayerQueue.h")
#include "org/allbinary/string/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/media/audio/PlayerQueue.h")
#include "org/allbinary/media/audio/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/input/form/RTSFormInput.h")
#include "org/allbinary/game/input/form/RTSFormInput.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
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
























void RTSPlayerGameInput_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RTSPlayerGameInput_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSPlayerGameInput", "PlayerGameInput");
    java_register_method("RTSPlayerGameInput", "setAllBinaryGameLayerManager", (void*) RTSPlayerGameInput_setAllBinaryGameLayerManager);
    java_register_method("RTSPlayerGameInput", "onDisplayChangeEvent", (void*) RTSPlayerGameInput_onDisplayChangeEvent);
    java_register_method("RTSPlayerGameInput", "left", (void*) RTSPlayerGameInput_left);
    java_register_method("RTSPlayerGameInput", "right", (void*) RTSPlayerGameInput_right);
    java_register_method("RTSPlayerGameInput", "initInputProcessors", (void*) RTSPlayerGameInput_initInputProcessors);
    java_register_method("RTSPlayerGameInput", "processInput", (void*) RTSPlayerGameInput_processInput);
    java_register_method("RTSPlayerGameInput", "processMotionInput", (void*) RTSPlayerGameInput_processMotionInput);
    java_register_method("RTSPlayerGameInput", "select", (void*) RTSPlayerGameInput_select);
    java_register_method("RTSPlayerGameInput", "setSelectedRTSLayer", (void*) RTSPlayerGameInput_setSelectedRTSLayer);
    java_register_method("RTSPlayerGameInput", "paint", (void*) RTSPlayerGameInput_paint);
    java_register_method("RTSPlayerGameInput", "updatePaintable", (void*) RTSPlayerGameInput_updatePaintable);
    java_register_method("RTSPlayerGameInput", "getSelectedBuildingPlayerGameInput", (void*) RTSPlayerGameInput_getSelectedBuildingPlayerGameInput);
    java_register_method("RTSPlayerGameInput", "getSelectedRtsFormInput", (void*) RTSPlayerGameInput_getSelectedRtsFormInput);
    java_register_method("RTSPlayerGameInput", "setSelectedRtsFormInput", (void*) RTSPlayerGameInput_setSelectedRtsFormInput);
    java_register_method("RTSPlayerGameInput", "getRtsPlayerLayerInterface", (void*) RTSPlayerGameInput_getRtsPlayerLayerInterface);
    java_register_method("RTSPlayerGameInput", "getRTSLayerInfoPaintable", (void*) RTSPlayerGameInput_getRTSLayerInfoPaintable);
    java_register_method("RTSPlayerGameInput", "getMotionGestureInputList", (void*) RTSPlayerGameInput_getMotionGestureInputList);
    java_register_method("RTSPlayerGameInput", "getGameCanvas", (void*) RTSPlayerGameInput_getGameCanvas);
    java_register_method("RTSPlayerGameInput", "isIsSingleKeyProcessing", (void*) RTSPlayerGameInput_isIsSingleKeyProcessing);
    java_register_method("RTSPlayerGameInput", "getScrollPlayerGameInput", (void*) RTSPlayerGameInput_getScrollPlayerGameInput);
}

static void RTSPlayerGameInput_initFields(RTSPlayerGameInput* this) {
    this->inputProcessorArray = ((GameInputProcessor**) java_array_new(sizeof(GameInputProcessor*), InputFactory_getInstance()->MAX));
    this->removeInputProcessorArray = ((GameInputProcessor**) java_array_new(sizeof(GameInputProcessor*), InputFactory_getInstance()->MAX));
    
    this->isSingleKeyProcessing = Features_isFeature(Features_getInstance(), InputFeatureFactory_getInstance()->SINGLE_KEY_REPEAT_PRESS) || Features_isFeature(Features_getInstance(), InputFeatureFactory_getInstance()->SINGLE_KEY_PRESS);
    
    this->motionGestureInputList = BasicArrayListD_new();
    
    
    
    
    
    this->selectedRtsFormInput = NullRTSFormInputFactory_getInstance();
}


void RTSPlayerGameInput_init(RTSPlayerGameInput* this, AllBinaryGameCanvas* gameCanvas, BasicArrayList* inputList, int32_t playerInputId, RTSLayerInfoPaintable* towerInfoPaintable, RTSPlayerLayerInterface* rtsPlayerLayerInterface, LayerPositionFinderInterface* layerPositionFinderInterface, SelectRTSLayerVisitorFactoryInterface* selectRTSLayerVisitorFactoryInterface) {
    RTSPlayerGameInput_register();
        PlayerGameInput_init(&this->base, inputList, BasicArrayListD_new(), playerInputId);
        RTSPlayerGameInput_initFields(this);
        RTSPlayerGameInput_initInputProcessors(this);
        this->gameCanvas = gameCanvas;
        this->inputList = inputList;
        this->towerInfoPaintable = towerInfoPaintable;
        this->rtsPlayerLayerInterface = rtsPlayerLayerInterface;
        this->selectedRTSLayerPlayerGameInput = SelectedRTSLayersPlayerGameInput_new(RTSPlayerGameInput_getRTSLayerInfoPaintable(this), RTSPlayerGameInput_getRtsPlayerLayerInterface(this), this->inputList, playerInputId, selectRTSLayerVisitorFactoryInterface);
        if (this->rtsPlayerLayerInterface != (NullRTSLayer_staticInit(), NullRTSLayer_NULL_RTS_LAYER)) {
            RTSPlayerGameInput_setSelectedRtsFormInput(this, RTSPlayerLayerInterface_getRTSFormInput(this->rtsPlayerLayerInterface));
        }
        GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) AllBinaryGameCanvas_getLayerManager(this->gameCanvas));
        BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
        this->scrollPlayerGameInput = ScrollMapPlayerGameInput_new(geographicMapInterface, this->inputList, playerInputId);
        this->layerPositionFinderInterface = layerPositionFinderInterface;
}

RTSPlayerGameInput* RTSPlayerGameInput_new(AllBinaryGameCanvas* gameCanvas, BasicArrayList* inputList, int32_t playerInputId, RTSLayerInfoPaintable* towerInfoPaintable, RTSPlayerLayerInterface* rtsPlayerLayerInterface, LayerPositionFinderInterface* layerPositionFinderInterface, SelectRTSLayerVisitorFactoryInterface* selectRTSLayerVisitorFactoryInterface) {
    RTSPlayerGameInput* this = java_object_alloc(sizeof(RTSPlayerGameInput), "RTSPlayerGameInput");
    RTSPlayerGameInput_init(this, gameCanvas, inputList, playerInputId, towerInfoPaintable, rtsPlayerLayerInterface, layerPositionFinderInterface, selectRTSLayerVisitorFactoryInterface);
    return this;
}


// throws Exception
void RTSPlayerGameInput_setAllBinaryGameLayerManager(RTSPlayerGameInput* this, AllBinaryGameLayerManager* allBinaryGameLayerManager) {
        SelectedRTSLayersPlayerGameInput_setAllBinaryGameLayerManager(this->selectedRTSLayerPlayerGameInput, allBinaryGameLayerManager);
        if (this->selectedRtsFormInput != NullRTSFormInputFactory_getInstance()) {
            RTSFormInput_setAllBinaryGameLayerManager(this->selectedRtsFormInput, allBinaryGameLayerManager);
        }
}


void RTSPlayerGameInput_onDisplayChangeEvent(RTSPlayerGameInput* this, DisplayChangeEvent* displayChangeEvent) {
        JAVA_TRY {
            LogUtil_putF(this->base.base.logUtil, this->base.base.commonStrings->START, this, "onDisplayChangeEvent");
            RTSLayerInfoPaintable_update(RTSPlayerGameInput_getRTSLayerInfoPaintable(this));
        } JAVA_CATCH(Exception, e) {
            LogUtil_put(this->base.base.logUtil, this->base.base.commonStrings->EXCEPTION, this, "onDisplayChangeEvent", e);
        } JAVA_END_TRY;
}


// throws Exception
void RTSPlayerGameInput_left(RTSPlayerGameInput* this) {
        ScrollSelectionForm_processInputKey(BuildMenuCompositeInterface_getCurrentScrollSelectionForm(this->rtsPlayerLayerInterface), (Canvas_staticInit(), Canvas_LEFT));
}


// throws Exception
void RTSPlayerGameInput_right(RTSPlayerGameInput* this) {
        ScrollSelectionForm_processInputKey(BuildMenuCompositeInterface_getCurrentScrollSelectionForm(this->rtsPlayerLayerInterface), (Canvas_staticInit(), Canvas_RIGHT));
}


void RTSPlayerGameInput_initInputProcessors(RTSPlayerGameInput* this) {
        this->inputProcessorArray[(Canvas_staticInit(), Canvas_LEFT)] = RTSPlayerLeftGameInputProcessor_new(this);
        this->inputProcessorArray[(Canvas_staticInit(), Canvas_KEY_NUM0)] = this->inputProcessorArray[(Canvas_staticInit(), Canvas_LEFT)];
        this->inputProcessorArray[(Canvas_staticInit(), Canvas_RIGHT)] = RTSPlayerRightGameInputProcessor_new(this);
        this->inputProcessorArray[(Canvas_staticInit(), Canvas_KEY_POUND)] = this->inputProcessorArray[(Canvas_staticInit(), Canvas_RIGHT)];
        this->removeInputProcessorArray[(Canvas_staticInit(), Canvas_KEY_NUM1)] = RTSPlayerFireGameInputProcessor_new(this);
        this->removeInputProcessorArray[(Canvas_staticInit(), Canvas_KEY_NUM3)] = this->removeInputProcessorArray[(Canvas_staticInit(), Canvas_KEY_NUM1)];
        this->removeInputProcessorArray[(Canvas_staticInit(), Canvas_KEY_NUM3)] = this->removeInputProcessorArray[(Canvas_staticInit(), Canvas_KEY_NUM1)];
        this->removeInputProcessorArray[(Canvas_staticInit(), Canvas_LEFT)] = this->removeInputProcessorArray[(Canvas_staticInit(), Canvas_KEY_NUM1)];
        this->removeInputProcessorArray[(Canvas_staticInit(), Canvas_RIGHT)] = this->removeInputProcessorArray[(Canvas_staticInit(), Canvas_KEY_NUM1)];
        this->removeInputProcessorArray[(Canvas_staticInit(), Canvas_KEY_NUM0)] = this->removeInputProcessorArray[(Canvas_staticInit(), Canvas_KEY_NUM1)];
        this->removeInputProcessorArray[(Canvas_staticInit(), Canvas_KEY_POUND)] = this->removeInputProcessorArray[(Canvas_staticInit(), Canvas_KEY_NUM1)];
        GameInputProcessorUtil_initMethod(this->inputProcessorArray);
        GameInputProcessorUtil_initMethod(this->removeInputProcessorArray);
}


// throws Exception
void RTSPlayerGameInput_processInput(RTSPlayerGameInput* this, AllBinaryLayerManager* layerManager) {
        JAVA_TRY {
            RTSPlayerGameInput_processMotionInput(this, layerManager);
            int32_t size = BasicArrayList_size(this->inputList);
            int32_t key = 0;
            for (int32_t index = 0; index < size; index++) {
                GameKeyEvent* gameKeyEvent = ((GameKeyEvent*) BasicArrayList_get(this->inputList, index));
                key = GameKeyEvent_getKey(gameKeyEvent);
                ScrollMapPlayerGameInput_processInputKey(RTSPlayerGameInput_getScrollPlayerGameInput(this), key);
                SelectedRTSLayersPlayerGameInput_processInputKey(RTSPlayerGameInput_getSelectedBuildingPlayerGameInput(this), key);
                GameInputProcessor_processEvent(this->inputProcessorArray[key], layerManager, gameKeyEvent);
                GameInputProcessor_processEvent(this->removeInputProcessorArray[key], layerManager, gameKeyEvent);
            }
            if (RTSPlayerGameInput_isIsSingleKeyProcessing(this)) {
                GameInput_clear((void*) this);
            } else {
                GameInput_update((void*) this);
            }
        } JAVA_CATCH(Exception, e) {
            LogUtil_put(this->base.base.logUtil, this->base.base.commonStrings->EXCEPTION, this, this->base.gameInputStrings->PROCESS_INPUT, e);
        } JAVA_END_TRY;
}


// throws Exception
void RTSPlayerGameInput_processMotionInput(RTSPlayerGameInput* this, AllBinaryLayerManager* layerManager) {
}


// throws Exception
void RTSPlayerGameInput_select(RTSPlayerGameInput* this, MotionGestureEvent* motionGestureEvent) {
        GPoint* point = MotionGestureEvent_getCurrentPoint(motionGestureEvent);
        GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) AllBinaryGameCanvas_getLayerManager(this->gameCanvas));
        BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
        AllBinaryTiledLayer* allBinaryTiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface);
        int32_t x = GPoint_getX(point) + AllBinaryTiledLayer_getXP(allBinaryTiledLayer);
        int32_t y = GPoint_getY(point) + AllBinaryTiledLayer_getYP(allBinaryTiledLayer);
        GeographicMapCellPosition* geographicMapCellPosition = BasicGeographicMap_getCellPositionAtXYNoThrow(geographicMapInterface, x, y);
        if (geographicMapCellPosition != (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION)) {
            PlayerQueue_add(SecondaryPlayerQueueFactory_getInstance(), SelectSound_getInstance());
            AllBinaryLayer* layer = LayerPositionFinderInterface_getLayerInterface(this->layerPositionFinderInterface, geographicMapCellPosition);
            if (layer == (AllBinaryLayer_staticInit(), AllBinaryLayer_NULL_ALLBINARY_LAYER)) {
                layer = CollidableDestroyableDamageableLayer_getNullInstance();
            } else {
                geographicMapCellPosition = BasicGeographicMap_getCellPositionAtXY(geographicMapInterface, AllBinaryLayer_getXP(layer), AllBinaryLayer_getYP(layer));
            }
            CollidableDestroyableDamageableLayer* foundRTSLayer = ((CollidableDestroyableDamageableLayer*) layer);
            RTSPlayerGameInput_setSelectedRTSLayer(this, foundRTSLayer, geographicMapCellPosition);
        } else {
            CommonLabels* commonLabels = CommonLabels_getInstance();
            LogUtil_putF(this->base.base.logUtil, java_string_of(StringMaker_appendint(StringMaker_append(StringMaker_appendint(StringMaker_append(StringMaker_append(StringMaker_new(), "Off Of Map -"), commonLabels->WIDTH_LABEL), Layer_getWidth(allBinaryTiledLayer)), commonLabels->HEIGHT_LABEL), Layer_getHeight(allBinaryTiledLayer))), this, "select");
        }
}


// throws Exception
void RTSPlayerGameInput_setSelectedRTSLayer(RTSPlayerGameInput* this, CollidableDestroyableDamageableLayer* rtsLayer, GeographicMapCellPosition* geographicMapCellPosition) {
        SelectedRTSLayersPlayerGameInput_setSelectedRTSLayer(RTSPlayerGameInput_getSelectedBuildingPlayerGameInput(this), rtsLayer);
}


void RTSPlayerGameInput_paint(RTSPlayerGameInput* this, Graphics* graphics) {
        GeographicMapCellPosition* geographicMapCellPosition = RTSFormInput_getSelectedGeographicCellPosition(RTSPlayerGameInput_getSelectedRtsFormInput(this));
        GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) AllBinaryGameCanvas_getLayerManager(this->gameCanvas));
        BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
        AllBinaryTiledLayer* allBinaryTiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface);
        Graphics_setColor(graphics, BasicColor_intValue(BasicColorFactory_getInstance()->GREEN));
        BasicArrayList* list = SelectedRTSLayersPlayerGameInput_getPaintSelectedRTSLayersList(RTSPlayerGameInput_getSelectedBuildingPlayerGameInput(this));
        int32_t width = 0;
        int32_t height = 0;
        if (BasicArrayList_size(list) > 0) {
            for (int32_t index = BasicArrayList_size(list) - 1; index >= 0; index--) {
                RTSLayer* rtsLayer = ((RTSLayer*) BasicArrayList_get(list, index));
                width = AllBinaryLayer_getWidth(rtsLayer);
                height = AllBinaryLayer_getHeight(rtsLayer);
                Graphics_drawRect(graphics, AllBinaryLayer_getXP(rtsLayer) - AllBinaryTiledLayer_getXP(allBinaryTiledLayer), AllBinaryLayer_getYP(rtsLayer) - AllBinaryTiledLayer_getYP(allBinaryTiledLayer), width, height);
            }
        } else if (geographicMapCellPosition != (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION)) {
            GPoint* point = GeographicMapCellPosition_getPoint(geographicMapCellPosition);
            width = AllBinaryTiledLayer_getCellWidth(allBinaryTiledLayer);
            height = AllBinaryTiledLayer_getCellHeight(allBinaryTiledLayer);
            Graphics_drawRect(graphics, GPoint_getX(point) - AllBinaryTiledLayer_getXP(allBinaryTiledLayer), GPoint_getY(point) - AllBinaryTiledLayer_getYP(allBinaryTiledLayer), width, height);
        }
}


void RTSPlayerGameInput_updatePaintable(RTSPlayerGameInput* this) {
}


SelectedRTSLayersPlayerGameInput* RTSPlayerGameInput_getSelectedBuildingPlayerGameInput(RTSPlayerGameInput* this) {
        return this->selectedRTSLayerPlayerGameInput;
}


RTSFormInput* RTSPlayerGameInput_getSelectedRtsFormInput(RTSPlayerGameInput* this) {
        return this->selectedRtsFormInput;
}


void RTSPlayerGameInput_setSelectedRtsFormInput(RTSPlayerGameInput* this, RTSFormInput* selectedRtsFormInput) {
        LogUtil_putF(this->base.base.logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), "RTSFormInput: "), StringUtil_toString(StringUtil_getInstance(), selectedRtsFormInput))), this, "setSelectedRtsFormInput");
        this->selectedRtsFormInput = selectedRtsFormInput;
}


RTSPlayerLayerInterface* RTSPlayerGameInput_getRtsPlayerLayerInterface(RTSPlayerGameInput* this) {
        return this->rtsPlayerLayerInterface;
}


RTSLayerInfoPaintable* RTSPlayerGameInput_getRTSLayerInfoPaintable(RTSPlayerGameInput* this) {
        return this->towerInfoPaintable;
}


BasicArrayList* RTSPlayerGameInput_getMotionGestureInputList(RTSPlayerGameInput* this) {
        return this->motionGestureInputList;
}


AllBinaryGameCanvas* RTSPlayerGameInput_getGameCanvas(RTSPlayerGameInput* this) {
        return this->gameCanvas;
}


bool RTSPlayerGameInput_isIsSingleKeyProcessing(RTSPlayerGameInput* this) {
        return this->isSingleKeyProcessing;
}


ScrollMapPlayerGameInput* RTSPlayerGameInput_getScrollPlayerGameInput(RTSPlayerGameInput* this) {
        return this->scrollPlayerGameInput;
}

