// Generated Code Do Not Modify
#include "org/allbinary/game/layer/unit/UnitWaypointBehavior2.h"
#include "org/allbinary/J2MEUtil.h"
#include "org/allbinary/game/configuration/feature/Features.h"
#include "org/allbinary/game/layer/SteeringVisitor.h"
#include "org/allbinary/game/layer/AdvancedRTSGameLayer.h"
#include "org/allbinary/game/layer/MultipassWaypointPathRunnable.h"
#include "org/allbinary/game/layer/RTSLayer.h"
#include "org/allbinary/game/layer/WaypointPathRunnable.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#include "org/allbinary/game/layer/WaypointPathRunnableBase.h"
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"
#include "org/allbinary/game/tracking/TrackingEventHandler.h"
#include "org/allbinary/graphics/GPoint.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/logic/NullUtil.h"
#include "org/allbinary/logic/java/bool/BooleanFactory.h"
#include "org/allbinary/math/LayerDistanceUtil.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/SimpleGeographicMapCellPositionFactory.h"
#include "org/allbinary/thread/PathFindingThreadPool.h"
#include "org/allbinary/thread/ThreadPool.h"
#include "org/allbinary/time/TimeDelayHelper.h"
#include "org/allbinary/game/layer/unit/UnitWaypointBehavior.h"
#include "org/allbinary/game/layer/unit/UnitWaypointStrings.h"
#include "org/allbinary/game/layer/unit/UnitLayer.h"
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif
#if __has_include("org/allbinary/time/TimeDelayHelper.h")
#include "org/allbinary/time/TimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/unit/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/CaptionAnimationHelperBase.h")
#include "org/allbinary/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/configuration/feature/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/communication/log/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/special/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/waypoint/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/tracking/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/tracking/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/CaptionAnimationHelperBase.h")
#include "org/allbinary/graphics/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/color/CaptionAnimationHelperBase.h")
#include "org/allbinary/graphics/color/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/java/bool/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/math/CaptionAnimationHelperBase.h")
#include "org/allbinary/math/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/thread/CaptionAnimationHelperBase.h")
#include "org/allbinary/thread/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/thread/CaptionAnimationHelperBase.h")
#include "org/allbinary/thread/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/time/CaptionAnimationHelperBase.h")
#include "org/allbinary/time/CaptionAnimationHelperBase.h"
#endif
#if __has_include("java/util/CaptionAnimationHelperBase.h")
#include "java/util/CaptionAnimationHelperBase.h"
#elif __has_include("java/io/CaptionAnimationHelperBase.h")
#include "java/io/CaptionAnimationHelperBase.h"
#elif __has_include("java/lang/reflect/CaptionAnimationHelperBase.h")
#include "java/lang/reflect/CaptionAnimationHelperBase.h"
#elif __has_include("java/net/CaptionAnimationHelperBase.h")
#include "java/net/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/unit/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/WaypointBehaviorBase.h")
#include "org/allbinary/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/WaypointBehaviorBase.h")
#include "org/allbinary/game/configuration/feature/WaypointBehaviorBase.h"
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
#if __has_include("org/allbinary/util/WaypointBehaviorBase.h")
#include "org/allbinary/util/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/util/WaypointBehaviorBase.h")
#include "org/allbinary/util/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/string/WaypointBehaviorBase.h")
#include "org/allbinary/string/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/logic/string/WaypointBehaviorBase.h")
#include "org/allbinary/logic/string/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/WaypointBehaviorBase.h")
#include "org/allbinary/logic/communication/log/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/special/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/special/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/tracking/WaypointBehaviorBase.h")
#include "org/allbinary/game/tracking/WaypointBehaviorBase.h"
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
#if __has_include("org/allbinary/logic/WaypointBehaviorBase.h")
#include "org/allbinary/logic/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/WaypointBehaviorBase.h")
#include "org/allbinary/logic/java/bool/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/math/WaypointBehaviorBase.h")
#include "org/allbinary/math/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/thread/WaypointBehaviorBase.h")
#include "org/allbinary/thread/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/thread/WaypointBehaviorBase.h")
#include "org/allbinary/thread/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/time/WaypointBehaviorBase.h")
#include "org/allbinary/time/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/unit/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/CaptionAnimationHelperBase.h")
#include "org/allbinary/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/configuration/feature/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/communication/log/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/special/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/waypoint/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/tracking/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/tracking/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/CaptionAnimationHelperBase.h")
#include "org/allbinary/graphics/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/color/CaptionAnimationHelperBase.h")
#include "org/allbinary/graphics/color/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/java/bool/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/math/CaptionAnimationHelperBase.h")
#include "org/allbinary/math/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/thread/CaptionAnimationHelperBase.h")
#include "org/allbinary/thread/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/thread/CaptionAnimationHelperBase.h")
#include "org/allbinary/thread/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/time/CaptionAnimationHelperBase.h")
#include "org/allbinary/time/CaptionAnimationHelperBase.h"
#endif
#if __has_include("java/util/CaptionAnimationHelperBase.h")
#include "java/util/CaptionAnimationHelperBase.h"
#elif __has_include("java/io/CaptionAnimationHelperBase.h")
#include "java/io/CaptionAnimationHelperBase.h"
#elif __has_include("java/lang/reflect/CaptionAnimationHelperBase.h")
#include "java/lang/reflect/CaptionAnimationHelperBase.h"
#elif __has_include("java/net/CaptionAnimationHelperBase.h")
#include "java/net/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/unit/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/WaypointBehaviorBase.h")
#include "org/allbinary/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/WaypointBehaviorBase.h")
#include "org/allbinary/game/configuration/feature/WaypointBehaviorBase.h"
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
#if __has_include("org/allbinary/util/WaypointBehaviorBase.h")
#include "org/allbinary/util/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/util/WaypointBehaviorBase.h")
#include "org/allbinary/util/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/string/WaypointBehaviorBase.h")
#include "org/allbinary/string/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/logic/string/WaypointBehaviorBase.h")
#include "org/allbinary/logic/string/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/WaypointBehaviorBase.h")
#include "org/allbinary/logic/communication/log/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/special/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/special/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/tracking/WaypointBehaviorBase.h")
#include "org/allbinary/game/tracking/WaypointBehaviorBase.h"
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
#if __has_include("org/allbinary/logic/WaypointBehaviorBase.h")
#include "org/allbinary/logic/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/WaypointBehaviorBase.h")
#include "org/allbinary/logic/java/bool/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/math/WaypointBehaviorBase.h")
#include "org/allbinary/math/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/thread/WaypointBehaviorBase.h")
#include "org/allbinary/thread/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/thread/WaypointBehaviorBase.h")
#include "org/allbinary/thread/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/time/WaypointBehaviorBase.h")
#include "org/allbinary/time/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/unit/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/CaptionAnimationHelperBase.h")
#include "org/allbinary/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/configuration/feature/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/communication/log/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/special/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/waypoint/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/tracking/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/tracking/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/CaptionAnimationHelperBase.h")
#include "org/allbinary/graphics/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/color/CaptionAnimationHelperBase.h")
#include "org/allbinary/graphics/color/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/java/bool/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/math/CaptionAnimationHelperBase.h")
#include "org/allbinary/math/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/thread/CaptionAnimationHelperBase.h")
#include "org/allbinary/thread/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/thread/CaptionAnimationHelperBase.h")
#include "org/allbinary/thread/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/time/CaptionAnimationHelperBase.h")
#include "org/allbinary/time/CaptionAnimationHelperBase.h"
#endif
#if __has_include("java/util/CaptionAnimationHelperBase.h")
#include "java/util/CaptionAnimationHelperBase.h"
#elif __has_include("java/io/CaptionAnimationHelperBase.h")
#include "java/io/CaptionAnimationHelperBase.h"
#elif __has_include("java/lang/reflect/CaptionAnimationHelperBase.h")
#include "java/lang/reflect/CaptionAnimationHelperBase.h"
#elif __has_include("java/net/CaptionAnimationHelperBase.h")
#include "java/net/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/unit/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/WaypointBehaviorBase.h")
#include "org/allbinary/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/WaypointBehaviorBase.h")
#include "org/allbinary/game/configuration/feature/WaypointBehaviorBase.h"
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
#if __has_include("org/allbinary/util/WaypointBehaviorBase.h")
#include "org/allbinary/util/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/util/WaypointBehaviorBase.h")
#include "org/allbinary/util/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/string/WaypointBehaviorBase.h")
#include "org/allbinary/string/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/logic/string/WaypointBehaviorBase.h")
#include "org/allbinary/logic/string/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/WaypointBehaviorBase.h")
#include "org/allbinary/logic/communication/log/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/special/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/special/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/tracking/WaypointBehaviorBase.h")
#include "org/allbinary/game/tracking/WaypointBehaviorBase.h"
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
#if __has_include("org/allbinary/logic/WaypointBehaviorBase.h")
#include "org/allbinary/logic/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/WaypointBehaviorBase.h")
#include "org/allbinary/logic/java/bool/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/math/WaypointBehaviorBase.h")
#include "org/allbinary/math/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/thread/WaypointBehaviorBase.h")
#include "org/allbinary/thread/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/thread/WaypointBehaviorBase.h")
#include "org/allbinary/thread/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/time/WaypointBehaviorBase.h")
#include "org/allbinary/time/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/unit/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/CaptionAnimationHelperBase.h")
#include "org/allbinary/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/configuration/feature/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/communication/log/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/special/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/waypoint/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/tracking/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/tracking/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/CaptionAnimationHelperBase.h")
#include "org/allbinary/graphics/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/color/CaptionAnimationHelperBase.h")
#include "org/allbinary/graphics/color/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/java/bool/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/math/CaptionAnimationHelperBase.h")
#include "org/allbinary/math/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/thread/CaptionAnimationHelperBase.h")
#include "org/allbinary/thread/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/thread/CaptionAnimationHelperBase.h")
#include "org/allbinary/thread/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/time/CaptionAnimationHelperBase.h")
#include "org/allbinary/time/CaptionAnimationHelperBase.h"
#endif
#if __has_include("java/util/CaptionAnimationHelperBase.h")
#include "java/util/CaptionAnimationHelperBase.h"
#elif __has_include("java/io/CaptionAnimationHelperBase.h")
#include "java/io/CaptionAnimationHelperBase.h"
#elif __has_include("java/lang/reflect/CaptionAnimationHelperBase.h")
#include "java/lang/reflect/CaptionAnimationHelperBase.h"
#elif __has_include("java/net/CaptionAnimationHelperBase.h")
#include "java/net/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/unit/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/CaptionAnimationHelperBase.h")
#include "org/allbinary/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/configuration/feature/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/communication/log/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/special/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/waypoint/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/tracking/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/tracking/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/CaptionAnimationHelperBase.h")
#include "org/allbinary/graphics/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/color/CaptionAnimationHelperBase.h")
#include "org/allbinary/graphics/color/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/java/bool/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/math/CaptionAnimationHelperBase.h")
#include "org/allbinary/math/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/thread/CaptionAnimationHelperBase.h")
#include "org/allbinary/thread/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/thread/CaptionAnimationHelperBase.h")
#include "org/allbinary/thread/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/time/CaptionAnimationHelperBase.h")
#include "org/allbinary/time/CaptionAnimationHelperBase.h"
#endif
#if __has_include("java/util/CaptionAnimationHelperBase.h")
#include "java/util/CaptionAnimationHelperBase.h"
#elif __has_include("java/io/CaptionAnimationHelperBase.h")
#include "java/io/CaptionAnimationHelperBase.h"
#elif __has_include("java/lang/reflect/CaptionAnimationHelperBase.h")
#include "java/lang/reflect/CaptionAnimationHelperBase.h"
#elif __has_include("java/net/CaptionAnimationHelperBase.h")
#include "java/net/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/unit/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/CaptionAnimationHelperBase.h")
#include "org/allbinary/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/configuration/feature/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/communication/log/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/special/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/waypoint/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/tracking/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/tracking/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/CaptionAnimationHelperBase.h")
#include "org/allbinary/graphics/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/color/CaptionAnimationHelperBase.h")
#include "org/allbinary/graphics/color/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/java/bool/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/math/CaptionAnimationHelperBase.h")
#include "org/allbinary/math/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/thread/CaptionAnimationHelperBase.h")
#include "org/allbinary/thread/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/thread/CaptionAnimationHelperBase.h")
#include "org/allbinary/thread/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/time/CaptionAnimationHelperBase.h")
#include "org/allbinary/time/CaptionAnimationHelperBase.h"
#endif
#if __has_include("java/util/CaptionAnimationHelperBase.h")
#include "java/util/CaptionAnimationHelperBase.h"
#elif __has_include("java/io/CaptionAnimationHelperBase.h")
#include "java/io/CaptionAnimationHelperBase.h"
#elif __has_include("java/lang/reflect/CaptionAnimationHelperBase.h")
#include "java/lang/reflect/CaptionAnimationHelperBase.h"
#elif __has_include("java/net/CaptionAnimationHelperBase.h")
#include "java/net/CaptionAnimationHelperBase.h"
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
#if __has_include("org/allbinary/game/layer/unit/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/unit/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/CaptionAnimationHelperBase.h")
#include "org/allbinary/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/configuration/feature/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/communication/log/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/special/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/waypoint/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/tracking/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/tracking/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/CaptionAnimationHelperBase.h")
#include "org/allbinary/graphics/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/color/CaptionAnimationHelperBase.h")
#include "org/allbinary/graphics/color/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/java/bool/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/math/CaptionAnimationHelperBase.h")
#include "org/allbinary/math/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/thread/CaptionAnimationHelperBase.h")
#include "org/allbinary/thread/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/thread/CaptionAnimationHelperBase.h")
#include "org/allbinary/thread/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/time/CaptionAnimationHelperBase.h")
#include "org/allbinary/time/CaptionAnimationHelperBase.h"
#endif
#if __has_include("java/util/CaptionAnimationHelperBase.h")
#include "java/util/CaptionAnimationHelperBase.h"
#elif __has_include("java/io/CaptionAnimationHelperBase.h")
#include "java/io/CaptionAnimationHelperBase.h"
#elif __has_include("java/lang/reflect/CaptionAnimationHelperBase.h")
#include "java/lang/reflect/CaptionAnimationHelperBase.h"
#elif __has_include("java/net/CaptionAnimationHelperBase.h")
#include "java/net/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/unit/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/CaptionAnimationHelperBase.h")
#include "org/allbinary/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/configuration/feature/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/communication/log/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/special/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/waypoint/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/tracking/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/tracking/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/CaptionAnimationHelperBase.h")
#include "org/allbinary/graphics/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/color/CaptionAnimationHelperBase.h")
#include "org/allbinary/graphics/color/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/java/bool/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/math/CaptionAnimationHelperBase.h")
#include "org/allbinary/math/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/thread/CaptionAnimationHelperBase.h")
#include "org/allbinary/thread/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/thread/CaptionAnimationHelperBase.h")
#include "org/allbinary/thread/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/time/CaptionAnimationHelperBase.h")
#include "org/allbinary/time/CaptionAnimationHelperBase.h"
#endif
#if __has_include("java/util/CaptionAnimationHelperBase.h")
#include "java/util/CaptionAnimationHelperBase.h"
#elif __has_include("java/io/CaptionAnimationHelperBase.h")
#include "java/io/CaptionAnimationHelperBase.h"
#elif __has_include("java/lang/reflect/CaptionAnimationHelperBase.h")
#include "java/lang/reflect/CaptionAnimationHelperBase.h"
#elif __has_include("java/net/CaptionAnimationHelperBase.h")
#include "java/net/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/unit/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/CaptionAnimationHelperBase.h")
#include "org/allbinary/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/configuration/feature/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/communication/log/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/special/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/waypoint/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/tracking/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/tracking/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/CaptionAnimationHelperBase.h")
#include "org/allbinary/graphics/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/color/CaptionAnimationHelperBase.h")
#include "org/allbinary/graphics/color/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/java/bool/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/math/CaptionAnimationHelperBase.h")
#include "org/allbinary/math/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/thread/CaptionAnimationHelperBase.h")
#include "org/allbinary/thread/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/thread/CaptionAnimationHelperBase.h")
#include "org/allbinary/thread/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/time/CaptionAnimationHelperBase.h")
#include "org/allbinary/time/CaptionAnimationHelperBase.h"
#endif
#if __has_include("java/util/CaptionAnimationHelperBase.h")
#include "java/util/CaptionAnimationHelperBase.h"
#elif __has_include("java/io/CaptionAnimationHelperBase.h")
#include "java/io/CaptionAnimationHelperBase.h"
#elif __has_include("java/lang/reflect/CaptionAnimationHelperBase.h")
#include "java/lang/reflect/CaptionAnimationHelperBase.h"
#elif __has_include("java/net/CaptionAnimationHelperBase.h")
#include "java/net/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/unit/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/WaypointBehaviorBase.h")
#include "org/allbinary/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/WaypointBehaviorBase.h")
#include "org/allbinary/game/configuration/feature/WaypointBehaviorBase.h"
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
#if __has_include("org/allbinary/util/WaypointBehaviorBase.h")
#include "org/allbinary/util/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/util/WaypointBehaviorBase.h")
#include "org/allbinary/util/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/string/WaypointBehaviorBase.h")
#include "org/allbinary/string/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/logic/string/WaypointBehaviorBase.h")
#include "org/allbinary/logic/string/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/WaypointBehaviorBase.h")
#include "org/allbinary/logic/communication/log/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/special/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/special/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/tracking/WaypointBehaviorBase.h")
#include "org/allbinary/game/tracking/WaypointBehaviorBase.h"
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
#if __has_include("org/allbinary/logic/WaypointBehaviorBase.h")
#include "org/allbinary/logic/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/WaypointBehaviorBase.h")
#include "org/allbinary/logic/java/bool/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/math/WaypointBehaviorBase.h")
#include "org/allbinary/math/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/thread/WaypointBehaviorBase.h")
#include "org/allbinary/thread/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/thread/WaypointBehaviorBase.h")
#include "org/allbinary/thread/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/time/WaypointBehaviorBase.h")
#include "org/allbinary/time/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/unit/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/CaptionAnimationHelperBase.h")
#include "org/allbinary/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/configuration/feature/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/communication/log/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/special/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/waypoint/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/tracking/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/tracking/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/CaptionAnimationHelperBase.h")
#include "org/allbinary/graphics/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/color/CaptionAnimationHelperBase.h")
#include "org/allbinary/graphics/color/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/java/bool/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/math/CaptionAnimationHelperBase.h")
#include "org/allbinary/math/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/thread/CaptionAnimationHelperBase.h")
#include "org/allbinary/thread/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/thread/CaptionAnimationHelperBase.h")
#include "org/allbinary/thread/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/time/CaptionAnimationHelperBase.h")
#include "org/allbinary/time/CaptionAnimationHelperBase.h"
#endif
#if __has_include("java/util/CaptionAnimationHelperBase.h")
#include "java/util/CaptionAnimationHelperBase.h"
#elif __has_include("java/io/CaptionAnimationHelperBase.h")
#include "java/io/CaptionAnimationHelperBase.h"
#elif __has_include("java/lang/reflect/CaptionAnimationHelperBase.h")
#include "java/lang/reflect/CaptionAnimationHelperBase.h"
#elif __has_include("java/net/CaptionAnimationHelperBase.h")
#include "java/net/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/tracking/TrackingEventHandler.h")
#include "org/allbinary/game/tracking/TrackingEventHandler.h"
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
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/BooleanFactory.h")
#include "org/allbinary/logic/java/bool/BooleanFactory.h"
#endif
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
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


typedef struct BuildingSteeringVisitor BuildingSteeringVisitor;
struct BuildingSteeringVisitor {
    SteeringVisitor base;
    BasicArrayList* positionList;
    void* outer_this;
};


BuildingSteeringVisitor* BuildingSteeringVisitor_new(void);
void BuildingSteeringVisitor_init(BuildingSteeringVisitor* this);
    
void* BuildingSteeringVisitor_visit(BuildingSteeringVisitor* this, void* anyType);
    
BasicArrayList* BuildingSteeringVisitor_getPositionList(BuildingSteeringVisitor* this);
#ifndef BuildingSteeringVisitor_getList
#define BuildingSteeringVisitor_getList SteeringVisitor_getList
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BuildingSteeringVisitor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void BuildingSteeringVisitor_register(void);

static BasicArrayList* UnitWaypointBehavior2_runningWaypointPathList;
static const char* UnitWaypointBehavior2_TARGET_DISTANCE = "Target Distance";
static const char* UnitWaypointBehavior2_TARGET_LAYER = "Target Layer";






static void UnitWaypointBehavior2_onEnemyMovement(UnitWaypointBehavior2* this, AdvancedRTSGameLayer* layerInterface);

static void UnitWaypointBehavior2_processPossibleTarget(UnitWaypointBehavior2* this, AdvancedRTSGameLayer* layerInterface, int32_t anotherTargetDistance);

static void UnitWaypointBehavior2_teleportIfNoProgress(UnitWaypointBehavior2* this);

static void UnitWaypointBehavior2_setTarget(UnitWaypointBehavior2* this, AdvancedRTSGameLayer* layerInterface, int32_t anotherTargetDistance);

static void UnitWaypointBehavior2_setTargetPath(UnitWaypointBehavior2* this);


static void UnitWaypointBehavior2_processWaypoint(UnitWaypointBehavior2* this);

static void UnitWaypointBehavior2_wander(UnitWaypointBehavior2* this);

static bool UnitWaypointBehavior2_visitIfAtMidPoint(UnitWaypointBehavior2* this, GeographicMapCellPosition* geographicMapCellPosition);

static void UnitWaypointBehavior2_processTargetList(UnitWaypointBehavior2* this);

static void UnitWaypointBehavior2_processTargeting(UnitWaypointBehavior2* this);

static void UnitWaypointBehavior2_updateCurrentPathGeographicMapCellPosition(UnitWaypointBehavior2* this);

static void UnitWaypointBehavior2_setWaypointPath(UnitWaypointBehavior2* this, AdvancedRTSGameLayer* waypointLayer);

static void UnitWaypointBehavior2_runWaypointPathTask(UnitWaypointBehavior2* this, AdvancedRTSGameLayer* waypointLayer);

static void UnitWaypointBehavior2_removeWaypoint(UnitWaypointBehavior2* this, RTSLayer* waypointLayer, const char* reason);



static bool UnitWaypointBehavior2_isCloseRange(UnitWaypointBehavior2* this, AdvancedRTSGameLayer* layerInterface, int32_t targetDistance);





static bool UnitWaypointBehavior2_buildingChase(UnitWaypointBehavior2* this, AllBinaryLayer* allbinaryLayer, GeographicMapCellPosition* cellPosition);

void UnitWaypointBehavior2_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    UnitWaypointBehavior2_runningWaypointPathList = BasicArrayListD_new();
}

void UnitWaypointBehavior2_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("UnitWaypointBehavior2", "UnitWaypointBehavior");
    java_register_method("UnitWaypointBehavior2", "initRange", (void*) UnitWaypointBehavior2_initRange);
    java_register_method("UnitWaypointBehavior2", "getNextUnvisitedPathGeographicMapCellPosition", (void*) UnitWaypointBehavior2_getNextUnvisitedPathGeographicMapCellPosition);
    java_register_method("UnitWaypointBehavior2", "isRunning", (void*) UnitWaypointBehavior2_isRunning);
    java_register_method("UnitWaypointBehavior2", "processTick", (void*) UnitWaypointBehavior2_processTick);
    java_register_method("UnitWaypointBehavior2", "onEnemyMovement", (void*) UnitWaypointBehavior2_onEnemyMovement);
    java_register_method("UnitWaypointBehavior2", "processPossibleTarget", (void*) UnitWaypointBehavior2_processPossibleTarget);
    java_register_method("UnitWaypointBehavior2", "teleportIfNoProgress", (void*) UnitWaypointBehavior2_teleportIfNoProgress);
    java_register_method("UnitWaypointBehavior2", "setTarget", (void*) UnitWaypointBehavior2_setTarget);
    java_register_method("UnitWaypointBehavior2", "setTargetPath", (void*) UnitWaypointBehavior2_setTargetPath);
    java_register_method("UnitWaypointBehavior2", "setGeographicMapCellHistoryPath", (void*) UnitWaypointBehavior2_setGeographicMapCellHistoryPath);
    java_register_method("UnitWaypointBehavior2", "processWaypoint", (void*) UnitWaypointBehavior2_processWaypoint);
    java_register_method("UnitWaypointBehavior2", "wander", (void*) UnitWaypointBehavior2_wander);
    java_register_method("UnitWaypointBehavior2", "visitIfAtMidPoint", (void*) UnitWaypointBehavior2_visitIfAtMidPoint);
    java_register_method("UnitWaypointBehavior2", "processTargetList", (void*) UnitWaypointBehavior2_processTargetList);
    java_register_method("UnitWaypointBehavior2", "processTargeting", (void*) UnitWaypointBehavior2_processTargeting);
    java_register_method("UnitWaypointBehavior2", "updateCurrentPathGeographicMapCellPosition", (void*) UnitWaypointBehavior2_updateCurrentPathGeographicMapCellPosition);
    java_register_method("UnitWaypointBehavior2", "setWaypointPath", (void*) UnitWaypointBehavior2_setWaypointPath);
    java_register_method("UnitWaypointBehavior2", "runWaypointPathTask", (void*) UnitWaypointBehavior2_runWaypointPathTask);
    java_register_method("UnitWaypointBehavior2", "removeWaypoint", (void*) UnitWaypointBehavior2_removeWaypoint);
    java_register_method("UnitWaypointBehavior2", "clearTarget", (void*) UnitWaypointBehavior2_clearTarget);
    java_register_method("UnitWaypointBehavior2", "isWaypointListEmptyOrOnlyTargets", (void*) UnitWaypointBehavior2_isWaypointListEmptyOrOnlyTargets);
    java_register_method("UnitWaypointBehavior2", "isCloseRange", (void*) UnitWaypointBehavior2_isCloseRange);
    java_register_method("UnitWaypointBehavior2", "isInSensorRange", (void*) UnitWaypointBehavior2_isInSensorRange);
    java_register_method("UnitWaypointBehavior2", "getCurrentTargetingStateString", (void*) UnitWaypointBehavior2_getCurrentTargetingStateString);
    java_register_method("UnitWaypointBehavior2", "addWaypointFromUser", (void*) UnitWaypointBehavior2_addWaypointFromUser);
    java_register_method("UnitWaypointBehavior2", "addBuildingChase", (void*) UnitWaypointBehavior2_addBuildingChase);
    java_register_method("UnitWaypointBehavior2", "buildingChase", (void*) UnitWaypointBehavior2_buildingChase);
}

static void UnitWaypointBehavior2_initFields(UnitWaypointBehavior2* this) {
    this->logUtil = LogUtil_getInstance();
    this->unitWaypointStrings = UnitWaypointStrings_getInstance();
    this->basicColorFactory = BasicColorFactory_getInstance();
    this->layerDistanceUtil = LayerDistanceUtil_getInstance();
    this->pathFindingThreadPool = PathFindingThreadPool_getInstance();
    
    
    
    this->sensorRange = 0;
    this->closeRange = 0;
    this->nextUnvisitedPathGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
    this->afterNextUnvisitedPathGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
    this->waitingOnTargetPath = false;
    this->waitingOnWaypointPath = false;
    this->targetWithoutCachedPathLayerInterface = CollidableDestroyableDamageableLayer_getNullInstance();
    this->buildingSteeringVisitor = JAVA_WITH_OUTER(this, BuildingSteeringVisitor_new);
}


void UnitWaypointBehavior2_init(UnitWaypointBehavior2* this, UnitLayer* ownerAdvancedRTSGameLayer, AdvancedRTSGameLayer* fakeWaypoint) {
    UnitWaypointBehavior2_register();
        UnitWaypointBehavior_init(&this->base, ownerAdvancedRTSGameLayer, fakeWaypoint);
        UnitWaypointBehavior2_initFields(this);
        this->progressTimeDelayHelper = TimeDelayHelper_new(5000);
        this->wanderPathsList = BasicArrayListD_new();
        Features* features = Features_getInstance();
        this->waypointPathRunnable = (J2MEUtil_isHTML() ? MultipassWaypointPathRunnable_new() : WaypointPathRunnable_new());
}

UnitWaypointBehavior2* UnitWaypointBehavior2_new(UnitLayer* ownerAdvancedRTSGameLayer, AdvancedRTSGameLayer* fakeWaypoint) {
    UnitWaypointBehavior2* this = java_object_alloc(sizeof(UnitWaypointBehavior2), "UnitWaypointBehavior2");
    UnitWaypointBehavior2_init(this, ownerAdvancedRTSGameLayer, fakeWaypoint);
    return this;
}


void UnitWaypointBehavior2_initRange(UnitWaypointBehavior2* this, int32_t weaponRange) {
        UnitWaypointBehavior_initRange((&this->base), weaponRange);
        this->closeRange = weaponRange;
        this->sensorRange = weaponRange * 4;
        Waypoint2LogHelper_initRange(this->base.associatedAdvancedRTSGameLayer->base.base.waypoint2LogHelperP, this->base.associatedAdvancedRTSGameLayer, this->closeRange, this->sensorRange);
}


GeographicMapCellPosition* UnitWaypointBehavior2_getNextUnvisitedPathGeographicMapCellPosition(UnitWaypointBehavior2* this) {
        return this->nextUnvisitedPathGeographicMapCellPosition;
}


bool UnitWaypointBehavior2_isRunning(UnitWaypointBehavior2* this) {
        if (WaypointPathRunnableBase_isRunning(this->waypointPathRunnable)) {
            return true;
        } else {
            return false;
        }
}


// throws Exception
void UnitWaypointBehavior2_processTick(UnitWaypointBehavior2* this, AllBinaryLayerManager* allBinaryLayerManager) {
        if (WaypointPathRunnableBase_isRunning(this->waypointPathRunnable)) {
            if (this->base.waypointPathsListP != (UnitWaypointBehavior2_staticInit(), UnitWaypointBehavior2_runningWaypointPathList)) {
                WaypointPathRunnableBase_setRunning(this->waypointPathRunnable, false);
                if (this->waitingOnTargetPath) {
                    UnitWaypointBehavior2_setTargetPath(this);
                } else if (this->waitingOnWaypointPath) {
                    UnitWaypointBehavior2_setWaypointPath(this, ((AdvancedRTSGameLayer*) WaypointPathRunnableBase_getTargetLayer(this->waypointPathRunnable)));
                } else {
                    java_throw(java_exception_new("Exception", "Should not happen"));
                }
            } else {
                return;
            }
        }
        UnitWaypointBehavior2_processTargetList(this);
        if (!WaypointPathRunnableBase_isRunning(this->waypointPathRunnable)) {
            UnitWaypointBehavior2_processWaypoint(this);
        } else {
            return;
        }
        if (!WaypointPathRunnableBase_isRunning(this->waypointPathRunnable)) {
            UnitWaypointBehavior2_processTargeting(this);
        } else {
            return;
        }
        if (!WaypointPathRunnableBase_isRunning(this->waypointPathRunnable)) {
            UnitWaypointBehavior2_teleportIfNoProgress(this);
        } else {
            return;
        }
}


// throws Exception
static void UnitWaypointBehavior2_onEnemyMovement(UnitWaypointBehavior2* this, AdvancedRTSGameLayer* layerInterface) {
        int32_t anotherTargetDistance = LayerDistanceUtil_getDistance(this->layerDistanceUtil, this->base.associatedAdvancedRTSGameLayer, layerInterface);
        if (layerInterface == this->base.currentTargetLayerInterfaceP) {
            UnitWaypointBehavior_setCurrentTargetDistance((void*) this, anotherTargetDistance);
        } else {
            UnitWaypointBehavior2_processPossibleTarget(this, layerInterface, anotherTargetDistance);
        }
}


// throws Exception
static void UnitWaypointBehavior2_processPossibleTarget(UnitWaypointBehavior2* this, AdvancedRTSGameLayer* layerInterface, int32_t anotherTargetDistance) {
        bool isShorterThanCurrentTargetDistance = UnitWaypointBehavior_getCurrentTargetDistance((void*) this) > anotherTargetDistance;
        bool isCurrentTargetDestroyed = this->base.currentTargetLayerInterfaceP != CollidableDestroyableDamageableLayer_getNullInstance() && CollidableDestroyableDamageableLayer_isDestroyed(this->base.currentTargetLayerInterfaceP);
        Waypoint2LogHelper_processPossibleTarget(this->base.associatedAdvancedRTSGameLayer->base.base.waypoint2LogHelperP, this->base.associatedAdvancedRTSGameLayer, this, layerInterface, anotherTargetDistance, isShorterThanCurrentTargetDistance, isCurrentTargetDestroyed);
        if (UnitWaypointBehavior2_isWaypointListEmptyOrOnlyTargets(this) && UnitWaypointBehavior2_isInSensorRange(this, layerInterface, anotherTargetDistance) && (isShorterThanCurrentTargetDistance || isCurrentTargetDestroyed)) {
            Waypoint2LogHelper_processSetTarget(this->base.associatedAdvancedRTSGameLayer->base.base.waypoint2LogHelperP, this->base.associatedAdvancedRTSGameLayer, this, layerInterface, anotherTargetDistance);
            UnitWaypointBehavior2_setTarget(this, layerInterface, anotherTargetDistance);
        } else if (UnitWaypointBehavior2_isCloseRange(this, layerInterface, anotherTargetDistance) && (isShorterThanCurrentTargetDistance || isCurrentTargetDestroyed)) {
            Waypoint2LogHelper_processPossibleTargetCloser(this->base.associatedAdvancedRTSGameLayer->base.base.waypoint2LogHelperP, this->base.associatedAdvancedRTSGameLayer, this, layerInterface, anotherTargetDistance);
            UnitWaypointBehavior2_setTarget(this, layerInterface, anotherTargetDistance);
        }
}


// throws Exception
static void UnitWaypointBehavior2_teleportIfNoProgress(UnitWaypointBehavior2* this) {
        if (UnitWaypointBehavior_isTrackingWaypoint((void*) this) || PathFindingLayerInterface_isDestroyed(AdvancedRTSGameLayer_getParentLayer(this->base.associatedAdvancedRTSGameLayer))) {
            if (TimeDelayHelper_isTimeTNT(this->progressTimeDelayHelper) && this->nextUnvisitedPathGeographicMapCellPosition != (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION)) {
                UnitLayer_teleportTo(this->base.associatedAdvancedRTSGameLayer, this->nextUnvisitedPathGeographicMapCellPosition);
            }
            if (TimeDelayHelper_isTimeTNT(UnitWaypointBehavior_getCompleteTimeDelayHelper((void*) this))) {
                GeographicMapCellPosition* geographicMapCellPosition = ((GeographicMapCellPosition*) BasicArrayList_get(GeographicMapCellHistory_getTracked(this->base.currentGeographicMapCellHistoryP), GeographicMapCellHistory_getSize(this->base.currentGeographicMapCellHistoryP) - 1));
                UnitLayer_teleportTo(this->base.associatedAdvancedRTSGameLayer, geographicMapCellPosition);
            }
        }
}


// throws Exception
static void UnitWaypointBehavior2_setTarget(UnitWaypointBehavior2* this, AdvancedRTSGameLayer* layerInterface, int32_t anotherTargetDistance) {
        Waypoint2LogHelper_setTarget(this->base.associatedAdvancedRTSGameLayer->base.base.waypoint2LogHelperP, this->base.associatedAdvancedRTSGameLayer, this, layerInterface, anotherTargetDistance);
        CaptionAnimationHelperBase_update(UnitLayer_getCaptionAnimationHelper(this->base.associatedAdvancedRTSGameLayer), this->unitWaypointStrings->TARGET, BasicColorFactory_getInstance()->GREEN);
        UnitLayer_setLoad(this->base.associatedAdvancedRTSGameLayer, 0);
        UnitWaypointBehavior_setCurrentTargetDistance((void*) this, anotherTargetDistance);
        UnitWaypointBehavior_setCurrentTargetLayerInterface((void*) this, layerInterface);
        UnitWaypointBehavior_setTrackingWaypoint((void*) this, false);
        BasicArrayList_clear(this->base.targetList);
        if (!UnitWaypointBehavior2_isCloseRange(this, layerInterface, anotherTargetDistance) && UnitWaypointBehavior_canInsertWaypoint((void*) this, 0, this->base.currentTargetLayerInterfaceP)) {
            GeographicMapCellPosition* geographicMapCellPosition = UnitLayer_getCurrentGeographicMapCellPosition(this->base.associatedAdvancedRTSGameLayer);
            PathFindingLayerInterface* pathFindingLayerInterface = (((PathFindingLayerInterface*) this->base.currentTargetLayerInterfaceP));
            WaypointBase* waypoint = WaypointBehaviorBase_getWaypoint(WaypointLayerInterface_getWaypointBehavior(pathFindingLayerInterface));
            BasicArrayList* list = WaypointBase_getPathsListFromCacheOnly(waypoint, geographicMapCellPosition);
            UnitWaypointBehavior_setWaypointPathsList((void*) this, list);
            if (this->base.waypointPathsListP == nullptr) {
                this->targetWithoutCachedPathLayerInterface = this->base.currentTargetLayerInterfaceP;
            } else if (BasicArrayList_size(this->base.waypointPathsListP) != 0) {
                UnitWaypointBehavior2_setTargetPath(this);
            }
        }
}


// throws Exception
static void UnitWaypointBehavior2_setTargetPath(UnitWaypointBehavior2* this) {
        if (this->base.currentTargetLayerInterfaceP != CollidableDestroyableDamageableLayer_getNullInstance()) {
            if (CollidableDestroyableDamageableLayer_isDestroyed(this->base.currentTargetLayerInterfaceP)) {
                Waypoint2LogHelper_setTargetPath(this->base.associatedAdvancedRTSGameLayer->base.base.waypoint2LogHelperP, this->base.associatedAdvancedRTSGameLayer);
                CaptionAnimationHelperBase_update(UnitLayer_getCaptionAnimationHelper(this->base.associatedAdvancedRTSGameLayer), this->unitWaypointStrings->KILL, this->basicColorFactory->ORANGE);
                UnitWaypointBehavior2_clearTarget(this);
                return;
            }
            if (this->base.currentTargetLayerInterfaceP == WaypointPathRunnableBase_getTargetLayer(this->waypointPathRunnable)) {
                Waypoint2LogHelper_setTargetPathIgnoreNewPath(this->base.associatedAdvancedRTSGameLayer->base.base.waypoint2LogHelperP, this->base.associatedAdvancedRTSGameLayer, this);
                UnitWaypointBehavior_insertWaypoint((void*) this, 0, this->base.currentTargetLayerInterfaceP);
                UnitWaypointBehavior_setRandomGeographicMapCellHistory((void*) this, this->base.waypointPathsListP);
            }
        }
}


// throws Exception
void UnitWaypointBehavior2_setGeographicMapCellHistoryPath(UnitWaypointBehavior2* this, BasicArrayList* geographicMapCellPositionBasicArrayList) {
        UnitWaypointBehavior_setCurrentPathGeographicMapCellPosition((void*) this, (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION));
        this->nextUnvisitedPathGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
        UnitWaypointBehavior_setGeographicMapCellHistoryPath((&this->base), geographicMapCellPositionBasicArrayList);
}


// throws Exception
static void UnitWaypointBehavior2_processWaypoint(UnitWaypointBehavior2* this) {
        int32_t size = BasicArrayList_size(this->base.targetList);
        if (size > 0) {
            AdvancedRTSGameLayer* targetLayer = ((AdvancedRTSGameLayer*) BasicArrayList_get(this->base.targetList, 0));
            Waypoint2LogHelper_processWaypoint(this->base.associatedAdvancedRTSGameLayer->base.base.waypoint2LogHelperP, this->base.associatedAdvancedRTSGameLayer, this, targetLayer, size);
            if (RTSLayer_isDestroyed(targetLayer)) {
                CaptionAnimationHelperBase_update(UnitLayer_getCaptionAnimationHelper(this->base.associatedAdvancedRTSGameLayer), this->unitWaypointStrings->WAYPOINT_DESTROYED_SHORT, this->basicColorFactory->YELLOW);
                UnitWaypointBehavior2_removeWaypoint(this, targetLayer, this->unitWaypointStrings->WAYPOINT_DESTROYED);
            } else {
                GeographicMapCellPosition* geographicMapCellPosition = UnitLayer_getCurrentGeographicMapCellPosition(this->base.associatedAdvancedRTSGameLayer);
                if (UnitWaypointBehavior_isTrackingWaypoint((void*) this)) {
                    Waypoint2LogHelper_processWaypointTracked(this->base.associatedAdvancedRTSGameLayer->base.base.waypoint2LogHelperP, this->base.associatedAdvancedRTSGameLayer, this);
                    if (UnitWaypointBehavior2_visitIfAtMidPoint(this, geographicMapCellPosition)) {
                        Waypoint2LogHelper_processWaypointTrackedVisit(this->base.associatedAdvancedRTSGameLayer->base.base.waypoint2LogHelperP, this->base.associatedAdvancedRTSGameLayer, geographicMapCellPosition);
                    }
                    if (GeographicMapCellHistory_isAllVisited2(this->base.currentGeographicMapCellHistoryP) && this->base.currentTargetLayerInterfaceP != CollidableDestroyableDamageableLayer_getNullInstance()) {
                        AdvancedRTSGameLayer* oldWaypointLayer = ((AdvancedRTSGameLayer*) this->base.currentTargetLayerInterfaceP);
                        WaypointBase_visit(WaypointBehaviorBase_getWaypoint(AdvancedRTSGameLayer_getWaypointBehavior(oldWaypointLayer)), this->base.associatedAdvancedRTSGameLayer);
                        CaptionAnimationHelperBase_update(UnitLayer_getCaptionAnimationHelper(this->base.associatedAdvancedRTSGameLayer), this->unitWaypointStrings->ALL_VISITED_SHORT, this->basicColorFactory->GREEN);
                        UnitWaypointBehavior2_removeWaypoint(this, ((AdvancedRTSGameLayer*) this->base.currentTargetLayerInterfaceP), this->unitWaypointStrings->ALL_VISITED);
                    }
                } else if (this->base.currentTargetLayerInterfaceP == nullptr || this->base.base.waypointOverridesAttacking) {
                    BasicArrayList* list = WaypointBase_getPathsListFromCacheOnly(WaypointBehaviorBase_getWaypoint(AdvancedRTSGameLayer_getWaypointBehavior(targetLayer)), geographicMapCellPosition);
                    UnitWaypointBehavior_setWaypointPathsList((void*) this, list);
                    if (this->base.waypointPathsListP == nullptr) {
                        this->waitingOnWaypointPath = true;
                        CaptionAnimationHelperBase_update(UnitLayer_getCaptionAnimationHelper(this->base.associatedAdvancedRTSGameLayer), this->unitWaypointStrings->THINKING, this->basicColorFactory->GREEN);
                        UnitWaypointBehavior2_runWaypointPathTask(this, targetLayer);
                        return;
                    }
                    UnitWaypointBehavior2_setWaypointPath(this, targetLayer);
                }
            }
        }
}


// throws Exception
static void UnitWaypointBehavior2_wander(UnitWaypointBehavior2* this) {
        if (GeographicMapCellHistory_isAllVisited2(this->base.currentGeographicMapCellHistoryP)) {
            Waypoint2LogHelper_wander(this->base.associatedAdvancedRTSGameLayer->base.base.waypoint2LogHelperP, this->base.associatedAdvancedRTSGameLayer);
            CaptionAnimationHelperBase_update(UnitLayer_getCaptionAnimationHelper(this->base.associatedAdvancedRTSGameLayer), this->unitWaypointStrings->WANDERING, this->basicColorFactory->RED);
            BasicArrayList_clear(this->wanderPathsList);
            BasicArrayList_add(this->wanderPathsList, AdvancedRTSGameLayer_getSurroundingGeographicMapCellPositionList(this->base.associatedAdvancedRTSGameLayer));
            UnitWaypointBehavior_setRandomGeographicMapCellHistory((void*) this, this->wanderPathsList);
        }
        UnitWaypointBehavior2_visitIfAtMidPoint(this, UnitWaypointBehavior_getCurrentPathGeographicMapCellPosition((void*) this));
        UnitWaypointBehavior2_updateCurrentPathGeographicMapCellPosition(this);
        UnitLayer_trackTo(this->base.associatedAdvancedRTSGameLayer, this->unitWaypointStrings->NEXT_PATH_NODE);
}


static bool UnitWaypointBehavior2_visitIfAtMidPoint(UnitWaypointBehavior2* this, GeographicMapCellPosition* geographicMapCellPosition) {
        UnitLayer* unitLayer = this->base.associatedAdvancedRTSGameLayer;
        if (geographicMapCellPosition != (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION) && this->nextUnvisitedPathGeographicMapCellPosition == geographicMapCellPosition) {
            GPoint* point = GeographicMapCellPosition_getMidPoint(geographicMapCellPosition);
            GPoint* afterNextPoint = GeographicMapCellPosition_getMidPoint(this->afterNextUnvisitedPathGeographicMapCellPosition);
            bool beyondMidPoint = true;
            if (CellPosition_getColumn(geographicMapCellPosition) == CellPosition_getColumn(this->afterNextUnvisitedPathGeographicMapCellPosition)) {
            } else if (GPoint_getX(point) < GPoint_getX(afterNextPoint)) {
                if (MultiPlayerGameLayer_getXP(unitLayer) + MultiPlayerGameLayer_getHalfWidth(unitLayer) < GPoint_getX(point)) {
                    beyondMidPoint = false;
                }
            } else {
                if (MultiPlayerGameLayer_getXP(unitLayer) + MultiPlayerGameLayer_getHalfWidth(unitLayer) > GPoint_getX(point)) {
                    beyondMidPoint = false;
                }
            }
            if (CellPosition_getRow(geographicMapCellPosition) == CellPosition_getRow(this->afterNextUnvisitedPathGeographicMapCellPosition)) {
            } else if (GPoint_getY(point) < GPoint_getY(afterNextPoint)) {
                if (MultiPlayerGameLayer_getYP(unitLayer) + MultiPlayerGameLayer_getHalfHeight(unitLayer) < GPoint_getY(point)) {
                    beyondMidPoint = false;
                }
            } else {
                if (MultiPlayerGameLayer_getYP(unitLayer) + MultiPlayerGameLayer_getHalfHeight(unitLayer) > GPoint_getY(point)) {
                    beyondMidPoint = false;
                }
            }
            if (beyondMidPoint) {
                return GeographicMapCellHistory_visit(this->base.currentGeographicMapCellHistoryP, geographicMapCellPosition);
            }
        }
        return false;
}


// throws Exception
static void UnitWaypointBehavior2_processTargetList(UnitWaypointBehavior2* this) {
        this->targetWithoutCachedPathLayerInterface = CollidableDestroyableDamageableLayer_getNullInstance();
        for (int32_t index = BasicArrayList_size(UnitWaypointBehavior_getPossibleTargetList((void*) this)) - 1; index >= 0; index--) {
            AdvancedRTSGameLayer* layerInterface = ((AdvancedRTSGameLayer*) BasicArrayList_get(UnitWaypointBehavior_getPossibleTargetList((void*) this), index));
            if (RTSLayer_isDestroyed(layerInterface)) {
                BasicArrayList_remove(UnitWaypointBehavior_getPossibleTargetList((void*) this), layerInterface);
            } else {
                UnitWaypointBehavior2_onEnemyMovement(this, layerInterface);
            }
        }
        if (this->targetWithoutCachedPathLayerInterface != CollidableDestroyableDamageableLayer_getNullInstance()) {
            this->waitingOnTargetPath = true;
            CaptionAnimationHelperBase_update(UnitLayer_getCaptionAnimationHelper(this->base.associatedAdvancedRTSGameLayer), this->unitWaypointStrings->THINKING_ABOUT_TARGET, this->basicColorFactory->GREEN);
            UnitWaypointBehavior2_runWaypointPathTask(this, ((AdvancedRTSGameLayer*) this->base.currentTargetLayerInterfaceP));
        }
        BasicArrayList_clear(UnitWaypointBehavior_getPossibleTargetList((void*) this));
}


// throws Exception
static void UnitWaypointBehavior2_processTargeting(UnitWaypointBehavior2* this) {
        if (this->base.currentTargetLayerInterfaceP != CollidableDestroyableDamageableLayer_getNullInstance() && (UnitWaypointBehavior2_isInSensorRange(this, this->base.currentTargetLayerInterfaceP, UnitWaypointBehavior_getCurrentTargetDistance((void*) this)) || UnitWaypointBehavior_isTrackingWaypoint((void*) this))) {
            if (CollidableDestroyableDamageableLayer_isDestroyed(this->base.currentTargetLayerInterfaceP)) {
                Waypoint2LogHelper_targetDestroyed(this->base.associatedAdvancedRTSGameLayer->base.base.waypoint2LogHelperP, this->base.associatedAdvancedRTSGameLayer);
                CaptionAnimationHelperBase_update(UnitLayer_getCaptionAnimationHelper(this->base.associatedAdvancedRTSGameLayer), this->unitWaypointStrings->KILL, this->basicColorFactory->ORANGE);
                UnitWaypointBehavior2_clearTarget(this);
                return;
            }
            int32_t dx = 0;
            int32_t dy = 0;
            if (UnitWaypointBehavior_isTrackingWaypoint((void*) this)) {
                UnitWaypointBehavior2_updateCurrentPathGeographicMapCellPosition(this);
                GPoint* point = GeographicMapCellPosition_getMidPoint(this->nextUnvisitedPathGeographicMapCellPosition);
                dx = MultiPlayerGameLayer_getXP(this->base.associatedAdvancedRTSGameLayer) + MultiPlayerGameLayer_getHalfWidth(this->base.associatedAdvancedRTSGameLayer) - GPoint_getX(point);
                dy = MultiPlayerGameLayer_getYP(this->base.associatedAdvancedRTSGameLayer) + MultiPlayerGameLayer_getHalfHeight(this->base.associatedAdvancedRTSGameLayer) - GPoint_getY(point);
                Waypoint2LogHelper_processTargeting(this->base.associatedAdvancedRTSGameLayer->base.base.waypoint2LogHelperP, this->base.associatedAdvancedRTSGameLayer, dx, dy);
            } else {
                Waypoint2LogHelper_processTargetingNonWayPoint(this->base.associatedAdvancedRTSGameLayer->base.base.waypoint2LogHelperP, this->base.associatedAdvancedRTSGameLayer, dx, dy);
                dx = (MultiPlayerGameLayer_getXP(this->base.associatedAdvancedRTSGameLayer) + MultiPlayerGameLayer_getHalfWidth(this->base.associatedAdvancedRTSGameLayer)) - (CollidableDestroyableDamageableLayer_getXP(this->base.currentTargetLayerInterfaceP) + CollidableDestroyableDamageableLayer_getHalfWidth(this->base.currentTargetLayerInterfaceP));
                dy = (MultiPlayerGameLayer_getYP(this->base.associatedAdvancedRTSGameLayer) + MultiPlayerGameLayer_getHalfHeight(this->base.associatedAdvancedRTSGameLayer)) - (CollidableDestroyableDamageableLayer_getYP(this->base.currentTargetLayerInterfaceP) + CollidableDestroyableDamageableLayer_getHalfHeight(this->base.currentTargetLayerInterfaceP));
            }
            UnitLayer_trackToDXY(this->base.associatedAdvancedRTSGameLayer, dx, dy);
        } else {
            if (PathFindingLayerInterface_isDestroyed(AdvancedRTSGameLayer_getParentLayer(this->base.associatedAdvancedRTSGameLayer))) {
                UnitWaypointBehavior2_wander(this);
            } else {
                if (this->base.associatedAdvancedRTSGameLayer->base.base.showMoreCaptionStates) {
                    CaptionAnimationHelperBase_update(UnitLayer_getCaptionAnimationHelper(this->base.associatedAdvancedRTSGameLayer), this->unitWaypointStrings->STOP, this->basicColorFactory->YELLOW);
                }
                UnitLayer_allStop(this->base.associatedAdvancedRTSGameLayer);
            }
        }
}


static void UnitWaypointBehavior2_updateCurrentPathGeographicMapCellPosition(UnitWaypointBehavior2* this) {
        UnitWaypointBehavior_setLastPathGeographicMapCellPosition((void*) this, UnitWaypointBehavior_getCurrentPathGeographicMapCellPosition((void*) this));
        UnitWaypointBehavior_setCurrentPathGeographicMapCellPosition((void*) this, this->nextUnvisitedPathGeographicMapCellPosition);
        this->nextUnvisitedPathGeographicMapCellPosition = GeographicMapCellHistory_getFirstUnvisited(this->base.currentGeographicMapCellHistoryP);
        this->afterNextUnvisitedPathGeographicMapCellPosition = GeographicMapCellHistory_getAfterIfNotLast(this->base.currentGeographicMapCellHistoryP, this->nextUnvisitedPathGeographicMapCellPosition);
        if (UnitWaypointBehavior_getCurrentPathGeographicMapCellPosition((void*) this) != this->nextUnvisitedPathGeographicMapCellPosition) {
            TimeDelayHelper_setStartTimeTNT(this->progressTimeDelayHelper);
        }
}


// throws Exception
static void UnitWaypointBehavior2_setWaypointPath(UnitWaypointBehavior2* this, AdvancedRTSGameLayer* waypointLayer) {
        if (BasicArrayList_size(this->base.waypointPathsListP) != 0) {
            UnitWaypointBehavior_setCurrentTargetLayerInterface((void*) this, waypointLayer);
            int32_t MAX = (Integer_staticInit(), Integer_MAX_VALUE);
            UnitWaypointBehavior_setCurrentTargetDistance((void*) this, MAX);
            UnitWaypointBehavior_setRandomGeographicMapCellHistory((void*) this, this->base.waypointPathsListP);
        } else {
            WaypointBase_visit(WaypointBehaviorBase_getWaypoint(AdvancedRTSGameLayer_getWaypointBehavior(waypointLayer)), this->base.associatedAdvancedRTSGameLayer);
            CaptionAnimationHelperBase_update(UnitLayer_getCaptionAnimationHelper(this->base.associatedAdvancedRTSGameLayer), this->unitWaypointStrings->ALREADY_THERE_SHORT, this->basicColorFactory->YELLOW);
            UnitWaypointBehavior2_removeWaypoint(this, waypointLayer, this->unitWaypointStrings->ALREADY_THERE);
        }
}


// throws Exception
static void UnitWaypointBehavior2_runWaypointPathTask(UnitWaypointBehavior2* this, AdvancedRTSGameLayer* waypointLayer) {
        UnitWaypointBehavior_setWaypointPathsList((void*) this, (UnitWaypointBehavior2_staticInit(), UnitWaypointBehavior2_runningWaypointPathList));
        if (WaypointPathRunnableBase_isRunning(this->waypointPathRunnable)) {
            java_throw(java_exception_new("Exception", "Should never be running here"));
        }
        WaypointPathRunnableBase_setRunning(this->waypointPathRunnable, true);
        WaypointPathRunnableBase_setUnitLayer(this->waypointPathRunnable, this->base.associatedAdvancedRTSGameLayer);
        WaypointPathRunnableBase_setTargetLayer(this->waypointPathRunnable, waypointLayer);
        ThreadPool_runTask(this->pathFindingThreadPool, this->waypointPathRunnable);
}


// throws Exception
static void UnitWaypointBehavior2_removeWaypoint(UnitWaypointBehavior2* this, RTSLayer* waypointLayer, const char* reason) {
        Waypoint2LogHelper_removeWaypoint(this->base.associatedAdvancedRTSGameLayer->base.base.waypoint2LogHelperP, this->base.associatedAdvancedRTSGameLayer, this, waypointLayer, reason);
        BasicArrayList_remove(this->base.targetList, waypointLayer);
        Waypoint2LogHelper_removeWaypointList(this->base.associatedAdvancedRTSGameLayer->base.base.waypoint2LogHelperP, this->base.associatedAdvancedRTSGameLayer, this, this->base.targetList);
        if (this->base.currentTargetLayerInterfaceP == waypointLayer) {
            Waypoint2LogHelper_removeWaypointClear(this->base.associatedAdvancedRTSGameLayer->base.base.waypoint2LogHelperP, this->base.associatedAdvancedRTSGameLayer);
            UnitWaypointBehavior2_clearTarget(this);
        }
}


// throws Exception
void UnitWaypointBehavior2_clearTarget(UnitWaypointBehavior2* this) {
        Waypoint2LogHelper_clearTarget(this->base.associatedAdvancedRTSGameLayer->base.base.waypoint2LogHelperP, this->base.associatedAdvancedRTSGameLayer);
        UnitWaypointBehavior_setCurrentTargetLayerInterface((void*) this, CollidableDestroyableDamageableLayer_getNullInstance());
        UnitWaypointBehavior_setTrackingWaypoint((void*) this, false);
        int32_t MAX = (Integer_staticInit(), Integer_MAX_VALUE);
        UnitWaypointBehavior_setCurrentTargetDistance((void*) this, MAX);
        TrackingEventHandler_fireEvent(TrackingEventHandler_getInstance(), UnitLayer_getTrackingEvent(this->base.associatedAdvancedRTSGameLayer));
}


bool UnitWaypointBehavior2_isWaypointListEmptyOrOnlyTargets(UnitWaypointBehavior2* this) {
        BasicArrayList* list = this->base.targetList;
        if (BasicArrayList_size(list) == 0) {
            return true;
        }
        for (int32_t index = BasicArrayList_size(list) - 1; index >= 0; index--) {
            AdvancedRTSGameLayer* layerInterface = ((AdvancedRTSGameLayer*) BasicArrayList_get(list, index));
            if (AdvancedRTSGameLayer_isWaypointListEmptyOrOnlyTargets(layerInterface)) {
                return false;
            }
        }
        return true;
}


static bool UnitWaypointBehavior2_isCloseRange(UnitWaypointBehavior2* this, AdvancedRTSGameLayer* layerInterface, int32_t targetDistance) {
        return targetDistance < this->closeRange + MultiPlayerGameLayer_getHalfHeight(layerInterface);
}


bool UnitWaypointBehavior2_isInSensorRange(UnitWaypointBehavior2* this, CollidableDestroyableDamageableLayer* layerInterface, int32_t targetDistance) {
        return targetDistance < this->sensorRange + CollidableDestroyableDamageableLayer_getHalfHeight(layerInterface);
}


const char* UnitWaypointBehavior2_getCurrentTargetingStateString(UnitWaypointBehavior2* this) {
        StringMaker* stringBuffer = StringMaker_new();
        if (this->base.currentTargetLayerInterfaceP != CollidableDestroyableDamageableLayer_getNullInstance()) {
            StringMaker_append(stringBuffer, UnitWaypointBehavior2_TARGET_LAYER);
            StringMaker_append(stringBuffer, this->base.commonSeps->SPACE);
            StringMaker_append(stringBuffer, CollidableDestroyableDamageableLayer_getName(this->base.currentTargetLayerInterfaceP));
            StringMaker_append(stringBuffer, " with ");
            StringMaker_append(stringBuffer, UnitWaypointBehavior2_TARGET_DISTANCE);
            StringMaker_append(stringBuffer, this->base.commonSeps->SPACE);
            StringMaker_appendint(stringBuffer, UnitWaypointBehavior_getCurrentTargetDistance((void*) this));
        }
        return java_string_of(stringBuffer);
}


// throws Exception
void UnitWaypointBehavior2_addWaypointFromUser(UnitWaypointBehavior2* this, AdvancedRTSGameLayer* advancedRTSGameLayer) {
        if (RTSLayer_isDestroyed(advancedRTSGameLayer)) {
            java_throw(java_exception_new("Exception", java_concat("Trying to add a dead: ", java_string_of(advancedRTSGameLayer))));
        }
        Waypoint2LogHelper_addWaypointFromUser(this->base.associatedAdvancedRTSGameLayer->base.base.waypoint2LogHelperP, this->base.associatedAdvancedRTSGameLayer, advancedRTSGameLayer);
        BasicArrayList_clear(this->base.targetList);
        BasicArrayList_add(this->base.targetList, advancedRTSGameLayer);
        UnitWaypointBehavior2_clearTarget(this);
}


// throws Exception
void UnitWaypointBehavior2_addBuildingChase(UnitWaypointBehavior2* this, AllBinaryLayer* allbinaryLayer, GeographicMapCellPosition* cellPosition) {
        if (!BasicArrayList_contains(SteeringVisitor_getList(this->buildingSteeringVisitor), allbinaryLayer)) {
            BasicArrayList_add(SteeringVisitor_getList(this->buildingSteeringVisitor), allbinaryLayer);
            BasicArrayList_add(BuildingSteeringVisitor_getPositionList(this->buildingSteeringVisitor), cellPosition);
        }
        if (!BasicArrayList_contains(WaypointBehaviorBase_getSteeringVisitorList((void*) this), this->buildingSteeringVisitor)) {
            BasicArrayList_add(WaypointBehaviorBase_getSteeringVisitorList((void*) this), this->buildingSteeringVisitor);
        }
}


// throws Exception
static bool UnitWaypointBehavior2_buildingChase(UnitWaypointBehavior2* this, AllBinaryLayer* allbinaryLayer, GeographicMapCellPosition* cellPosition) {
        return AdvancedRTSGameLayer_buildingChase(this->base.associatedAdvancedRTSGameLayer, allbinaryLayer, cellPosition);
}


    
    

void BuildingSteeringVisitor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void BuildingSteeringVisitor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BuildingSteeringVisitor", "SteeringVisitor");
    java_register_method("BuildingSteeringVisitor", "<new>", (void*) BuildingSteeringVisitor_new);
    java_register_method("BuildingSteeringVisitor", "visit", (void*) BuildingSteeringVisitor_visit);
    java_register_method("BuildingSteeringVisitor", "getPositionList", (void*) BuildingSteeringVisitor_getPositionList);
}

static void BuildingSteeringVisitor_initFields(BuildingSteeringVisitor* this) {
        this->positionList = BasicArrayListD_new();
}

void BuildingSteeringVisitor_init(BuildingSteeringVisitor* this) {
    BuildingSteeringVisitor_register();
    this->outer_this = java_outer_take();
    SteeringVisitor_init(&this->base);
    BuildingSteeringVisitor_initFields(this);
}

BuildingSteeringVisitor* BuildingSteeringVisitor_new(void) {
    BuildingSteeringVisitor* this = java_object_alloc(sizeof(BuildingSteeringVisitor), "BuildingSteeringVisitor");
    BuildingSteeringVisitor_init(this);
    return this;
}
    

    void* BuildingSteeringVisitor_visit(BuildingSteeringVisitor* this, void* anyType) {
            LogUtil* logUtil = LogUtil_getInstance();
            JAVA_TRY {
                if (BasicArrayList_size(SteeringVisitor_getList((void*) this)) > 0) {
                    AllBinaryLayer* allbinaryLayer = ((AllBinaryLayer*) BasicArrayList_get(SteeringVisitor_getList((void*) this), 0));
                    GeographicMapCellPosition* cellPosition = ((GeographicMapCellPosition*) BasicArrayList_get(BuildingSteeringVisitor_getPositionList(this), 0));
                    bool clear = UnitWaypointBehavior2_buildingChase(((UnitWaypointBehavior2*) this->outer_this), allbinaryLayer, cellPosition);
                    if (clear) {
                        BasicArrayList_clear(SteeringVisitor_getList((void*) this));
                        BasicArrayList_clear(this->positionList);
                        return JAVA_BOX(NullUtil_getInstance()->NULL_OBJECT);
                    }
                    return JAVA_BOX(BooleanFactory_getInstance()->FALSE);
                }
                return JAVA_BOX(NullUtil_getInstance()->NULL_OBJECT);
            } JAVA_CATCH(Exception, e) {
                CommonStrings* commonStrings = CommonStrings_getInstance();
                LogUtil_put(logUtil, commonStrings->EXCEPTION, this, "visit", e);
                return JAVA_BOX(NullUtil_getInstance()->NULL_OBJECT);
            } JAVA_END_TRY;
    }
    

    BasicArrayList* BuildingSteeringVisitor_getPositionList(BuildingSteeringVisitor* this) {
            return this->positionList;
    }

