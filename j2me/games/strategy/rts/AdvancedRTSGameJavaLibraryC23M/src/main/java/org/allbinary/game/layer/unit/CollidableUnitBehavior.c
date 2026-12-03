// Generated Code Do Not Modify
#include "org/allbinary/game/layer/unit/CollidableUnitBehavior.h"
#include "javax/microedition/lcdui/Canvas.h"
#include "org/allbinary/game/layer/SteeringVisitor.h"
#include "org/allbinary/game/layer/AdvancedRTSGameLayer.h"
#include "org/allbinary/game/layer/CollidableCompositeLayer.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/game/input/event/GameKeyEventFactory.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/game/layer/TiledLayerUtil.h"
#include "org/allbinary/game/layer/geographic/map/LayerPartialCellPositionsUtil.h"
#include "org/allbinary/logic/NullUtil.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/logic/java/bool/BooleanFactory.h"
#include "org/allbinary/math/AngleInfo.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h"
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/game/layer/unit/UnitLayer.h"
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
#if __has_include("org/allbinary/game/layer/unit/RotationAnimation.h")
#include "org/allbinary/game/layer/unit/RotationAnimation.h"
#endif
#if __has_include("javax/microedition/lcdui/RotationAnimation.h")
#include "javax/microedition/lcdui/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/RotationAnimation.h")
#include "org/allbinary/game/layer/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/RotationAnimation.h")
#include "org/allbinary/game/layer/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/RotationAnimation.h")
#include "org/allbinary/game/layer/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/RotationAnimation.h")
#include "org/allbinary/game/layer/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/util/RotationAnimation.h")
#include "org/allbinary/util/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/input/event/RotationAnimation.h")
#include "org/allbinary/game/input/event/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/RotationAnimation.h")
#include "org/allbinary/game/layer/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/RotationAnimation.h")
#include "org/allbinary/game/layer/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/geographic/map/RotationAnimation.h")
#include "org/allbinary/game/layer/geographic/map/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/logic/RotationAnimation.h")
#include "org/allbinary/logic/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/RotationAnimation.h")
#include "org/allbinary/logic/communication/log/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/RotationAnimation.h")
#include "org/allbinary/logic/java/bool/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/math/RotationAnimation.h")
#include "org/allbinary/math/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/RotationAnimation.h")
#include "org/allbinary/media/graphics/geography/map/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/RotationAnimation.h")
#include "org/allbinary/media/graphics/geography/map/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/RotationAnimation.h")
#include "org/allbinary/media/graphics/geography/map/drop/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/string/RotationAnimation.h")
#include "org/allbinary/string/RotationAnimation.h"
#endif
#if __has_include("java/util/RotationAnimation.h")
#include "java/util/RotationAnimation.h"
#elif __has_include("java/io/RotationAnimation.h")
#include "java/io/RotationAnimation.h"
#elif __has_include("java/lang/reflect/RotationAnimation.h")
#include "java/lang/reflect/RotationAnimation.h"
#elif __has_include("java/net/RotationAnimation.h")
#include "java/net/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/RotationAnimation.h")
#include "org/allbinary/game/layer/unit/RotationAnimation.h"
#endif
#if __has_include("javax/microedition/lcdui/RotationAnimation.h")
#include "javax/microedition/lcdui/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/RotationAnimation.h")
#include "org/allbinary/game/layer/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/RotationAnimation.h")
#include "org/allbinary/game/layer/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/RotationAnimation.h")
#include "org/allbinary/game/layer/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/RotationAnimation.h")
#include "org/allbinary/game/layer/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/util/RotationAnimation.h")
#include "org/allbinary/util/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/input/event/RotationAnimation.h")
#include "org/allbinary/game/input/event/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/RotationAnimation.h")
#include "org/allbinary/game/layer/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/RotationAnimation.h")
#include "org/allbinary/game/layer/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/geographic/map/RotationAnimation.h")
#include "org/allbinary/game/layer/geographic/map/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/logic/RotationAnimation.h")
#include "org/allbinary/logic/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/RotationAnimation.h")
#include "org/allbinary/logic/communication/log/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/RotationAnimation.h")
#include "org/allbinary/logic/java/bool/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/math/RotationAnimation.h")
#include "org/allbinary/math/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/RotationAnimation.h")
#include "org/allbinary/media/graphics/geography/map/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/RotationAnimation.h")
#include "org/allbinary/media/graphics/geography/map/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/RotationAnimation.h")
#include "org/allbinary/media/graphics/geography/map/drop/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/string/RotationAnimation.h")
#include "org/allbinary/string/RotationAnimation.h"
#endif
#if __has_include("java/util/RotationAnimation.h")
#include "java/util/RotationAnimation.h"
#elif __has_include("java/io/RotationAnimation.h")
#include "java/io/RotationAnimation.h"
#elif __has_include("java/lang/reflect/RotationAnimation.h")
#include "java/lang/reflect/RotationAnimation.h"
#elif __has_include("java/net/RotationAnimation.h")
#include "java/net/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/input/event/GameKeyEventFactory.h")
#include "org/allbinary/game/input/event/GameKeyEventFactory.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/UnitWaypointBehavior.h")
#include "org/allbinary/game/layer/unit/UnitWaypointBehavior.h"
#endif
#if __has_include("javax/microedition/lcdui/UnitWaypointBehavior.h")
#include "javax/microedition/lcdui/UnitWaypointBehavior.h"
#endif
#if __has_include("org/allbinary/game/layer/UnitWaypointBehavior.h")
#include "org/allbinary/game/layer/UnitWaypointBehavior.h"
#endif
#if __has_include("org/allbinary/game/layer/UnitWaypointBehavior.h")
#include "org/allbinary/game/layer/UnitWaypointBehavior.h"
#endif
#if __has_include("org/allbinary/game/layer/UnitWaypointBehavior.h")
#include "org/allbinary/game/layer/UnitWaypointBehavior.h"
#endif
#if __has_include("org/allbinary/game/layer/UnitWaypointBehavior.h")
#include "org/allbinary/game/layer/UnitWaypointBehavior.h"
#endif
#if __has_include("org/allbinary/util/UnitWaypointBehavior.h")
#include "org/allbinary/util/UnitWaypointBehavior.h"
#endif
#if __has_include("org/allbinary/game/input/event/UnitWaypointBehavior.h")
#include "org/allbinary/game/input/event/UnitWaypointBehavior.h"
#endif
#if __has_include("org/allbinary/game/layer/UnitWaypointBehavior.h")
#include "org/allbinary/game/layer/UnitWaypointBehavior.h"
#endif
#if __has_include("org/allbinary/game/layer/UnitWaypointBehavior.h")
#include "org/allbinary/game/layer/UnitWaypointBehavior.h"
#endif
#if __has_include("org/allbinary/game/layer/geographic/map/UnitWaypointBehavior.h")
#include "org/allbinary/game/layer/geographic/map/UnitWaypointBehavior.h"
#endif
#if __has_include("org/allbinary/logic/UnitWaypointBehavior.h")
#include "org/allbinary/logic/UnitWaypointBehavior.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/UnitWaypointBehavior.h")
#include "org/allbinary/logic/communication/log/UnitWaypointBehavior.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/UnitWaypointBehavior.h")
#include "org/allbinary/logic/java/bool/UnitWaypointBehavior.h"
#endif
#if __has_include("org/allbinary/math/UnitWaypointBehavior.h")
#include "org/allbinary/math/UnitWaypointBehavior.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/UnitWaypointBehavior.h")
#include "org/allbinary/media/graphics/geography/map/UnitWaypointBehavior.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/UnitWaypointBehavior.h")
#include "org/allbinary/media/graphics/geography/map/UnitWaypointBehavior.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/UnitWaypointBehavior.h")
#include "org/allbinary/media/graphics/geography/map/drop/UnitWaypointBehavior.h"
#endif
#if __has_include("org/allbinary/string/UnitWaypointBehavior.h")
#include "org/allbinary/string/UnitWaypointBehavior.h"
#endif


typedef struct SimpleSteeringVisitor SimpleSteeringVisitor;
struct SimpleSteeringVisitor {
    SteeringVisitor base;
    void* outer_this;
};


SimpleSteeringVisitor* SimpleSteeringVisitor_new(void);
void SimpleSteeringVisitor_init(SimpleSteeringVisitor* this);
    
void* SimpleSteeringVisitor_visit(SimpleSteeringVisitor* this, void* anyType);
#ifndef SimpleSteeringVisitor_getList
#define SimpleSteeringVisitor_getList SteeringVisitor_getList
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void SimpleSteeringVisitor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void SimpleSteeringVisitor_register(void);




static bool CollidableUnitBehavior_steer(CollidableUnitBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableCompositeLayer* collidableInterfaceCompositeInterface);

static void CollidableUnitBehavior_chase(CollidableUnitBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableCompositeLayer* collidableInterfaceCompositeInterface);


void CollidableUnitBehavior_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void CollidableUnitBehavior_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("CollidableUnitBehavior", "CollidableRTSBehavior");
    java_register_method("CollidableUnitBehavior", "collideNone", (void*) CollidableUnitBehavior_collideNone);
    java_register_method("CollidableUnitBehavior", "steer", (void*) CollidableUnitBehavior_steer);
    java_register_method("CollidableUnitBehavior", "chase", (void*) CollidableUnitBehavior_chase);
    java_register_method("CollidableUnitBehavior", "collideUnit", (void*) CollidableUnitBehavior_collideUnit);
}

static void CollidableUnitBehavior_initFields(CollidableUnitBehavior* this) {
    this->layerPartialCellPositionsUtil = LayerPartialCellPositionsUtil_getInstance();
    this->simpleSteeringVisitor = JAVA_WITH_OUTER(this, SimpleSteeringVisitor_new);
}


void CollidableUnitBehavior_init(CollidableUnitBehavior* this, bool collidable) {
    CollidableUnitBehavior_register();
        CollidableRTSBehavior_init(&this->base, collidable);
        CollidableUnitBehavior_initFields(this);
}

CollidableUnitBehavior* CollidableUnitBehavior_new(bool collidable) {
    CollidableUnitBehavior* this = java_object_alloc(sizeof(CollidableUnitBehavior), "CollidableUnitBehavior");
    CollidableUnitBehavior_init(this, collidable);
    return this;
}


// throws Exception
void CollidableUnitBehavior_collideNone(CollidableUnitBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableCompositeLayer* collidableInterfaceCompositeInterface) {
        CollidableUnitBehavior_chase(this, ownerLayer, collidableInterfaceCompositeInterface);
        AdvancedRTSGameLayer* rtsLayer = ((AdvancedRTSGameLayer*) collidableInterfaceCompositeInterface);
        if (MultiPlayerGameLayer_getType(rtsLayer) == UnitLayer_getStaticType()) {
            CollidableUnitBehavior_collideUnit(this, ownerLayer, ((UnitLayer*) rtsLayer));
        }
}


// throws Exception
static bool CollidableUnitBehavior_steer(CollidableUnitBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableCompositeLayer* collidableInterfaceCompositeInterface) {
        UnitLayer* ownerUnitLayer = ((UnitLayer*) ownerLayer);
        UnitLayer* unitLayer = ((UnitLayer*) collidableInterfaceCompositeInterface);
        AngleInfo* angleInfo2 = RotationAnimation_getAngleInfoP(RTSLayer_getRotationAnimationInterface(unitLayer));
        AngleInfo* angleInfo = RotationAnimation_getAngleInfoP(RTSLayer_getRotationAnimationInterface(ownerUnitLayer));
        int32_t angle = AngleInfo_getAngle(angleInfo) - AngleInfo_getAngle(angleInfo2);
        if (angle < 90 || angle > 270) {
            return true;
        } else if (angle >= 90 || angle <= 270) {
            JAVA_CALL(MultiPlayerGameLayer_getGameKeyEventList(ownerUnitLayer), add, GameKeyEventFactory_getInstanceForKey(GameKeyEventFactory_getInstance(), ownerUnitLayer, (Canvas_staticInit(), Canvas_RIGHT)));
            return false;
        }
        java_throw(java_exception_new("Exception", "Error"));
}


// throws Exception
static void CollidableUnitBehavior_chase(CollidableUnitBehavior* this, CollidableCompositeLayer* ownerLayer, CollidableCompositeLayer* collidableInterfaceCompositeInterface) {
        AdvancedRTSGameLayer* rtsLayer = ((AdvancedRTSGameLayer*) collidableInterfaceCompositeInterface);
        if (MultiPlayerGameLayer_getType(rtsLayer) == UnitLayer_getStaticType()) {
            if (!BasicArrayList_contains(SteeringVisitor_getList(this->simpleSteeringVisitor), collidableInterfaceCompositeInterface)) {
                BasicArrayList_add(SteeringVisitor_getList(this->simpleSteeringVisitor), collidableInterfaceCompositeInterface);
            }
            UnitLayer* ownerUnitLayer = ((UnitLayer*) ownerLayer);
            BasicArrayList* list = WaypointBehaviorBase_getSteeringVisitorList(UnitLayer_getUnitWaypointBehavior(ownerUnitLayer));
            if (!BasicArrayList_contains(list, this->simpleSteeringVisitor)) {
                BasicArrayList_add(list, this->simpleSteeringVisitor);
            }
        }
}


// throws Exception
void CollidableUnitBehavior_collideUnit(CollidableUnitBehavior* this, CollidableCompositeLayer* ownerLayer, UnitLayer* unitLayer) {
        UnitLayer* ownerUnitLayer = ((UnitLayer*) ownerLayer);
        BasicArrayList* partialPositionList = UnitLayer_getPartialpositionlist();
        GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) ownerUnitLayer->base.base.base.allBinaryGameLayerManagerP);
        BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
        BasicGeographicMap* basicGeographicMap = geographicMapInterface;
        DropCellPositionHistory* dropCellPositionHistory = DropCellPositionHistory_getInstance();
        TiledLayerUtil* tiledLayerUtil = TiledLayerUtil_getInstance();
        AllBinaryTiledLayer* tiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(basicGeographicMap);
        if (CollidableCompositeLayer_getXP(ownerLayer) < MultiPlayerGameLayer_getXP(unitLayer) && CollidableCompositeLayer_getX2(ownerLayer) > MultiPlayerGameLayer_getXP(unitLayer)) {
            int32_t diff = CollidableCompositeLayer_getWidth(ownerLayer) + 1;
            LayerPartialCellPositionsUtil_getAllDXY(this->layerPartialCellPositionsUtil, basicGeographicMap, ownerLayer, -diff, 0, partialPositionList);
            if (!DropCellPositionHistory_anyCellPositionWithDrop(dropCellPositionHistory, partialPositionList)) {
                int32_t x = MultiPlayerGameLayer_getXP(unitLayer) - diff;
                int32_t y = CollidableCompositeLayer_getYP(ownerLayer);
                x = TiledLayerUtil_keepOnMapX(tiledLayerUtil, tiledLayer, x, CollidableCompositeLayer_getWidth(ownerLayer));
                y = TiledLayerUtil_keepOnMapY(tiledLayerUtil, tiledLayer, y, CollidableCompositeLayer_getHeight(ownerLayer));
                CollidableCompositeLayer_setPosition(ownerLayer, x, y, CollidableCompositeLayer_getZP(ownerLayer));
            }
            LayerPartialCellPositionsUtil_getAllDXY(this->layerPartialCellPositionsUtil, basicGeographicMap, unitLayer, diff, 0, partialPositionList);
            if (!DropCellPositionHistory_anyCellPositionWithDrop(dropCellPositionHistory, partialPositionList)) {
                int32_t x = MultiPlayerGameLayer_getXP(unitLayer) + diff;
                int32_t y = MultiPlayerGameLayer_getYP(unitLayer);
                x = TiledLayerUtil_keepOnMapX(tiledLayerUtil, tiledLayer, x, MultiPlayerGameLayer_getWidth(unitLayer));
                y = TiledLayerUtil_keepOnMapY(tiledLayerUtil, tiledLayer, y, MultiPlayerGameLayer_getHeight(unitLayer));
                MultiPlayerGameLayer_setPosition(unitLayer, x, y, MultiPlayerGameLayer_getZP(unitLayer));
            }
        }
        if (CollidableCompositeLayer_getYP(ownerLayer) < MultiPlayerGameLayer_getYP(unitLayer) && CollidableCompositeLayer_getY2(ownerLayer) > MultiPlayerGameLayer_getYP(unitLayer)) {
            int32_t diff = CollidableCompositeLayer_getHeight(ownerLayer) + 1;
            LayerPartialCellPositionsUtil_getAllDXY(this->layerPartialCellPositionsUtil, basicGeographicMap, ownerLayer, 0, -diff, partialPositionList);
            if (!DropCellPositionHistory_anyCellPositionWithDrop(dropCellPositionHistory, partialPositionList)) {
                int32_t x = CollidableCompositeLayer_getXP(ownerLayer);
                int32_t y = MultiPlayerGameLayer_getYP(unitLayer) - diff;
                x = TiledLayerUtil_keepOnMapX(tiledLayerUtil, tiledLayer, x, CollidableCompositeLayer_getWidth(ownerLayer));
                y = TiledLayerUtil_keepOnMapY(tiledLayerUtil, tiledLayer, y, CollidableCompositeLayer_getHeight(ownerLayer));
                CollidableCompositeLayer_setPosition(ownerLayer, x, y, CollidableCompositeLayer_getZP(ownerLayer));
            }
            LayerPartialCellPositionsUtil_getAllDXY(this->layerPartialCellPositionsUtil, basicGeographicMap, unitLayer, 0, diff, partialPositionList);
            if (!DropCellPositionHistory_anyCellPositionWithDrop(dropCellPositionHistory, partialPositionList)) {
                int32_t x = MultiPlayerGameLayer_getXP(unitLayer);
                int32_t y = MultiPlayerGameLayer_getYP(unitLayer) + diff;
                x = TiledLayerUtil_keepOnMapX(tiledLayerUtil, tiledLayer, x, MultiPlayerGameLayer_getWidth(unitLayer));
                y = TiledLayerUtil_keepOnMapY(tiledLayerUtil, tiledLayer, y, MultiPlayerGameLayer_getHeight(unitLayer));
                MultiPlayerGameLayer_setPosition(unitLayer, x, y, MultiPlayerGameLayer_getZP(unitLayer));
            }
        }
}


    

void SimpleSteeringVisitor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void SimpleSteeringVisitor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SimpleSteeringVisitor", "SteeringVisitor");
    java_register_method("SimpleSteeringVisitor", "<new>", (void*) SimpleSteeringVisitor_new);
    java_register_method("SimpleSteeringVisitor", "visit", (void*) SimpleSteeringVisitor_visit);
}

void SimpleSteeringVisitor_init(SimpleSteeringVisitor* this) {
    SimpleSteeringVisitor_register();
    this->outer_this = java_outer_take();
    SteeringVisitor_init(&this->base);
}

SimpleSteeringVisitor* SimpleSteeringVisitor_new(void) {
    SimpleSteeringVisitor* this = java_object_alloc(sizeof(SimpleSteeringVisitor), "SimpleSteeringVisitor");
    SimpleSteeringVisitor_init(this);
    return this;
}
    

    void* SimpleSteeringVisitor_visit(SimpleSteeringVisitor* this, void* anyType) {
            LogUtil* logUtil = LogUtil_getInstance();
            JAVA_TRY {
                CollidableCompositeLayer* ownerLayer = ((CollidableCompositeLayer*) anyType);
                if (BasicArrayList_size(SteeringVisitor_getList((void*) this)) > 0) {
                    CollidableCompositeLayer* allbinaryLayer = ((CollidableCompositeLayer*) BasicArrayList_get(SteeringVisitor_getList((void*) this), 0));
                    bool clear = CollidableUnitBehavior_steer(((CollidableUnitBehavior*) this->outer_this), ownerLayer, allbinaryLayer);
                    if (clear) {
                        BasicArrayList_clear(SteeringVisitor_getList((void*) this));
                        return JAVA_BOX(NullUtil_getInstance()->NULL_OBJECT);
                    }
                    return JAVA_BOX(BooleanFactory_getInstance()->TRUE);
                }
                return JAVA_BOX(NullUtil_getInstance()->NULL_OBJECT);
            } JAVA_CATCH(Exception, e) {
                CommonStrings* commonStrings = CommonStrings_getInstance();
                LogUtil_put(logUtil, commonStrings->EXCEPTION, this, "visit", e);
                return JAVA_BOX(NullUtil_getInstance()->NULL_OBJECT);
            } JAVA_END_TRY;
    }

