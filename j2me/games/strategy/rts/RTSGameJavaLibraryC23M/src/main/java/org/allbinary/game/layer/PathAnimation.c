// Generated Code Do Not Modify
#include "org/allbinary/game/layer/PathAnimation.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/graphics/GPoint.h"
#include "org/allbinary/graphics/color/BasicColor.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#include "org/allbinary/graphics/displayable/CanvasStrings.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h"
#include "org/allbinary/media/graphics/geography/map/SimpleGeographicMapCellPositionFactory.h"
#include "org/allbinary/util/BasicArrayList.h"
#if __has_include("org/allbinary/game/layer/LinePathAnimation.h")
#include "org/allbinary/game/layer/LinePathAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryGameLayerManager.h")
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif
#if __has_include("org/allbinary/graphics/displayable/CanvasStrings.h")
#include "org/allbinary/graphics/displayable/CanvasStrings.h"
#endif







void PathAnimation_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void PathAnimation_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PathAnimation", "Animation");
    java_register_method("PathAnimation", "setAllBinaryGameLayerManager", (void*) PathAnimation_setAllBinaryGameLayerManager);
    java_register_method("PathAnimation", "nextFrame", (void*) PathAnimation_nextFrame);
    java_register_method("PathAnimation", "paintXY", (void*) PathAnimation_paintXY);
}

static void PathAnimation_initFields(PathAnimation* this) {
    this->logUtil = LogUtil_getInstance();
    
    
    this->allBinaryGameLayerManagerP = AllBinaryGameLayerManager_getNullInstance();
    this->startColor = BasicColorFactory_getInstance()->RED;
    this->middleColor = BasicColorFactory_getInstance()->BLUE;
    this->endColor = BasicColorFactory_getInstance()->GREEN;
}


void PathAnimation_init(PathAnimation* this, PathFindingLayerInterface* pathFindingLayer, LinePathAnimation* linePathAnimation) {
    PathAnimation_register();
    Animation_init(&this->base);
    PathAnimation_initFields(this);
        this->pathFindingLayer = pathFindingLayer;
        this->linePathAnimation = linePathAnimation;
}

PathAnimation* PathAnimation_new(PathFindingLayerInterface* pathFindingLayer, LinePathAnimation* linePathAnimation) {
    PathAnimation* this = java_object_alloc(sizeof(PathAnimation), "PathAnimation");
    PathAnimation_init(this, pathFindingLayer, linePathAnimation);
    return this;
}


// throws Exception
void PathAnimation_setAllBinaryGameLayerManager(PathAnimation* this, AllBinaryGameLayerManager* allBinaryGameLayerManager) {
        this->allBinaryGameLayerManagerP = allBinaryGameLayerManager;
}


// throws Exception
void PathAnimation_nextFrame(PathAnimation* this) {
}


void PathAnimation_paintXY(PathAnimation* this, Graphics* graphics, int32_t x, int32_t y) {
        JAVA_TRY {
            WaypointBehaviorBase* waypointBehaviorBase = WaypointLayerInterface_getWaypointBehavior(this->pathFindingLayer);
            if (waypointBehaviorBase != nullptr) {
                GeographicMapCellHistory* geographicMapCellHistory = WaypointBehaviorBase_getCurrentGeographicMapCellHistory(waypointBehaviorBase);
                BasicArrayList* list = GeographicMapCellHistory_getTracked(geographicMapCellHistory);
                int32_t size = BasicArrayList_size(list);
                if (size > 0) {
                    GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) this->allBinaryGameLayerManagerP);
                    BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
                    AllBinaryTiledLayer* tiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface);
                    GeographicMapCellPosition* geographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
                    GPoint* nextPoint = nullptr;
                    GPoint* point = nullptr;
                    int32_t start = size - 2;
                    for (int32_t index = 0; index < size - 1; index++) {
                        if (index == start) {
                            Animation_setBasicColorP((void*) this, this->startColor);
                            BasicColorSetUtil_setBasicColorP3(this->base.basicSetColorUtil, graphics, Animation_getBasicColorP((void*) this), Animation_getColor((void*) this));
                        } else if (GeographicMapCellHistory_isVisited(geographicMapCellHistory, geographicMapCellPosition)) {
                            Animation_setBasicColorP((void*) this, this->endColor);
                            BasicColorSetUtil_setBasicColorP3(this->base.basicSetColorUtil, graphics, Animation_getBasicColorP((void*) this), Animation_getColor((void*) this));
                        } else {
                            Animation_setBasicColorP((void*) this, this->middleColor);
                            BasicColorSetUtil_setBasicColorP3(this->base.basicSetColorUtil, graphics, Animation_getBasicColorP((void*) this), Animation_getColor((void*) this));
                        }
                        geographicMapCellPosition = ((GeographicMapCellPosition*) BasicArrayList_get(list, index));
                        point = GeographicMapCellPosition_getMidPoint(geographicMapCellPosition);
                        geographicMapCellPosition = ((GeographicMapCellPosition*) BasicArrayList_get(list, index + 1));
                        nextPoint = GeographicMapCellPosition_getMidPoint(geographicMapCellPosition);
                        LinePathAnimation_paint(this->linePathAnimation, graphics, point, nextPoint, tiledLayer);
                    }
                }
            }
        } JAVA_CATCH(Exception, e) {
            LogUtil_putF(this->logUtil, "Cleared Target", this, CanvasStrings_getInstance()->PAINT);
        } JAVA_END_TRY;
}

