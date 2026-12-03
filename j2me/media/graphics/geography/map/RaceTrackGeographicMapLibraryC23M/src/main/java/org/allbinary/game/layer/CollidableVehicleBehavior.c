// Generated Code Do Not Modify
#include "org/allbinary/game/layer/CollidableVehicleBehavior.h"
#include "org/allbinary/game/layer/pickup/PickedUpLayerInterface.h"
#include "org/allbinary/logic/communication/log/ForcedLogUtil.h"
#include "org/allbinary/game/collision/CollidableInterfaceCompositeInterface.h"
#include "org/allbinary/game/collision/CollisionType.h"
#include "org/allbinary/game/collision/CollisionTypeFactory.h"
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#if __has_include("org/allbinary/game/layer/VehiclePropertiesCompositeInterface.h")
#include "org/allbinary/game/layer/VehiclePropertiesCompositeInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/CollidableCompositeLayer.h")
#include "org/allbinary/game/layer/CollidableCompositeLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/VehicleProperties.h")
#include "org/allbinary/game/layer/VehicleProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/VehicleFrictionProperties.h")
#include "org/allbinary/game/layer/VehicleFrictionProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/CollidableBaseBehavior.h")
#include "org/allbinary/game/layer/CollidableBaseBehavior.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/CollidableBaseBehavior.h")
#include "org/allbinary/game/layer/pickup/CollidableBaseBehavior.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/CollidableBaseBehavior.h")
#include "org/allbinary/logic/communication/log/CollidableBaseBehavior.h"
#endif
#if __has_include("org/allbinary/game/collision/CollidableBaseBehavior.h")
#include "org/allbinary/game/collision/CollidableBaseBehavior.h"
#endif
#if __has_include("org/allbinary/game/collision/CollidableBaseBehavior.h")
#include "org/allbinary/game/collision/CollidableBaseBehavior.h"
#endif
#if __has_include("org/allbinary/game/collision/CollidableBaseBehavior.h")
#include "org/allbinary/game/collision/CollidableBaseBehavior.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CollidableBaseBehavior.h")
#include "org/allbinary/game/layer/special/CollidableBaseBehavior.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CollidableBaseBehavior.h")
#include "org/allbinary/game/layer/special/CollidableBaseBehavior.h"
#endif
#if __has_include("org/allbinary/game/collision/CollidableBaseBehavior.h")
#include "org/allbinary/game/collision/CollidableBaseBehavior.h"
#endif
#if __has_include("org/allbinary/game/layer/PickupBehavior.h")
#include "org/allbinary/game/layer/PickupBehavior.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/PickupBehavior.h")
#include "org/allbinary/game/layer/pickup/PickupBehavior.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/PickupBehavior.h")
#include "org/allbinary/logic/communication/log/PickupBehavior.h"
#endif
#if __has_include("org/allbinary/game/collision/PickupBehavior.h")
#include "org/allbinary/game/collision/PickupBehavior.h"
#endif
#if __has_include("org/allbinary/game/collision/PickupBehavior.h")
#include "org/allbinary/game/collision/PickupBehavior.h"
#endif
#if __has_include("org/allbinary/game/collision/PickupBehavior.h")
#include "org/allbinary/game/collision/PickupBehavior.h"
#endif
#if __has_include("org/allbinary/game/layer/special/PickupBehavior.h")
#include "org/allbinary/game/layer/special/PickupBehavior.h"
#endif
#if __has_include("org/allbinary/game/layer/special/PickupBehavior.h")
#include "org/allbinary/game/layer/special/PickupBehavior.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/PickupBehavior.h")
#include "org/allbinary/game/layer/pickup/PickupBehavior.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicDecimal.h")
#include "org/allbinary/game/layer/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/BasicDecimal.h")
#include "org/allbinary/game/layer/pickup/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/BasicDecimal.h")
#include "org/allbinary/logic/communication/log/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/special/BasicDecimal.h")
#include "org/allbinary/game/layer/special/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/special/BasicDecimal.h")
#include "org/allbinary/game/layer/special/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/logic/math/BasicDecimal.h")
#include "org/allbinary/logic/math/BasicDecimal.h"
#endif
#if __has_include("java/util/BasicDecimal.h")
#include "java/util/BasicDecimal.h"
#elif __has_include("java/io/BasicDecimal.h")
#include "java/io/BasicDecimal.h"
#elif __has_include("java/lang/reflect/BasicDecimal.h")
#include "java/lang/reflect/BasicDecimal.h"
#elif __has_include("java/net/BasicDecimal.h")
#include "java/net/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/VelocityProperties.h")
#include "org/allbinary/game/layer/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/VelocityProperties.h")
#include "org/allbinary/game/layer/pickup/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/VelocityProperties.h")
#include "org/allbinary/logic/communication/log/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/physics/velocity/VelocityProperties.h")
#include "org/allbinary/game/physics/velocity/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicDecimal.h")
#include "org/allbinary/game/layer/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/BasicDecimal.h")
#include "org/allbinary/game/layer/pickup/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/BasicDecimal.h")
#include "org/allbinary/logic/communication/log/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/special/BasicDecimal.h")
#include "org/allbinary/game/layer/special/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/special/BasicDecimal.h")
#include "org/allbinary/game/layer/special/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/logic/math/BasicDecimal.h")
#include "org/allbinary/logic/math/BasicDecimal.h"
#endif
#if __has_include("java/util/BasicDecimal.h")
#include "java/util/BasicDecimal.h"
#elif __has_include("java/io/BasicDecimal.h")
#include "java/io/BasicDecimal.h"
#elif __has_include("java/lang/reflect/BasicDecimal.h")
#include "java/lang/reflect/BasicDecimal.h"
#elif __has_include("java/net/BasicDecimal.h")
#include "java/net/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/VelocityProperties.h")
#include "org/allbinary/game/layer/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/VelocityProperties.h")
#include "org/allbinary/game/layer/pickup/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/VelocityProperties.h")
#include "org/allbinary/logic/communication/log/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/physics/velocity/VelocityProperties.h")
#include "org/allbinary/game/physics/velocity/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicDecimal.h")
#include "org/allbinary/game/layer/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/BasicDecimal.h")
#include "org/allbinary/game/layer/pickup/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/BasicDecimal.h")
#include "org/allbinary/logic/communication/log/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/special/BasicDecimal.h")
#include "org/allbinary/game/layer/special/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/special/BasicDecimal.h")
#include "org/allbinary/game/layer/special/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/logic/math/BasicDecimal.h")
#include "org/allbinary/logic/math/BasicDecimal.h"
#endif
#if __has_include("java/util/BasicDecimal.h")
#include "java/util/BasicDecimal.h"
#elif __has_include("java/io/BasicDecimal.h")
#include "java/io/BasicDecimal.h"
#elif __has_include("java/lang/reflect/BasicDecimal.h")
#include "java/lang/reflect/BasicDecimal.h"
#elif __has_include("java/net/BasicDecimal.h")
#include "java/net/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/VelocityProperties.h")
#include "org/allbinary/game/layer/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/VelocityProperties.h")
#include "org/allbinary/game/layer/pickup/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/VelocityProperties.h")
#include "org/allbinary/logic/communication/log/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/physics/velocity/VelocityProperties.h")
#include "org/allbinary/game/physics/velocity/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicDecimal.h")
#include "org/allbinary/game/layer/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/BasicDecimal.h")
#include "org/allbinary/game/layer/pickup/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/BasicDecimal.h")
#include "org/allbinary/logic/communication/log/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/special/BasicDecimal.h")
#include "org/allbinary/game/layer/special/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/special/BasicDecimal.h")
#include "org/allbinary/game/layer/special/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/logic/math/BasicDecimal.h")
#include "org/allbinary/logic/math/BasicDecimal.h"
#endif
#if __has_include("java/util/BasicDecimal.h")
#include "java/util/BasicDecimal.h"
#elif __has_include("java/io/BasicDecimal.h")
#include "java/io/BasicDecimal.h"
#elif __has_include("java/lang/reflect/BasicDecimal.h")
#include "java/lang/reflect/BasicDecimal.h"
#elif __has_include("java/net/BasicDecimal.h")
#include "java/net/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/VelocityProperties.h")
#include "org/allbinary/game/layer/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/VelocityProperties.h")
#include "org/allbinary/game/layer/pickup/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/VelocityProperties.h")
#include "org/allbinary/logic/communication/log/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/physics/velocity/VelocityProperties.h")
#include "org/allbinary/game/physics/velocity/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicDecimal.h")
#include "org/allbinary/game/layer/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/BasicDecimal.h")
#include "org/allbinary/game/layer/pickup/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/BasicDecimal.h")
#include "org/allbinary/logic/communication/log/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/special/BasicDecimal.h")
#include "org/allbinary/game/layer/special/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/special/BasicDecimal.h")
#include "org/allbinary/game/layer/special/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/logic/math/BasicDecimal.h")
#include "org/allbinary/logic/math/BasicDecimal.h"
#endif
#if __has_include("java/util/BasicDecimal.h")
#include "java/util/BasicDecimal.h"
#elif __has_include("java/io/BasicDecimal.h")
#include "java/io/BasicDecimal.h"
#elif __has_include("java/lang/reflect/BasicDecimal.h")
#include "java/lang/reflect/BasicDecimal.h"
#elif __has_include("java/net/BasicDecimal.h")
#include "java/net/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/VelocityProperties.h")
#include "org/allbinary/game/layer/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/VelocityProperties.h")
#include "org/allbinary/game/layer/pickup/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/VelocityProperties.h")
#include "org/allbinary/logic/communication/log/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/physics/velocity/VelocityProperties.h")
#include "org/allbinary/game/physics/velocity/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicDecimal.h")
#include "org/allbinary/game/layer/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/BasicDecimal.h")
#include "org/allbinary/game/layer/pickup/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/BasicDecimal.h")
#include "org/allbinary/logic/communication/log/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/special/BasicDecimal.h")
#include "org/allbinary/game/layer/special/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/special/BasicDecimal.h")
#include "org/allbinary/game/layer/special/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/logic/math/BasicDecimal.h")
#include "org/allbinary/logic/math/BasicDecimal.h"
#endif
#if __has_include("java/util/BasicDecimal.h")
#include "java/util/BasicDecimal.h"
#elif __has_include("java/io/BasicDecimal.h")
#include "java/io/BasicDecimal.h"
#elif __has_include("java/lang/reflect/BasicDecimal.h")
#include "java/lang/reflect/BasicDecimal.h"
#elif __has_include("java/net/BasicDecimal.h")
#include "java/net/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/VelocityProperties.h")
#include "org/allbinary/game/layer/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/VelocityProperties.h")
#include "org/allbinary/game/layer/pickup/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/VelocityProperties.h")
#include "org/allbinary/logic/communication/log/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/physics/velocity/VelocityProperties.h")
#include "org/allbinary/game/physics/velocity/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicDecimal.h")
#include "org/allbinary/game/layer/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/BasicDecimal.h")
#include "org/allbinary/game/layer/pickup/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/BasicDecimal.h")
#include "org/allbinary/logic/communication/log/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/special/BasicDecimal.h")
#include "org/allbinary/game/layer/special/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/special/BasicDecimal.h")
#include "org/allbinary/game/layer/special/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/logic/math/BasicDecimal.h")
#include "org/allbinary/logic/math/BasicDecimal.h"
#endif
#if __has_include("java/util/BasicDecimal.h")
#include "java/util/BasicDecimal.h"
#elif __has_include("java/io/BasicDecimal.h")
#include "java/io/BasicDecimal.h"
#elif __has_include("java/lang/reflect/BasicDecimal.h")
#include "java/lang/reflect/BasicDecimal.h"
#elif __has_include("java/net/BasicDecimal.h")
#include "java/net/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/VelocityProperties.h")
#include "org/allbinary/game/layer/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/VelocityProperties.h")
#include "org/allbinary/game/layer/pickup/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/VelocityProperties.h")
#include "org/allbinary/logic/communication/log/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/physics/velocity/VelocityProperties.h")
#include "org/allbinary/game/physics/velocity/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicDecimal.h")
#include "org/allbinary/game/layer/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/BasicDecimal.h")
#include "org/allbinary/game/layer/pickup/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/BasicDecimal.h")
#include "org/allbinary/logic/communication/log/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/collision/BasicDecimal.h")
#include "org/allbinary/game/collision/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/special/BasicDecimal.h")
#include "org/allbinary/game/layer/special/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/special/BasicDecimal.h")
#include "org/allbinary/game/layer/special/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/logic/math/BasicDecimal.h")
#include "org/allbinary/logic/math/BasicDecimal.h"
#endif
#if __has_include("java/util/BasicDecimal.h")
#include "java/util/BasicDecimal.h"
#elif __has_include("java/io/BasicDecimal.h")
#include "java/io/BasicDecimal.h"
#elif __has_include("java/lang/reflect/BasicDecimal.h")
#include "java/lang/reflect/BasicDecimal.h"
#elif __has_include("java/net/BasicDecimal.h")
#include "java/net/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/VelocityProperties.h")
#include "org/allbinary/game/layer/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/VelocityProperties.h")
#include "org/allbinary/game/layer/pickup/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/VelocityProperties.h")
#include "org/allbinary/logic/communication/log/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/collision/VelocityProperties.h")
#include "org/allbinary/game/collision/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/VelocityProperties.h")
#include "org/allbinary/game/layer/special/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/physics/velocity/VelocityProperties.h")
#include "org/allbinary/game/physics/velocity/VelocityProperties.h"
#endif







static void CollidableVehicleBehavior_collideFriction(CollidableVehicleBehavior* this, VehiclePropertiesCompositeInterface* vehiclePropertiesCompositeInterface);

void CollidableVehicleBehavior_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void CollidableVehicleBehavior_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("CollidableVehicleBehavior", "CollidableDestroyableDamageableBehavior");
    java_register_method("CollidableVehicleBehavior", "collide", (void*) CollidableVehicleBehavior_collide);
    java_register_method("CollidableVehicleBehavior", "collideInterface", (void*) CollidableVehicleBehavior_collideInterface);
    java_register_method("CollidableVehicleBehavior", "collideVehicle", (void*) CollidableVehicleBehavior_collideVehicle);
    java_register_method("CollidableVehicleBehavior", "collideFriction", (void*) CollidableVehicleBehavior_collideFriction);
}

static void CollidableVehicleBehavior_initFields(CollidableVehicleBehavior* this) {
    this->totalImpactVelocity = 0LL;
    this->halfImpactVelocityX = 0;
    this->halfImpactVelocityY = 0;
}


void CollidableVehicleBehavior_init(CollidableVehicleBehavior* this, bool collidable) {
    CollidableVehicleBehavior_register();
        CollidableDestroyableDamageableBehavior_init(&this->base, collidable);
        CollidableVehicleBehavior_initFields(this);
}

CollidableVehicleBehavior* CollidableVehicleBehavior_new(bool collidable) {
    CollidableVehicleBehavior* this = java_object_alloc(sizeof(CollidableVehicleBehavior), "CollidableVehicleBehavior");
    CollidableVehicleBehavior_init(this, collidable);
    return this;
}


// throws Exception
void CollidableVehicleBehavior_collide(CollidableVehicleBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableCompositeLayer* collidableInterfaceCompositeInterface) {
        CollisionTypeFactory* collisionTypeFactory = CollisionTypeFactory_getInstance();
        CollisionType* collisionType = CollidableBaseBehavior_getCollisionTypeWith(CollidableCompositeLayer_getCollidableInferface(collidableInterfaceCompositeInterface), ownerLayer);
        if (collisionType == collisionTypeFactory->PICKUP) {
            CollidableDestroyableDamageableLayer* collidableDestroyableDamageableLayer = (((CollidableDestroyableDamageableLayer*) ownerLayer));
            PickupBehavior_doPickupLayer(CollidableDestroyableDamageableLayer_getPickupBehavior(collidableDestroyableDamageableLayer), ((PickedUpLayerInterface*) collidableInterfaceCompositeInterface));
        } else if (collisionType == collisionTypeFactory->COLLISION) {
            CollidableDestroyableDamageableBehavior_collide((&this->base), ownerLayer, collidableInterfaceCompositeInterface);
        } else {
            CollidableVehicleBehavior_collideVehicle(this, ownerLayer, ((VehiclePropertiesCompositeInterface*) collidableInterfaceCompositeInterface));
        }
}


void CollidableVehicleBehavior_collideInterface(CollidableVehicleBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableInterfaceCompositeInterface* collidableInterfaceCompositeInterface) {
        ForcedLogUtil_log("Don't Use Interface Version It Is Slower", this);
}


void CollidableVehicleBehavior_collideVehicle(CollidableVehicleBehavior* this, CollidableCompositeLayer* ownerLayer, VehiclePropertiesCompositeInterface* vehiclePropertiesCompositeInterface) {
        VehiclePropertiesCompositeInterface* ownerVehicleLayerInterface = (((VehiclePropertiesCompositeInterface*) ownerLayer));
        VehicleProperties* ownerVehicleProperties = VehiclePropertiesCompositeInterface_getVehicleProperties(ownerVehicleLayerInterface);
        VehicleProperties* vehicleProperties = VehiclePropertiesCompositeInterface_getVehicleProperties(vehiclePropertiesCompositeInterface);
        int64_t impactVelocityX = BasicDecimal_getUnscaled(BasicVelocityProperties_getVelocityXBasicDecimalP(VehicleProperties_getVelocityProperties(ownerVehicleProperties))) - BasicDecimal_getUnscaled(BasicVelocityProperties_getVelocityXBasicDecimalP(VehicleProperties_getVelocityProperties(vehicleProperties)));
        int64_t impactVelocityY = BasicDecimal_getUnscaled(BasicVelocityProperties_getVelocityYBasicDecimalP(VehicleProperties_getVelocityProperties(ownerVehicleProperties))) - BasicDecimal_getUnscaled(BasicVelocityProperties_getVelocityYBasicDecimalP(VehicleProperties_getVelocityProperties(vehicleProperties)));
        if (impactVelocityX != 0LL) {
            this->halfImpactVelocityX = (impactVelocityX >> 1);
            BasicDecimal_addlong(BasicVelocityProperties_getVelocityXBasicDecimalP(VehicleProperties_getVelocityProperties(ownerVehicleProperties)), this->halfImpactVelocityX);
            BasicDecimal_addlong(BasicVelocityProperties_getVelocityXBasicDecimalP(VehicleProperties_getVelocityProperties(vehicleProperties)), this->halfImpactVelocityX);
        } else {
        }
        if (impactVelocityY != 0LL) {
            this->halfImpactVelocityY = (impactVelocityY >> 1);
            BasicDecimal_addlong(BasicVelocityProperties_getVelocityYBasicDecimalP(VehicleProperties_getVelocityProperties(ownerVehicleProperties)), this->halfImpactVelocityY);
            BasicDecimal_addlong(BasicVelocityProperties_getVelocityXBasicDecimalP(VehicleProperties_getVelocityProperties(vehicleProperties)), this->halfImpactVelocityY);
        } else {
        }
        CollidableVehicleBehavior_collideFriction(this, ownerVehicleLayerInterface);
        CollidableVehicleBehavior_collideFriction(this, vehiclePropertiesCompositeInterface);
        this->totalImpactVelocity = impactVelocityX + impactVelocityY;
}


static void CollidableVehicleBehavior_collideFriction(CollidableVehicleBehavior* this, VehiclePropertiesCompositeInterface* vehiclePropertiesCompositeInterface) {
        VehicleFrictionProperties* vehicleFrictionProperties = VehicleProperties_getVehicleFrictionProperties(VehiclePropertiesCompositeInterface_getVehicleProperties(vehiclePropertiesCompositeInterface));
        FrictionProperties_friction(VehicleProperties_getVehicleFrictionProperties(VehiclePropertiesCompositeInterface_getVehicleProperties(vehiclePropertiesCompositeInterface)), VehicleProperties_getVelocityProperties(VehiclePropertiesCompositeInterface_getVehicleProperties(vehiclePropertiesCompositeInterface)), VehicleFrictionProperties_getCrashFrictionNominator(vehicleFrictionProperties));
}

