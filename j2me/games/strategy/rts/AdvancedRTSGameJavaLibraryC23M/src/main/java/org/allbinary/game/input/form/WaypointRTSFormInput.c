// Generated Code Do Not Modify
#include "org/allbinary/game/input/form/WaypointRTSFormInput.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/game/input/RTSPlayerGameInput.h"
#include "org/allbinary/game/layer/AdvancedRTSGameLayer.h"
#include "org/allbinary/game/layer/AdvancedRTSPlayerLayerInterface.h"
#include "org/allbinary/game/layer/RTSGameStrings.h"
#include "org/allbinary/game/layer/RTSLayer.h"
#include "org/allbinary/game/layer/RTSLayerEvent.h"
#include "org/allbinary/game/layer/RTSLayerUtil.h"
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#include "org/allbinary/game/layer/capital/Capital.h"
#include "org/allbinary/game/layer/waypoint/WaypointCellPositionHistory.h"
#include "org/allbinary/game/layer/waypoint/WaypointLayer.h"
#include "org/allbinary/game/layer/waypoint/event/WaypointEventHandlerFactory.h"
#include "org/allbinary/graphics/form/item/ABCustomItem.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/logic/java/bool/BooleanFactory.h"
#include "org/allbinary/game/identification/Group.h"
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h"
#include "org/allbinary/game/layer/NullPathFindingLayer.h"
#include "org/allbinary/game/layer/NullRTSLayer.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#include "org/allbinary/game/layer/hud/event/GameNotificationEvent.h"
#include "org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h"
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#include "org/allbinary/graphics/GPoint.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/layer/Layer.h"
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#include "org/allbinary/media/audio/ErrorSound.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h"
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellTypeFactory.h"
#if __has_include("org/allbinary/game/input/form/RTSFormInput.h")
#include "org/allbinary/game/input/form/RTSFormInput.h"
#endif
#if __has_include("org/allbinary/game/input/form/PrimaryWaypointHelper.h")
#include "org/allbinary/game/input/form/PrimaryWaypointHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSGameStrings.h")
#include "org/allbinary/game/layer/RTSGameStrings.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/BooleanFactory.h")
#include "org/allbinary/logic/java/bool/BooleanFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSGameStrings.h")
#include "org/allbinary/game/layer/RTSGameStrings.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/BooleanFactory.h")
#include "org/allbinary/logic/java/bool/BooleanFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSGameStrings.h")
#include "org/allbinary/game/layer/RTSGameStrings.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/BooleanFactory.h")
#include "org/allbinary/logic/java/bool/BooleanFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSGameStrings.h")
#include "org/allbinary/game/layer/RTSGameStrings.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/BooleanFactory.h")
#include "org/allbinary/logic/java/bool/BooleanFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSGameStrings.h")
#include "org/allbinary/game/layer/RTSGameStrings.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/BooleanFactory.h")
#include "org/allbinary/logic/java/bool/BooleanFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSGameStrings.h")
#include "org/allbinary/game/layer/RTSGameStrings.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/BooleanFactory.h")
#include "org/allbinary/logic/java/bool/BooleanFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h")
#include "org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h")
#include "org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h"
#endif
#if __has_include("org/allbinary/game/input/form/ABHashtable.h")
#include "org/allbinary/game/input/form/ABHashtable.h"
#endif
#if __has_include("org/allbinary/logic/string/ABHashtable.h")
#include "org/allbinary/logic/string/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/input/ABHashtable.h")
#include "org/allbinary/game/input/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/capital/ABHashtable.h")
#include "org/allbinary/game/layer/capital/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/ABHashtable.h")
#include "org/allbinary/game/layer/waypoint/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/ABHashtable.h")
#include "org/allbinary/game/layer/waypoint/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/event/ABHashtable.h")
#include "org/allbinary/game/layer/waypoint/event/ABHashtable.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/ABHashtable.h")
#include "org/allbinary/graphics/form/item/ABHashtable.h"
#endif
#if __has_include("org/allbinary/util/ABHashtable.h")
#include "org/allbinary/util/ABHashtable.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/ABHashtable.h")
#include "org/allbinary/logic/java/bool/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/identification/ABHashtable.h")
#include "org/allbinary/game/identification/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/ABHashtable.h")
#include "org/allbinary/game/layer/hud/event/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/ABHashtable.h")
#include "org/allbinary/game/layer/hud/event/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/special/ABHashtable.h")
#include "org/allbinary/game/layer/special/ABHashtable.h"
#endif
#if __has_include("org/allbinary/graphics/ABHashtable.h")
#include "org/allbinary/graphics/ABHashtable.h"
#endif
#if __has_include("org/allbinary/graphics/color/ABHashtable.h")
#include "org/allbinary/graphics/color/ABHashtable.h"
#endif
#if __has_include("org/allbinary/layer/ABHashtable.h")
#include "org/allbinary/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/layer/ABHashtable.h")
#include "org/allbinary/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/logic/math/ABHashtable.h")
#include "org/allbinary/logic/math/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/audio/ABHashtable.h")
#include "org/allbinary/media/audio/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/ABHashtable.h")
#include "org/allbinary/media/graphics/geography/map/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/ABHashtable.h")
#include "org/allbinary/media/graphics/geography/map/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/ABHashtable.h")
#include "org/allbinary/media/graphics/geography/map/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/ABHashtable.h")
#include "org/allbinary/media/graphics/geography/map/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/ABHashtable.h")
#include "org/allbinary/media/graphics/geography/map/drop/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/ABHashtable.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/ABHashtable.h"
#endif
#if __has_include("org/allbinary/util/ABHashtable.h")
#include "org/allbinary/util/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h")
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointCellPositionHistory.h")
#include "org/allbinary/game/layer/waypoint/WaypointCellPositionHistory.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h")
#include "org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h")
#include "org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h")
#include "org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointCellPositionHistory.h")
#include "org/allbinary/game/layer/waypoint/WaypointCellPositionHistory.h"
#endif
#if __has_include("org/allbinary/game/input/form/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/input/form/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/logic/string/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/logic/string/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/input/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/input/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/capital/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/capital/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/waypoint/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/waypoint/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/event/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/waypoint/event/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/graphics/form/item/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/util/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/util/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/logic/java/bool/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/identification/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/identification/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/hud/event/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/hud/event/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/special/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/special/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/graphics/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/graphics/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/graphics/color/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/graphics/color/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/layer/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/layer/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/layer/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/layer/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/logic/math/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/logic/math/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/media/audio/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/media/audio/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/media/graphics/geography/map/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/media/graphics/geography/map/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/media/graphics/geography/map/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/media/graphics/geography/map/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/media/graphics/geography/map/drop/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/input/form/WaypointBase.h")
#include "org/allbinary/game/input/form/WaypointBase.h"
#endif
#if __has_include("org/allbinary/logic/string/WaypointBase.h")
#include "org/allbinary/logic/string/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/input/WaypointBase.h")
#include "org/allbinary/game/input/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBase.h")
#include "org/allbinary/game/layer/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBase.h")
#include "org/allbinary/game/layer/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBase.h")
#include "org/allbinary/game/layer/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBase.h")
#include "org/allbinary/game/layer/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBase.h")
#include "org/allbinary/game/layer/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBase.h")
#include "org/allbinary/game/layer/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBase.h")
#include "org/allbinary/game/layer/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/capital/WaypointBase.h")
#include "org/allbinary/game/layer/capital/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/event/WaypointBase.h")
#include "org/allbinary/game/layer/waypoint/event/WaypointBase.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/WaypointBase.h")
#include "org/allbinary/graphics/form/item/WaypointBase.h"
#endif
#if __has_include("org/allbinary/util/WaypointBase.h")
#include "org/allbinary/util/WaypointBase.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/WaypointBase.h")
#include "org/allbinary/logic/java/bool/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/identification/WaypointBase.h")
#include "org/allbinary/game/identification/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBase.h")
#include "org/allbinary/game/layer/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBase.h")
#include "org/allbinary/game/layer/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBase.h")
#include "org/allbinary/game/layer/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBase.h")
#include "org/allbinary/game/layer/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBase.h")
#include "org/allbinary/game/layer/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBase.h")
#include "org/allbinary/game/layer/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/WaypointBase.h")
#include "org/allbinary/game/layer/hud/event/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/WaypointBase.h")
#include "org/allbinary/game/layer/hud/event/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/special/WaypointBase.h")
#include "org/allbinary/game/layer/special/WaypointBase.h"
#endif
#if __has_include("org/allbinary/graphics/WaypointBase.h")
#include "org/allbinary/graphics/WaypointBase.h"
#endif
#if __has_include("org/allbinary/graphics/color/WaypointBase.h")
#include "org/allbinary/graphics/color/WaypointBase.h"
#endif
#if __has_include("org/allbinary/layer/WaypointBase.h")
#include "org/allbinary/layer/WaypointBase.h"
#endif
#if __has_include("org/allbinary/layer/WaypointBase.h")
#include "org/allbinary/layer/WaypointBase.h"
#endif
#if __has_include("org/allbinary/logic/math/WaypointBase.h")
#include "org/allbinary/logic/math/WaypointBase.h"
#endif
#if __has_include("org/allbinary/media/audio/WaypointBase.h")
#include "org/allbinary/media/audio/WaypointBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/WaypointBase.h")
#include "org/allbinary/media/graphics/geography/map/drop/WaypointBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/WaypointBase.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"
#endif
#if __has_include("java/util/WaypointBase.h")
#include "java/util/WaypointBase.h"
#elif __has_include("java/io/WaypointBase.h")
#include "java/io/WaypointBase.h"
#elif __has_include("java/lang/reflect/WaypointBase.h")
#include "java/lang/reflect/WaypointBase.h"
#elif __has_include("java/net/WaypointBase.h")
#include "java/net/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/input/form/WaypointBehaviorBase.h")
#include "org/allbinary/game/input/form/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/logic/string/WaypointBehaviorBase.h")
#include "org/allbinary/logic/string/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/input/WaypointBehaviorBase.h")
#include "org/allbinary/game/input/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/capital/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/capital/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/event/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/waypoint/event/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/WaypointBehaviorBase.h")
#include "org/allbinary/graphics/form/item/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/util/WaypointBehaviorBase.h")
#include "org/allbinary/util/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/WaypointBehaviorBase.h")
#include "org/allbinary/logic/java/bool/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/identification/WaypointBehaviorBase.h")
#include "org/allbinary/game/identification/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/hud/event/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/hud/event/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/special/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/special/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/graphics/WaypointBehaviorBase.h")
#include "org/allbinary/graphics/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/graphics/color/WaypointBehaviorBase.h")
#include "org/allbinary/graphics/color/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/layer/WaypointBehaviorBase.h")
#include "org/allbinary/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/layer/WaypointBehaviorBase.h")
#include "org/allbinary/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/logic/math/WaypointBehaviorBase.h")
#include "org/allbinary/logic/math/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/audio/WaypointBehaviorBase.h")
#include "org/allbinary/media/audio/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/drop/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h")
#include "org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h"
#endif
#if __has_include("org/allbinary/game/input/form/WaypointBehaviorBase.h")
#include "org/allbinary/game/input/form/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/logic/string/WaypointBehaviorBase.h")
#include "org/allbinary/logic/string/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/input/WaypointBehaviorBase.h")
#include "org/allbinary/game/input/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/capital/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/capital/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/event/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/waypoint/event/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/WaypointBehaviorBase.h")
#include "org/allbinary/graphics/form/item/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/util/WaypointBehaviorBase.h")
#include "org/allbinary/util/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/WaypointBehaviorBase.h")
#include "org/allbinary/logic/java/bool/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/identification/WaypointBehaviorBase.h")
#include "org/allbinary/game/identification/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/hud/event/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/hud/event/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/special/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/special/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/graphics/WaypointBehaviorBase.h")
#include "org/allbinary/graphics/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/graphics/color/WaypointBehaviorBase.h")
#include "org/allbinary/graphics/color/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/layer/WaypointBehaviorBase.h")
#include "org/allbinary/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/layer/WaypointBehaviorBase.h")
#include "org/allbinary/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/logic/math/WaypointBehaviorBase.h")
#include "org/allbinary/logic/math/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/audio/WaypointBehaviorBase.h")
#include "org/allbinary/media/audio/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/drop/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayerUtil.h")
#include "org/allbinary/game/layer/RTSLayerUtil.h"
#endif
#if __has_include("org/allbinary/game/input/form/WaypointEventHandler.h")
#include "org/allbinary/game/input/form/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/logic/string/WaypointEventHandler.h")
#include "org/allbinary/logic/string/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/input/WaypointEventHandler.h")
#include "org/allbinary/game/input/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/capital/WaypointEventHandler.h")
#include "org/allbinary/game/layer/capital/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointEventHandler.h")
#include "org/allbinary/game/layer/waypoint/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointEventHandler.h")
#include "org/allbinary/game/layer/waypoint/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/event/WaypointEventHandler.h")
#include "org/allbinary/game/layer/waypoint/event/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/WaypointEventHandler.h")
#include "org/allbinary/graphics/form/item/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/util/WaypointEventHandler.h")
#include "org/allbinary/util/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/WaypointEventHandler.h")
#include "org/allbinary/logic/java/bool/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/identification/WaypointEventHandler.h")
#include "org/allbinary/game/identification/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/WaypointEventHandler.h")
#include "org/allbinary/game/layer/hud/event/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/WaypointEventHandler.h")
#include "org/allbinary/game/layer/hud/event/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/special/WaypointEventHandler.h")
#include "org/allbinary/game/layer/special/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/graphics/WaypointEventHandler.h")
#include "org/allbinary/graphics/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/graphics/color/WaypointEventHandler.h")
#include "org/allbinary/graphics/color/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/layer/WaypointEventHandler.h")
#include "org/allbinary/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/layer/WaypointEventHandler.h")
#include "org/allbinary/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/logic/math/WaypointEventHandler.h")
#include "org/allbinary/logic/math/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/audio/WaypointEventHandler.h")
#include "org/allbinary/media/audio/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/WaypointEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/drop/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/WaypointEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/event/WaypointEventHandler.h")
#include "org/allbinary/game/layer/waypoint/event/WaypointEventHandler.h"
#endif






static void WaypointRTSFormInput_processCellPosition(WaypointRTSFormInput* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, GeographicMapCellPosition* geographicMapCellPosition);



static void WaypointRTSFormInput_addWayPoint(WaypointRTSFormInput* this, WaypointLayer* layerInterface);

void WaypointRTSFormInput_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void WaypointRTSFormInput_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("WaypointRTSFormInput", "RTSFormInput");
    java_register_method("WaypointRTSFormInput", "setAllBinaryGameLayerManager", (void*) WaypointRTSFormInput_setAllBinaryGameLayerManager);
    java_register_method("WaypointRTSFormInput", "processAtPoint", (void*) WaypointRTSFormInput_processAtPoint);
    java_register_method("WaypointRTSFormInput", "processCellPosition", (void*) WaypointRTSFormInput_processCellPosition);
    java_register_method("WaypointRTSFormInput", "processStickyGameSpecific", (void*) WaypointRTSFormInput_processStickyGameSpecific);
    java_register_method("WaypointRTSFormInput", "attemptBuild", (void*) WaypointRTSFormInput_attemptBuild);
    java_register_method("WaypointRTSFormInput", "addWayPoint", (void*) WaypointRTSFormInput_addWayPoint);
}

static void WaypointRTSFormInput_initFields(WaypointRTSFormInput* this) {
    this->WAYPOINT_EVENT = RTSLayerEvent_new((NullRTSLayer_staticInit(), NullRTSLayer_NULL_RTS_LAYER));
    
    
    
    
    
    
    
    this->stickyAssociatedRtsLayer = (NullPathFindingLayer_staticInit(), NullPathFindingLayer_NULL_PATH_FINDING_LAYER);
}


void WaypointRTSFormInput_init(WaypointRTSFormInput* this, Group** groupInterface, bool isPrimaryWaypointCreator) {
    WaypointRTSFormInput_register();
        RTSFormInput_init(&this->base, groupInterface);
        WaypointRTSFormInput_initFields(this);
        this->isPrimaryWaypointCreator = isPrimaryWaypointCreator;
        SmallIntegerSingletonFactory* smallIntegerSingletonFactory = SmallIntegerSingletonFactory_getInstance();
        BasicColorFactory* basicColorFactory = BasicColorFactory_getInstance();
        this->dragToSpotGameNotificationEvent = GameNotificationEvent_new(this, RTSGameStrings_getInstance()->DRAG_TO_SPOT, SmallIntegerSingletonFactory_getAt(smallIntegerSingletonFactory, 2), basicColorFactory->WHITE, BooleanFactory_getInstance()->FALSE);
        this->spotTakenGameNotificationEvent = GameNotificationEvent_new(this, RTSGameStrings_getInstance()->SPOT_TAKEN, SmallIntegerSingletonFactory_getAt(smallIntegerSingletonFactory, 2), basicColorFactory->WHITE, BooleanFactory_getInstance()->FALSE);
        this->buildingCollisionGameNotificationEvent = GameNotificationEvent_new(this, RTSGameStrings_getInstance()->BUILDING_COLLISION, SmallIntegerSingletonFactory_getAt(smallIntegerSingletonFactory, 2), basicColorFactory->WHITE, BooleanFactory_getInstance()->FALSE);
        this->roadCollisionGameNotificationEvent = GameNotificationEvent_new(this, RTSGameStrings_getInstance()->ROAD_COLLISION, SmallIntegerSingletonFactory_getAt(smallIntegerSingletonFactory, 2), basicColorFactory->WHITE, BooleanFactory_getInstance()->FALSE);
        this->newWaypointGameNotificationEvent = GameNotificationEvent_new(this, RTSGameStrings_getInstance()->NEW_WAYPOINT, SmallIntegerSingletonFactory_getAt(smallIntegerSingletonFactory, 2), basicColorFactory->WHITE, BooleanFactory_getInstance()->FALSE);
        this->noMoneyGameNotificationEvent = GameNotificationEvent_new(this, RTSGameStrings_getInstance()->NO_MONEY, SmallIntegerSingletonFactory_getAt(smallIntegerSingletonFactory, 2), basicColorFactory->WHITE, BooleanFactory_getInstance()->FALSE);
}

WaypointRTSFormInput* WaypointRTSFormInput_new(Group** groupInterface, bool isPrimaryWaypointCreator) {
    WaypointRTSFormInput* this = java_object_alloc(sizeof(WaypointRTSFormInput), "WaypointRTSFormInput");
    WaypointRTSFormInput_init(this, groupInterface, isPrimaryWaypointCreator);
    return this;
}


// throws Exception
void WaypointRTSFormInput_setAllBinaryGameLayerManager(WaypointRTSFormInput* this, AllBinaryGameLayerManager* allBinaryGameLayerManager) {
        RTSFormInput_setAllBinaryGameLayerManager((&this->base), allBinaryGameLayerManager);
        GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) allBinaryGameLayerManager);
        BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
        GameNotificationEvent_setBasicColorP(this->dragToSpotGameNotificationEvent, BasicGeographicMap_getForegroundBasicColor(geographicMapInterface));
        GameNotificationEvent_setBasicColorP(this->spotTakenGameNotificationEvent, BasicGeographicMap_getForegroundBasicColor(geographicMapInterface));
        GameNotificationEvent_setBasicColorP(this->buildingCollisionGameNotificationEvent, BasicGeographicMap_getForegroundBasicColor(geographicMapInterface));
        GameNotificationEvent_setBasicColorP(this->roadCollisionGameNotificationEvent, BasicGeographicMap_getForegroundBasicColor(geographicMapInterface));
        GameNotificationEvent_setBasicColorP(this->newWaypointGameNotificationEvent, BasicGeographicMap_getForegroundBasicColor(geographicMapInterface));
        GameNotificationEvent_setBasicColorP(this->noMoneyGameNotificationEvent, BasicGeographicMap_getForegroundBasicColor(geographicMapInterface));
}


// throws Exception
void WaypointRTSFormInput_processAtPoint(WaypointRTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, GPoint* point) {
        RTSFormInput_process((&this->base), layerManager);
        if (RTSFormInput_isStickyItemSelected((void*) this) || associatedRtsLayer == CollidableDestroyableDamageableLayer_getNullInstance()) {
            if (RTSFormInput_isStickyItemSelected((void*) this) && associatedRtsLayer == CollidableDestroyableDamageableLayer_getNullInstance()) {
                GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) layerManager);
                BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
                AllBinaryTiledLayer* allBinaryTiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface);
                int32_t x = GPoint_getX(point) + Layer_getXP(allBinaryTiledLayer);
                int32_t y = GPoint_getY(point) + Layer_getYP(allBinaryTiledLayer);
                GeographicMapCellPosition* geographicMapCellPosition = BasicGeographicMap_getCellPositionAtXY(geographicMapInterface, x, y);
                WaypointRTSFormInput_processCellPosition(this, rtsPlayerLayerInterface, layerManager, geographicMapCellPosition);
            } else {
                if (!RTSPlayerLayerInterface_implmentsArtificialIntelligenceCompositeInterface(rtsPlayerLayerInterface)) {
                    BasicEventHandler_fireEvent(GameNotificationEventHandler_getInstance(), this->dragToSpotGameNotificationEvent);
                }
            }
        } else {
            if (!RTSPlayerLayerInterface_implmentsArtificialIntelligenceCompositeInterface(rtsPlayerLayerInterface)) {
                BasicEventHandler_fireEvent(GameNotificationEventHandler_getInstance(), this->spotTakenGameNotificationEvent);
            }
        }
}


// throws Exception
static void WaypointRTSFormInput_processCellPosition(WaypointRTSFormInput* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, GeographicMapCellPosition* geographicMapCellPosition) {
        int32_t itemIndex = RTSFormInput_getSelectedStickyItemIndex((void*) this);
        if (this->base.newUnconstructedRTSLayerInterfaceArray[itemIndex] == CollidableDestroyableDamageableLayer_getNullInstance()) {
            this->base.newUnconstructedRTSLayerInterfaceArray[itemIndex] = RTSFormInput_getInstance((void*) this, layerManager, RTSFormInput_getSelectedStickyItem((void*) this), geographicMapCellPosition);
        } else {
            GPoint* cellPoint = GeographicMapCellPosition_getPoint(geographicMapCellPosition);
            RTSLayer* rtsLayer = ((RTSLayer*) this->base.newUnconstructedRTSLayerInterfaceArray[itemIndex]);
            AllBinaryLayer_setPosition(rtsLayer, GPoint_getX(cellPoint), GPoint_getY(cellPoint), AllBinaryLayer_getZP(rtsLayer));
            GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) rtsLayer->base.base.allBinaryGameLayerManagerP);
            BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
            GeographicMapCellPositionAreaBase_update(rtsLayer->geographicMapCellPositionAreaBase, geographicMapInterface);
        }
        WaypointRTSFormInput_attemptBuild(this, rtsPlayerLayerInterface, layerManager, ((RTSLayer*) this->base.newUnconstructedRTSLayerInterfaceArray[itemIndex]), itemIndex);
}


// throws Exception
void WaypointRTSFormInput_processStickyGameSpecific(WaypointRTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, ABCustomItem* item, int32_t index) {
        LogUtil_putF(this->base.logUtil, java_concat("Set Sticking Item: ", java_string_of(item)), this, "processSticky");
        RTSFormInput_setSelectedStickyItem((void*) this, item);
        RTSFormInput_setSelectedStickyItemIndex((void*) this, index);
        RTSFormInput_setStickyItemSelected((void*) this, true);
        this->stickyAssociatedRtsLayer = ((RTSLayer*) associatedRtsLayer);
        Hashtable_put(RTSFormInput_getHashtable((void*) this), (Layer_staticInit(), Layer_ID), associatedRtsLayer);
}


// throws Exception
bool WaypointRTSFormInput_attemptBuild(WaypointRTSFormInput* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, RTSLayer* layerInterface, int32_t itemIndex) {
        LogUtil_putF(this->base.logUtil, java_concat("Layer: ", java_string_of(layerInterface)), this, "attemptBuild");
        if (layerInterface == nullptr) {
            LogUtil_put(this->base.logUtil, "Layer was null", this, "attemptBuild", java_exception_new("Exception", ""));
            return false;
        }
        GeographicMapCellPositionAreaBase* geographicMapCellPositionArea = layerInterface->geographicMapCellPositionAreaBase;
        BasicArrayList* list = GeographicMapCellPositionAreaBase_getOccupyingGeographicMapCellPositionList(geographicMapCellPositionArea);
        if (DropCellPositionHistory_anyCellPositionWithDrop(DropCellPositionHistory_getInstance(), list) || WaypointCellPositionHistory_anyCellPositionWithDrop(WaypointCellPositionHistory_getInstance(), list)) {
            RTSPlayerLayerInterface_add(rtsPlayerLayerInterface, ErrorSound_getInstance());
            if (!RTSPlayerLayerInterface_implmentsArtificialIntelligenceCompositeInterface(rtsPlayerLayerInterface)) {
                BasicEventHandler_fireEvent(GameNotificationEventHandler_getInstance(), this->buildingCollisionGameNotificationEvent);
            }
            return false;
        }
        GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) layerManager);
        BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
        RaceTrackGeographicMapCellTypeFactory* raceTrackGeographicMapCellTypeFactory = ((RaceTrackGeographicMapCellTypeFactory*) BasicGeographicMap_getGeographicMapCellTypeFactory(geographicMapInterface));
        GeographicMapCellType* geographicMapCellType = nullptr;
        for (int32_t index = BasicArrayList_size(list); --index >= 0; ) {
            geographicMapCellType = BasicGeographicMap_getCellTypeAt(geographicMapInterface, ((GeographicMapCellPosition*) BasicArrayList_get(list, index)));
            if (RaceTrackGeographicMapCellTypeFactory_isPath(raceTrackGeographicMapCellTypeFactory, geographicMapCellType)) {
                RTSPlayerLayerInterface_add(rtsPlayerLayerInterface, ErrorSound_getInstance());
                if (!RTSPlayerLayerInterface_implmentsArtificialIntelligenceCompositeInterface(rtsPlayerLayerInterface)) {
                    BasicEventHandler_fireEvent(GameNotificationEventHandler_getInstance(), this->roadCollisionGameNotificationEvent);
                }
                return false;
            }
        }
        int32_t cost = RTSLayer_getCost(layerInterface);
        Capital* capital = RTSPlayerLayerInterface_getCapital(rtsPlayerLayerInterface);
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, "Trying to Build: ");
        StringMaker_append(stringBuffer, AllBinaryLayer_getName(layerInterface));
        StringMaker_append(stringBuffer, " for: $");
        StringMaker_appendint(stringBuffer, cost);
        StringMaker_append(stringBuffer, " with ");
        StringMaker_appendint(stringBuffer, Capital_getTotalMoney(capital));
        LogUtil_putF(this->base.logUtil, java_string_of(stringBuffer), this, "attemptBuild");
        if (cost <= Capital_getTotalMoney(capital)) {
            RTSLayer_construct(layerInterface, rtsPlayerLayerInterface);
            this->base.newUnconstructedRTSLayerInterfaceArray[itemIndex] = CollidableDestroyableDamageableLayer_getNullInstance();
            Capital_removeMoney(capital, cost);
            WaypointCellPositionHistory_addList(WaypointCellPositionHistory_getInstance(), list, layerInterface);
            GeographicMapCellPosition* geographicMapCellPosition = BasicGeographicMap_getCellPositionAtXY(geographicMapInterface, AllBinaryLayer_getXP(layerInterface), AllBinaryLayer_getYP(layerInterface));
            WaypointLayer* waypointLayer = ((WaypointLayer*) layerInterface);
            WaypointRTSFormInput_addWayPoint(this, waypointLayer);
            RTSPlayerGameInput* rtsPlayerGameInput = ((RTSPlayerGameInput*) PlayerGameInputCompositeInterface_getPlayerGameInput(rtsPlayerLayerInterface));
            RTSPlayerGameInput_setSelectedRTSLayer(rtsPlayerGameInput, layerInterface, geographicMapCellPosition);
            AdvancedRTSPlayerLayerInterface* advancedRTSPlayerLayerInterface = ((AdvancedRTSPlayerLayerInterface*) rtsPlayerLayerInterface);
            AdvancedPlayerOwnedRTSLayers_addWaypoint(AdvancedRTSPlayerLayerInterface_getAdvancedPlayerOwnedRTSLayers(advancedRTSPlayerLayerInterface), layerInterface);
            AllBinaryLayerManager_append(layerManager, layerInterface);
            AdvancedRTSGameLayer* waypointAvancedRTSGameLayer = ((AdvancedRTSGameLayer*) waypointLayer);
            RTSPlayerLayerInterface_add(rtsPlayerLayerInterface, WaypointBase_getSound(WaypointBehaviorBase_getWaypoint(AdvancedRTSGameLayer_getWaypointBehavior(waypointAvancedRTSGameLayer))));
            if (!RTSPlayerLayerInterface_implmentsArtificialIntelligenceCompositeInterface(rtsPlayerLayerInterface)) {
                BasicEventHandler_fireEvent(GameNotificationEventHandler_getInstance(), this->newWaypointGameNotificationEvent);
            }
            return true;
        } else {
            RTSPlayerLayerInterface_add(rtsPlayerLayerInterface, ErrorSound_getInstance());
            if (!RTSPlayerLayerInterface_implmentsArtificialIntelligenceCompositeInterface(rtsPlayerLayerInterface)) {
                BasicEventHandler_fireEvent(GameNotificationEventHandler_getInstance(), this->noMoneyGameNotificationEvent);
            }
            return false;
        }
}


// throws Exception
static void WaypointRTSFormInput_addWayPoint(WaypointRTSFormInput* this, WaypointLayer* layerInterface) {
        AdvancedRTSGameLayer* stickyAssociatedAdvandedRtsLayer = ((AdvancedRTSGameLayer*) this->stickyAssociatedRtsLayer);
        BasicArrayList* list = WaypointBehaviorBase_getOwnedWaypointList(AdvancedRTSGameLayer_getWaypointBehavior(stickyAssociatedAdvandedRtsLayer));
        RTSLayerUtil_destroyAndClear(RTSLayerUtil_getInstance(), list);
        BasicArrayList_add(list, layerInterface);
        if (this->isPrimaryWaypointCreator) {
            PrimaryWaypointHelper_setWaypointLayer(PrimaryWaypointHelper_getInstance(), layerInterface);
        }
        RTSLayerEvent_setRtsLayer(this->WAYPOINT_EVENT, layerInterface);
        BasicEventHandler_fireEvent(WaypointEventHandlerFactory_getInstance(CollidableDestroyableDamageableLayer_getGroupInterface(layerInterface)[0]), this->WAYPOINT_EVENT);
}

