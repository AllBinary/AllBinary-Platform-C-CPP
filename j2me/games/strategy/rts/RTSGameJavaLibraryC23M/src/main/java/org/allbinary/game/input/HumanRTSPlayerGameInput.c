// Generated Code Do Not Modify
#include "org/allbinary/game/input/HumanRTSPlayerGameInput.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/game/input/form/RTSFormInput.h"
#include "org/allbinary/game/layer/MultiSelectPaintable.h"
#include "org/allbinary/game/layer/RTSGameStrings.h"
#include "org/allbinary/game/layer/RTSLayer.h"
#include "org/allbinary/game/layer/RTSLayerInfoPaintable.h"
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#include "org/allbinary/game/state/GameStateFactory.h"
#include "org/allbinary/input/motion/button/EndLevelNoBuildingSelectedTouchButtonsBuilder.h"
#include "org/allbinary/input/motion/button/EndLevelTouchButtonsBuilder.h"
#include "org/allbinary/input/motion/button/NoBuildingSelectedTouchButtonsBuilder.h"
#include "org/allbinary/input/motion/button/RTSTouchButtonsBuilder.h"
#include "org/allbinary/media/audio/SelectBuildingSound.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/string/CommonSeps.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/logic/java/bool/BooleanFactory.h"
#include "org/allbinary/game/displayable/canvas/AllBinaryGameCanvas.h"
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#include "org/allbinary/game/layer/hud/event/GameNotificationEvent.h"
#include "org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h"
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#include "org/allbinary/graphics/GPoint.h"
#include "org/allbinary/graphics/PointFactory.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#include "org/allbinary/graphics/form/item/ABCustomItem.h"
#include "org/allbinary/graphics/paint/NullInitUpdatePaintable.h"
#include "org/allbinary/input/motion/button/TouchButtonsBuilderFactory.h"
#include "org/allbinary/input/motion/gesture/MotionGestureInput.h"
#include "org/allbinary/input/motion/gesture/TouchMotionGestureFactory.h"
#include "org/allbinary/input/motion/gesture/observer/BasicMotionGesturesHandler.h"
#include "org/allbinary/input/motion/gesture/observer/MotionGestureEvent.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#include "org/allbinary/string/CommonLabels.h"
#include "org/allbinary/logic/string/StringUtil.h"
#include "org/allbinary/math/RectangleCollisionUtil.h"
#include "org/allbinary/media/audio/ErrorSound.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h"
#include "org/allbinary/view/ViewPositionBase.h"
#if __has_include("org/allbinary/game/input/RTSPlayerGameInput.h")
#include "org/allbinary/game/input/RTSPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/LayerPositionFinderInterface.h")
#include "org/allbinary/game/input/LayerPositionFinderInterface.h"
#endif
#if __has_include("org/allbinary/game/input/SelectRTSLayerVisitorFactoryInterface.h")
#include "org/allbinary/game/input/SelectRTSLayerVisitorFactoryInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSGameStrings.h")
#include "org/allbinary/game/layer/RTSGameStrings.h"
#endif
#if __has_include("org/allbinary/logic/math/SmallIntegerSingletonFactory.h")
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/BooleanFactory.h")
#include "org/allbinary/logic/java/bool/BooleanFactory.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/BasicMotionGesturesHandler.h")
#include "org/allbinary/input/motion/gesture/observer/BasicMotionGesturesHandler.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/graphics/form/ScrollSelectionForm.h")
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("javax/microedition/lcdui/SelectedRTSLayersPlayerGameInput.h")
#include "javax/microedition/lcdui/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/form/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/form/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/state/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/state/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/util/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/util/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/communication/log/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/java/bool/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/displayable/canvas/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/special/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/special/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/color/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/color/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/form/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/form/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/form/item/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/paint/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/paint/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/math/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/math/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/math/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/math/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/view/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/view/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("javax/microedition/lcdui/SelectedRTSLayersPlayerGameInput.h")
#include "javax/microedition/lcdui/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/form/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/form/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/state/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/state/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/util/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/util/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/communication/log/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/java/bool/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/displayable/canvas/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/special/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/special/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/color/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/color/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/form/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/form/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/form/item/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/paint/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/paint/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/math/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/math/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/math/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/math/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/view/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/view/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/form/ScrollSelectionForm.h")
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/graphics/PointFactory.h")
#include "org/allbinary/graphics/PointFactory.h"
#endif
#if __has_include("org/allbinary/graphics/PointFactory.h")
#include "org/allbinary/graphics/PointFactory.h"
#endif
#if __has_include("org/allbinary/string/CommonSeps.h")
#include "org/allbinary/string/CommonSeps.h"
#endif
#if __has_include("org/allbinary/game/input/PlayerOwnedRTSLayers.h")
#include "org/allbinary/game/input/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("javax/microedition/lcdui/PlayerOwnedRTSLayers.h")
#include "javax/microedition/lcdui/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/input/form/PlayerOwnedRTSLayers.h")
#include "org/allbinary/game/input/form/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/state/PlayerOwnedRTSLayers.h")
#include "org/allbinary/game/state/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/input/motion/button/PlayerOwnedRTSLayers.h")
#include "org/allbinary/input/motion/button/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/input/motion/button/PlayerOwnedRTSLayers.h")
#include "org/allbinary/input/motion/button/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/input/motion/button/PlayerOwnedRTSLayers.h")
#include "org/allbinary/input/motion/button/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/input/motion/button/PlayerOwnedRTSLayers.h")
#include "org/allbinary/input/motion/button/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/media/audio/PlayerOwnedRTSLayers.h")
#include "org/allbinary/media/audio/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/util/PlayerOwnedRTSLayers.h")
#include "org/allbinary/util/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/string/PlayerOwnedRTSLayers.h")
#include "org/allbinary/string/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/logic/string/PlayerOwnedRTSLayers.h")
#include "org/allbinary/logic/string/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/PlayerOwnedRTSLayers.h")
#include "org/allbinary/logic/communication/log/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/PlayerOwnedRTSLayers.h")
#include "org/allbinary/logic/java/bool/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/PlayerOwnedRTSLayers.h")
#include "org/allbinary/game/displayable/canvas/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/PlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/hud/event/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/PlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/hud/event/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/special/PlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/special/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/graphics/PlayerOwnedRTSLayers.h")
#include "org/allbinary/graphics/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/graphics/PlayerOwnedRTSLayers.h")
#include "org/allbinary/graphics/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/graphics/color/PlayerOwnedRTSLayers.h")
#include "org/allbinary/graphics/color/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/graphics/form/PlayerOwnedRTSLayers.h")
#include "org/allbinary/graphics/form/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/PlayerOwnedRTSLayers.h")
#include "org/allbinary/graphics/form/item/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/graphics/paint/PlayerOwnedRTSLayers.h")
#include "org/allbinary/graphics/paint/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/input/motion/button/PlayerOwnedRTSLayers.h")
#include "org/allbinary/input/motion/button/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/PlayerOwnedRTSLayers.h")
#include "org/allbinary/input/motion/gesture/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/PlayerOwnedRTSLayers.h")
#include "org/allbinary/input/motion/gesture/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/PlayerOwnedRTSLayers.h")
#include "org/allbinary/input/motion/gesture/observer/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/PlayerOwnedRTSLayers.h")
#include "org/allbinary/input/motion/gesture/observer/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/PlayerOwnedRTSLayers.h")
#include "org/allbinary/input/motion/gesture/observer/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/layer/PlayerOwnedRTSLayers.h")
#include "org/allbinary/layer/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/logic/math/PlayerOwnedRTSLayers.h")
#include "org/allbinary/logic/math/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/string/PlayerOwnedRTSLayers.h")
#include "org/allbinary/string/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/logic/string/PlayerOwnedRTSLayers.h")
#include "org/allbinary/logic/string/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/math/PlayerOwnedRTSLayers.h")
#include "org/allbinary/math/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/media/audio/PlayerOwnedRTSLayers.h")
#include "org/allbinary/media/audio/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/PlayerOwnedRTSLayers.h")
#include "org/allbinary/media/graphics/geography/map/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/PlayerOwnedRTSLayers.h")
#include "org/allbinary/media/graphics/geography/map/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/PlayerOwnedRTSLayers.h")
#include "org/allbinary/media/graphics/geography/map/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/view/PlayerOwnedRTSLayers.h")
#include "org/allbinary/view/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("javax/microedition/lcdui/SelectedRTSLayersPlayerGameInput.h")
#include "javax/microedition/lcdui/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/form/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/form/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/state/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/state/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/util/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/util/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/communication/log/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/java/bool/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/displayable/canvas/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/special/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/special/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/color/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/color/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/form/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/form/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/form/item/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/paint/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/paint/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/math/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/math/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/math/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/math/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/view/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/view/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("javax/microedition/lcdui/SelectedRTSLayersPlayerGameInput.h")
#include "javax/microedition/lcdui/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/form/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/form/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/state/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/state/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/util/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/util/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/communication/log/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/java/bool/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/displayable/canvas/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/special/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/special/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/color/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/color/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/form/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/form/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/form/item/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/paint/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/paint/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/math/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/math/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/math/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/math/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/view/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/view/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/graphics/PointFactory.h")
#include "org/allbinary/graphics/PointFactory.h"
#endif
#if __has_include("org/allbinary/graphics/PointFactory.h")
#include "org/allbinary/graphics/PointFactory.h"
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
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/string/CommonLabels.h")
#include "org/allbinary/string/CommonLabels.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("javax/microedition/lcdui/SelectedRTSLayersPlayerGameInput.h")
#include "javax/microedition/lcdui/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/form/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/form/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/state/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/state/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/util/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/util/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/communication/log/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/java/bool/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/displayable/canvas/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/special/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/special/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/color/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/color/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/form/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/form/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/form/item/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/paint/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/paint/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/math/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/math/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/math/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/math/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/view/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/view/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("javax/microedition/lcdui/SelectedRTSLayersPlayerGameInput.h")
#include "javax/microedition/lcdui/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/form/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/form/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/state/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/state/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/util/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/util/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/communication/log/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/java/bool/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/displayable/canvas/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/special/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/special/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/color/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/color/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/form/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/form/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/form/item/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/paint/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/paint/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/math/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/math/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/math/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/math/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/view/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/view/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h")
#include "org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("javax/microedition/lcdui/SelectedRTSLayersPlayerGameInput.h")
#include "javax/microedition/lcdui/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/form/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/form/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/state/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/state/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/util/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/util/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/communication/log/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/java/bool/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/displayable/canvas/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/special/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/special/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/color/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/color/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/form/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/form/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/form/item/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/paint/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/paint/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/math/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/math/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/math/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/math/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/view/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/view/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/input/form/RTSFormInput.h")
#include "org/allbinary/game/input/form/RTSFormInput.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("javax/microedition/lcdui/SelectedRTSLayersPlayerGameInput.h")
#include "javax/microedition/lcdui/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/form/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/form/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/state/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/state/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/util/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/util/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/communication/log/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/java/bool/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/displayable/canvas/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/special/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/special/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/color/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/color/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/form/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/form/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/form/item/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/paint/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/paint/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/math/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/math/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/math/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/math/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/view/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/view/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("javax/microedition/lcdui/SelectedRTSLayersPlayerGameInput.h")
#include "javax/microedition/lcdui/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/form/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/form/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/state/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/state/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/util/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/util/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/communication/log/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/java/bool/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/displayable/canvas/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/hud/event/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/special/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/layer/special/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/color/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/color/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/form/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/form/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/form/item/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/graphics/paint/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/graphics/paint/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/button/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/input/motion/gesture/observer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/layer/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/layer/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/math/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/math/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/logic/string/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/math/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/math/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/audio/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/media/graphics/geography/map/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/view/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/view/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayerInfoPaintable.h")
#include "org/allbinary/game/layer/RTSLayerInfoPaintable.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayerInfoPaintable.h")
#include "org/allbinary/game/layer/RTSLayerInfoPaintable.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayerInfoPaintable.h")
#include "org/allbinary/game/layer/RTSLayerInfoPaintable.h"
#endif
#if __has_include("org/allbinary/graphics/PointFactory.h")
#include "org/allbinary/graphics/PointFactory.h"
#endif
#if __has_include("org/allbinary/graphics/PointFactory.h")
#include "org/allbinary/graphics/PointFactory.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif





static bool HumanRTSPlayerGameInput_processDraggingMotionInput(HumanRTSPlayerGameInput* this, AllBinaryLayerManager* layerManager);

static void HumanRTSPlayerGameInput_makeSelection(HumanRTSPlayerGameInput* this);

static void HumanRTSPlayerGameInput_processSelectionBoxMotionInput(HumanRTSPlayerGameInput* this, AllBinaryLayerManager* layerManager);



static void HumanRTSPlayerGameInput_updateFormForLayer(HumanRTSPlayerGameInput* this, RTSLayer* rtsLayer);

static void HumanRTSPlayerGameInput_updateForm(HumanRTSPlayerGameInput* this, ScrollSelectionForm* scrollSelectionForm, RTSFormInput* rtfFormInput);






static CollidableDestroyableDamageableLayer* HumanRTSPlayerGameInput_getSelectedRtsLayer(HumanRTSPlayerGameInput* this);

static void HumanRTSPlayerGameInput_setSelectedRtsLayer(HumanRTSPlayerGameInput* this, CollidableDestroyableDamageableLayer* selectedRtsLayer);

void HumanRTSPlayerGameInput_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void HumanRTSPlayerGameInput_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("HumanRTSPlayerGameInput", "RTSPlayerGameInput");
    java_register_method("HumanRTSPlayerGameInput", "setAllBinaryGameLayerManager", (void*) HumanRTSPlayerGameInput_setAllBinaryGameLayerManager);
    java_register_method("HumanRTSPlayerGameInput", "processDraggingMotionInput", (void*) HumanRTSPlayerGameInput_processDraggingMotionInput);
    java_register_method("HumanRTSPlayerGameInput", "makeSelection", (void*) HumanRTSPlayerGameInput_makeSelection);
    java_register_method("HumanRTSPlayerGameInput", "processSelectionBoxMotionInput", (void*) HumanRTSPlayerGameInput_processSelectionBoxMotionInput);
    java_register_method("HumanRTSPlayerGameInput", "processMotionInput", (void*) HumanRTSPlayerGameInput_processMotionInput);
    java_register_method("HumanRTSPlayerGameInput", "setSelectedRtsFormInput", (void*) HumanRTSPlayerGameInput_setSelectedRtsFormInput);
    java_register_method("HumanRTSPlayerGameInput", "updateFormForLayer", (void*) HumanRTSPlayerGameInput_updateFormForLayer);
    java_register_method("HumanRTSPlayerGameInput", "updateForm", (void*) HumanRTSPlayerGameInput_updateForm);
    java_register_method("HumanRTSPlayerGameInput", "setSelectedRTSLayer", (void*) HumanRTSPlayerGameInput_setSelectedRTSLayer);
    java_register_method("HumanRTSPlayerGameInput", "updatePaintable", (void*) HumanRTSPlayerGameInput_updatePaintable);
    java_register_method("HumanRTSPlayerGameInput", "paint", (void*) HumanRTSPlayerGameInput_paint);
    java_register_method("HumanRTSPlayerGameInput", "onMotionGestureEvent", (void*) HumanRTSPlayerGameInput_onMotionGestureEvent);
    java_register_method("HumanRTSPlayerGameInput", "onScrolledMotionGestureEvent", (void*) HumanRTSPlayerGameInput_onScrolledMotionGestureEvent);
    java_register_method("HumanRTSPlayerGameInput", "getSelectedRtsLayer", (void*) HumanRTSPlayerGameInput_getSelectedRtsLayer);
    java_register_method("HumanRTSPlayerGameInput", "setSelectedRtsLayer", (void*) HumanRTSPlayerGameInput_setSelectedRtsLayer);
}

static void HumanRTSPlayerGameInput_initFields(HumanRTSPlayerGameInput* this) {
    this->isDragging = false;
    this->gameStateFactory = GameStateFactory_getInstance();
    this->rectangleCollisionUtil = RectangleCollisionUtil_getInstance();
    this->touchMotionGestureFactory = TouchMotionGestureFactory_getInstance();
    this->PRESSED = this->touchMotionGestureFactory->PRESSED;
    this->RELEASED = this->touchMotionGestureFactory->RELEASED;
    
    
    this->selectedRtsLayer = CollidableDestroyableDamageableLayer_getNullInstance();
    this->startPoint = PointFactory_getInstance()->ZERO_ZERO;
    this->endPoint = PointFactory_getInstance()->ZERO_ZERO;
    this->POSSIBLE = "Possible: ";
    this->AT = "At: ";
    this->METHOD = "makeSelection";
    this->ADDING = "Adding: ";
    this->SPACE = CommonSeps_getInstance()->SPACE;
    this->multiSelectPaintable = MultiSelectPaintable_new();
}


void HumanRTSPlayerGameInput_init(HumanRTSPlayerGameInput* this, AllBinaryGameCanvas* gameCanvas, BasicArrayList* inputList, int32_t playerInputId, RTSLayerInfoPaintable* towerInfoPaintable, RTSPlayerLayerInterface* rtsPlayerLayerInterface, LayerPositionFinderInterface* layerPositionFinderInterface, SelectRTSLayerVisitorFactoryInterface* selectRTSLayerVisitorFactoryInterface, TouchButtonsBuilderFactory* touchButtonsBuilderFactory) {
    HumanRTSPlayerGameInput_register();
        RTSPlayerGameInput_init(&this->base, gameCanvas, inputList, playerInputId, towerInfoPaintable, rtsPlayerLayerInterface, layerPositionFinderInterface, selectRTSLayerVisitorFactoryInterface);
        HumanRTSPlayerGameInput_initFields(this);
        this->touchButtonsBuilderFactory = touchButtonsBuilderFactory;
        BasicColorFactory* basicColorFactory = BasicColorFactory_getInstance();
        this->notYoursGameNotificationEvent = GameNotificationEvent_new(this, RTSGameStrings_getInstance()->NOT_YOURS, SmallIntegerSingletonFactory_getAt(SmallIntegerSingletonFactory_getInstance(), 2), basicColorFactory->PINK, BooleanFactory_getInstance()->FALSE);
        BasicEventHandler_addListenerInterface(BasicMotionGesturesHandler_getInstance(), this);
}

HumanRTSPlayerGameInput* HumanRTSPlayerGameInput_new(AllBinaryGameCanvas* gameCanvas, BasicArrayList* inputList, int32_t playerInputId, RTSLayerInfoPaintable* towerInfoPaintable, RTSPlayerLayerInterface* rtsPlayerLayerInterface, LayerPositionFinderInterface* layerPositionFinderInterface, SelectRTSLayerVisitorFactoryInterface* selectRTSLayerVisitorFactoryInterface, TouchButtonsBuilderFactory* touchButtonsBuilderFactory) {
    HumanRTSPlayerGameInput* this = java_object_alloc(sizeof(HumanRTSPlayerGameInput), "HumanRTSPlayerGameInput");
    HumanRTSPlayerGameInput_init(this, gameCanvas, inputList, playerInputId, towerInfoPaintable, rtsPlayerLayerInterface, layerPositionFinderInterface, selectRTSLayerVisitorFactoryInterface, touchButtonsBuilderFactory);
    return this;
}


// throws Exception
void HumanRTSPlayerGameInput_setAllBinaryGameLayerManager(HumanRTSPlayerGameInput* this, AllBinaryGameLayerManager* allBinaryGameLayerManager) {
        GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) allBinaryGameLayerManager);
        BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
        GameNotificationEvent_setBasicColorP(this->notYoursGameNotificationEvent, BasicGeographicMap_getForegroundBasicColor(geographicMapInterface));
}


// throws Exception
static bool HumanRTSPlayerGameInput_processDraggingMotionInput(HumanRTSPlayerGameInput* this, AllBinaryLayerManager* layerManager) {
        MotionGestureEvent* motionGestureEvent = ((MotionGestureEvent*) BasicArrayList_get(RTSPlayerGameInput_getMotionGestureInputList((void*) this), BasicArrayList_size(RTSPlayerGameInput_getMotionGestureInputList((void*) this)) - 1));
        MotionGestureInput* motionGestureInput = MotionGestureEvent_getMotionGesture(motionGestureEvent);
        RTSFormInput* rtsFormInput = RTSPlayerGameInput_getSelectedRtsFormInput((void*) this);
        if (motionGestureInput == this->PRESSED) {
            GPoint* point = MotionGestureEvent_getCurrentPoint(motionGestureEvent);
            if (ScrollSelectionForm_isInForm(BuildMenuCompositeInterface_getCurrentScrollSelectionForm(RTSPlayerGameInput_getRtsPlayerLayerInterface((void*) this)), point)) {
                this->isDragging = RTSFormInput_processSticky(rtsFormInput, HumanRTSPlayerGameInput_getSelectedRtsLayer(this), RTSPlayerGameInput_getRtsPlayerLayerInterface((void*) this), layerManager, point);
            }
        } else if (motionGestureInput == this->RELEASED) {
            GPoint* point = MotionGestureEvent_getCurrentPoint(motionGestureEvent);
            if (ScrollSelectionForm_isInForm(BuildMenuCompositeInterface_getCurrentScrollSelectionForm(RTSPlayerGameInput_getRtsPlayerLayerInterface((void*) this)), point)) {
                RTSFormInput_processAtPoint(rtsFormInput, HumanRTSPlayerGameInput_getSelectedRtsLayer(this), RTSPlayerGameInput_getRtsPlayerLayerInterface((void*) this), layerManager, point);
            } else if (RTSFormInput_isStickyItemSelected(rtsFormInput)) {
                RTSFormInput* previousRtsFormInput = rtsFormInput;
                RTSPlayerGameInput_select((void*) this, motionGestureEvent);
                SelectedRTSLayersPlayerGameInput_selectAllPreselected(RTSPlayerGameInput_getSelectedBuildingPlayerGameInput((void*) this));
                RTSFormInput_processAtPoint(previousRtsFormInput, HumanRTSPlayerGameInput_getSelectedRtsLayer(this), RTSPlayerGameInput_getRtsPlayerLayerInterface((void*) this), layerManager, point);
                SelectedRTSLayersPlayerGameInput_deselectAllPreselected(RTSPlayerGameInput_getSelectedBuildingPlayerGameInput((void*) this));
            } else {
                RTSPlayerGameInput_select((void*) this, motionGestureEvent);
            }
            RTSFormInput_setStickyItemSelected(rtsFormInput, false);
            RTSFormInput_setSelectedStickyItem(rtsFormInput, ABCustomItem_getNullInstance());
            RTSFormInput_setSelectedStickyItemIndex(rtsFormInput, -1);
            return true;
        }
        return false;
}


static void HumanRTSPlayerGameInput_makeSelection(HumanRTSPlayerGameInput* this) {
        BasicArrayList* rtsLayerList = RTSPlayerLayerInterface_getPlayerOwnedRTSLayers(RTSPlayerGameInput_getRtsPlayerLayerInterface((void*) this))->rtsLayerList;
        int32_t rectX1 = GPoint_getX(this->startPoint);
        int32_t rectY1 = GPoint_getY(this->startPoint);
        int32_t rectX2 = GPoint_getX(this->endPoint);
        int32_t rectY2 = GPoint_getY(this->endPoint);
        if (rectX1 > rectX2) {
            rectX2 = rectX1;
            rectX1 = GPoint_getX(this->endPoint);
        }
        if (rectY1 > rectY2) {
            rectY2 = rectY1;
            rectY1 = GPoint_getY(this->endPoint);
        }
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, this->AT);
        StringMaker_appendint(stringBuffer, rectX1);
        StringMaker_append(stringBuffer, this->SPACE);
        StringMaker_appendint(stringBuffer, rectY1);
        StringMaker_append(stringBuffer, this->SPACE);
        StringMaker_appendint(stringBuffer, rectX2);
        StringMaker_append(stringBuffer, this->SPACE);
        StringMaker_appendint(stringBuffer, rectY2);
        LogUtil_putF(this->base.base.base.logUtil, java_string_of(stringBuffer), this, this->METHOD);
        RTSLayer* rtsLayer = nullptr;
        for (int32_t index = BasicArrayList_size(rtsLayerList) - 1; index >= 0; index--) {
            rtsLayer = ((RTSLayer*) BasicArrayList_get(rtsLayerList, index));
            StringMaker_delete(stringBuffer, 0, StringMaker_length(stringBuffer));
            ViewPositionBase* viewPosition = AllBinaryLayer_getViewPosition(rtsLayer);
            StringMaker_append(stringBuffer, this->POSSIBLE);
            StringMaker_append(stringBuffer, AllBinaryLayer_getName(rtsLayer));
            StringMaker_append(stringBuffer, this->SPACE);
            StringMaker_append(stringBuffer, this->AT);
            StringMaker_appendint(stringBuffer, (GPoint_getX(viewPosition) + AllBinaryLayer_getHalfWidth(rtsLayer)));
            StringMaker_append(stringBuffer, this->SPACE);
            StringMaker_appendint(stringBuffer, (GPoint_getY(viewPosition) + AllBinaryLayer_getHalfHeight(rtsLayer)));
            LogUtil_putF(this->base.base.base.logUtil, java_string_of(stringBuffer), this, this->METHOD);
            if (RectangleCollisionUtil_isInside(this->rectangleCollisionUtil, rectX1, rectY1, rectX2, rectY2, GPoint_getX(viewPosition) + AllBinaryLayer_getHalfWidth(rtsLayer), GPoint_getY(viewPosition) + AllBinaryLayer_getHalfHeight(rtsLayer))) {
                LogUtil_putF(this->base.base.base.logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), this->ADDING), AllBinaryLayer_getName(rtsLayer))), this, this->METHOD);
                RTSLayer_select(rtsLayer);
                SelectedRTSLayersPlayerGameInput_addSelectedRTSLayer(RTSPlayerGameInput_getSelectedBuildingPlayerGameInput((void*) this), rtsLayer);
            }
        }
        CollidableDestroyableDamageableLayer* gameLayer = SelectedRTSLayersPlayerGameInput_getLastSelectedRtsLayer(RTSPlayerGameInput_getSelectedBuildingPlayerGameInput((void*) this));
        if (gameLayer != CollidableDestroyableDamageableLayer_getNullInstance()) {
            RTSLayer* lastRTSLayer = ((RTSLayer*) gameLayer);
            if (RTSLayer_getScrollSelectionForm(lastRTSLayer) != ScrollSelectionForm_getNullScrollSelectionForm()) {
                HumanRTSPlayerGameInput_updateForm(this, RTSLayer_getScrollSelectionForm(lastRTSLayer), RTSLayer_getRTSFormInput(lastRTSLayer));
                HumanRTSPlayerGameInput_setSelectedRtsLayer(this, lastRTSLayer);
            }
        }
        HumanRTSPlayerGameInput_updatePaintable(this);
}


// throws Exception
static void HumanRTSPlayerGameInput_processSelectionBoxMotionInput(HumanRTSPlayerGameInput* this, AllBinaryLayerManager* layerManager) {
        for (int32_t index = BasicArrayList_size(RTSPlayerGameInput_getMotionGestureInputList((void*) this)) - 1; index >= 0; index--) {
            MotionGestureEvent* motionGestureEvent = ((MotionGestureEvent*) BasicArrayList_get(RTSPlayerGameInput_getMotionGestureInputList((void*) this), index));
            MotionGestureInput* motionGestureInput = MotionGestureEvent_getMotionGesture(motionGestureEvent);
            GPoint* point = MotionGestureEvent_getCurrentPoint(motionGestureEvent);
            if (motionGestureInput == this->touchMotionGestureFactory->PRESSED) {
                this->startPoint = point;
                this->endPoint = point;
            } else if (motionGestureInput == this->touchMotionGestureFactory->RELEASED) {
                this->endPoint = point;
                HumanRTSPlayerGameInput_makeSelection(this);
                this->startPoint = PointFactory_getInstance()->ZERO_ZERO;
                this->endPoint = PointFactory_getInstance()->ZERO_ZERO;
            } else {
                this->endPoint = point;
            }
        }
}


// throws Exception
void HumanRTSPlayerGameInput_processMotionInput(HumanRTSPlayerGameInput* this, AllBinaryLayerManager* layerManager) {
        if (BasicArrayList_size(RTSPlayerGameInput_getMotionGestureInputList((void*) this)) > 0) {
            bool endDrag = HumanRTSPlayerGameInput_processDraggingMotionInput(this, layerManager);
            if (!this->isDragging) {
                HumanRTSPlayerGameInput_processSelectionBoxMotionInput(this, layerManager);
            }
            if (endDrag) {
                this->isDragging = false;
            }
        }
        BasicArrayList_clear(RTSPlayerGameInput_getMotionGestureInputList((void*) this));
}


void HumanRTSPlayerGameInput_setSelectedRtsFormInput(HumanRTSPlayerGameInput* this, RTSFormInput* selectedRtsFormInput) {
        LogUtil* logUtil = LogUtil_getInstance();
        LogUtil_putF(this->base.base.base.logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), CommonLabels_getInstance()->START), StringUtil_toString(StringUtil_getInstance(), selectedRtsFormInput))), this, "setSelectedRtsFormInput");
        RTSPlayerGameInput_setSelectedRtsFormInput((&this->base), selectedRtsFormInput);
        HumanRTSPlayerGameInput_setSelectedRtsLayer(this, CollidableDestroyableDamageableLayer_getNullInstance());
}


static void HumanRTSPlayerGameInput_updateFormForLayer(HumanRTSPlayerGameInput* this, RTSLayer* rtsLayer) {
        ScrollSelectionForm* scrollSelectionForm = RTSLayer_getScrollSelectionForm(rtsLayer);
        if (scrollSelectionForm != ScrollSelectionForm_getNullScrollSelectionForm() && GroupInterfaceCompositeInterface_getGroupInterface(RTSPlayerGameInput_getRtsPlayerLayerInterface((void*) this))[0] == CollidableDestroyableDamageableLayer_getGroupInterface(rtsLayer)[0]) {
            HumanRTSPlayerGameInput_updateForm(this, scrollSelectionForm, RTSLayer_getRTSFormInput(rtsLayer));
            SelectedRTSLayersPlayerGameInput_setSelectedRTSLayer(RTSPlayerGameInput_getSelectedBuildingPlayerGameInput((void*) this), CollidableDestroyableDamageableLayer_getNullInstance());
            HumanRTSPlayerGameInput_setSelectedRtsLayer(this, rtsLayer);
        } else {
            BuildMenuCompositeInterface_setCurrentScrollSelectionForm(RTSPlayerGameInput_getRtsPlayerLayerInterface((void*) this), BuildMenuCompositeInterface_getBuildingScrollSelectionForm(RTSPlayerGameInput_getRtsPlayerLayerInterface((void*) this)));
            HumanRTSPlayerGameInput_setSelectedRtsFormInput(this, RTSPlayerLayerInterface_getRTSFormInput(RTSPlayerGameInput_getRtsPlayerLayerInterface((void*) this)));
            SelectedRTSLayersPlayerGameInput_setSelectedRTSLayer(RTSPlayerGameInput_getSelectedBuildingPlayerGameInput((void*) this), CollidableDestroyableDamageableLayer_getNullInstance());
        }
}


static void HumanRTSPlayerGameInput_updateForm(HumanRTSPlayerGameInput* this, ScrollSelectionForm* scrollSelectionForm, RTSFormInput* rtfFormInput) {
        BuildMenuCompositeInterface_setCurrentScrollSelectionForm(RTSPlayerGameInput_getRtsPlayerLayerInterface((void*) this), scrollSelectionForm);
        HumanRTSPlayerGameInput_setSelectedRtsFormInput(this, rtfFormInput);
}


// throws Exception
void HumanRTSPlayerGameInput_setSelectedRTSLayer(HumanRTSPlayerGameInput* this, CollidableDestroyableDamageableLayer* rtSLayer, GeographicMapCellPosition* geographicMapCellPosition) {
        if (rtSLayer != CollidableDestroyableDamageableLayer_getNullInstance() && GroupInterfaceCompositeInterface_getGroupInterface(RTSPlayerGameInput_getRtsPlayerLayerInterface((void*) this))[0] != CollidableDestroyableDamageableLayer_getGroupInterface(rtSLayer)[0]) {
            RTSPlayerLayerInterface_add(RTSPlayerGameInput_getRtsPlayerLayerInterface((void*) this), ErrorSound_getInstance());
            BasicEventHandler_fireEvent(GameNotificationEventHandler_getInstance(), this->notYoursGameNotificationEvent);
            return;
        }
        AllBinaryGameCanvas* gameCanvas = RTSPlayerGameInput_getGameCanvas((void*) this);
        if (rtSLayer != CollidableDestroyableDamageableLayer_getNullInstance()) {
            RTSPlayerLayerInterface_add(RTSPlayerGameInput_getRtsPlayerLayerInterface((void*) this), SelectBuildingSound_getInstance());
            RTSLayer* rtsLayer = ((RTSLayer*) rtSLayer);
            RTSLayer_select(rtsLayer);
            HumanRTSPlayerGameInput_updateFormForLayer(this, rtsLayer);
            if (AllBinaryGameCanvas_getGameState(gameCanvas) == this->gameStateFactory->PLAYING_GAME_STATE) {
                if (RTSLayer_isSelfUpgradeable(rtsLayer)) {
                    AllBinaryGameCanvas_updateCurrentTouchInputFactory(gameCanvas, RTSTouchButtonsBuilder_new());
                } else {
                    AllBinaryGameCanvas_updateCurrentTouchInputFactory(gameCanvas, NoBuildingSelectedTouchButtonsBuilder_new());
                }
            } else {
                EndLevelTouchButtonsBuilder* endLevelTouchButtonsBuilder = EndLevelTouchButtonsBuilder_new();
                if (this->touchButtonsBuilderFactory != nullptr) {
                    TouchButtonsListBuilder_add(endLevelTouchButtonsBuilder, TouchButtonsBuilderFactory_getInstance(this->touchButtonsBuilderFactory));
                }
                AllBinaryGameCanvas_updateCurrentTouchInputFactory(gameCanvas, endLevelTouchButtonsBuilder);
            }
        } else {
            LogUtil_putF(this->base.base.base.logUtil, "Set Player Default Form", this, "setSelectedRTSLayer");
            BuildMenuCompositeInterface_setCurrentScrollSelectionForm(RTSPlayerGameInput_getRtsPlayerLayerInterface((void*) this), BuildMenuCompositeInterface_getBuildingScrollSelectionForm(RTSPlayerGameInput_getRtsPlayerLayerInterface((void*) this)));
            HumanRTSPlayerGameInput_setSelectedRtsFormInput(this, RTSPlayerLayerInterface_getRTSFormInput(RTSPlayerGameInput_getRtsPlayerLayerInterface((void*) this)));
            SelectedRTSLayersPlayerGameInput_setSelectedRTSLayer(RTSPlayerGameInput_getSelectedBuildingPlayerGameInput((void*) this), CollidableDestroyableDamageableLayer_getNullInstance());
            if (AllBinaryGameCanvas_getGameState(gameCanvas) == this->gameStateFactory->PLAYING_GAME_STATE) {
                AllBinaryGameCanvas_updateCurrentTouchInputFactory(gameCanvas, NoBuildingSelectedTouchButtonsBuilder_new());
            } else {
                EndLevelNoBuildingSelectedTouchButtonsBuilder* endLevelNoBuildingSelectedTouchButtonsBuilder = EndLevelNoBuildingSelectedTouchButtonsBuilder_new();
                if (this->touchButtonsBuilderFactory != nullptr) {
                    TouchButtonsListBuilder_add(endLevelNoBuildingSelectedTouchButtonsBuilder, TouchButtonsBuilderFactory_getInstance(this->touchButtonsBuilderFactory));
                }
                AllBinaryGameCanvas_updateCurrentTouchInputFactory(gameCanvas, endLevelNoBuildingSelectedTouchButtonsBuilder);
            }
        }
        RTSFormInput_setSelectedGeographicCellPosition(RTSPlayerGameInput_getSelectedRtsFormInput((void*) this), geographicMapCellPosition);
        SelectedRTSLayersPlayerGameInput_setSelectedRTSLayer(RTSPlayerGameInput_getSelectedBuildingPlayerGameInput((void*) this), rtSLayer);
        HumanRTSPlayerGameInput_updatePaintable(this);
}


void HumanRTSPlayerGameInput_updatePaintable(HumanRTSPlayerGameInput* this) {
        BasicArrayList* list = SelectedRTSLayersPlayerGameInput_getSelectedBasicArrayList(RTSPlayerGameInput_getSelectedBuildingPlayerGameInput((void*) this));
        if (BasicArrayList_size(list) > 1) {
            GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) RTSPlayerGameInput_getGameCanvas((void*) this));
            BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
            SelectionHudPaintable_setBasicColorP(this->multiSelectPaintable, BasicGeographicMap_getForegroundBasicColor(geographicMapInterface));
            MultiSelectPaintable_update(this->multiSelectPaintable, list);
            RTSLayerInfoPaintable_updateRTSLayerInfoSelection(RTSPlayerGameInput_getRTSLayerInfoPaintable((void*) this), this->multiSelectPaintable);
        } else if (BasicArrayList_size(list) == 1) {
            RTSLayer* rtsLayer = ((RTSLayer*) BasicArrayList_get(list, 0));
            RTSLayerInfoPaintable_updateRTSLayerInfoSelection(RTSPlayerGameInput_getRTSLayerInfoPaintable((void*) this), RTSLayer_createHudPaintable(rtsLayer));
        } else {
            RTSLayerInfoPaintable_updateRTSLayerInfoInit(RTSPlayerGameInput_getRTSLayerInfoPaintable((void*) this), NullInitUpdatePaintable_getInstance());
        }
}


void HumanRTSPlayerGameInput_paint(HumanRTSPlayerGameInput* this, Graphics* graphics) {
        RTSPlayerGameInput_paint((&this->base), graphics);
        if (this->startPoint != PointFactory_getInstance()->ZERO_ZERO && this->endPoint != PointFactory_getInstance()->ZERO_ZERO) {
            Graphics_setColor(graphics, BasicColor_intValue(BasicColorFactory_getInstance()->RED));
            int32_t rectX1 = GPoint_getX(this->startPoint);
            int32_t rectY1 = GPoint_getY(this->startPoint);
            int32_t rectX2 = GPoint_getX(this->endPoint);
            int32_t rectY2 = GPoint_getY(this->endPoint);
            if (rectX1 > rectX2) {
                rectX2 = rectX1;
                rectX1 = GPoint_getX(this->endPoint);
            }
            if (rectY1 > rectY2) {
                rectY2 = rectY1;
                rectY1 = GPoint_getY(this->endPoint);
            }
            Graphics_drawRect(graphics, rectX1, rectY1, rectX2 - rectX1, rectY2 - rectY1);
        }
}


void HumanRTSPlayerGameInput_onMotionGestureEvent(HumanRTSPlayerGameInput* this, MotionGestureEvent* motionGestureEvent) {
        BasicArrayList_add(RTSPlayerGameInput_getMotionGestureInputList((void*) this), motionGestureEvent);
}


void HumanRTSPlayerGameInput_onScrolledMotionGestureEvent(HumanRTSPlayerGameInput* this, MotionGestureEvent* motionGestureEvent) {
}


static CollidableDestroyableDamageableLayer* HumanRTSPlayerGameInput_getSelectedRtsLayer(HumanRTSPlayerGameInput* this) {
        return this->selectedRtsLayer;
}


static void HumanRTSPlayerGameInput_setSelectedRtsLayer(HumanRTSPlayerGameInput* this, CollidableDestroyableDamageableLayer* selectedRtsLayer) {
        this->selectedRtsLayer = selectedRtsLayer;
}

