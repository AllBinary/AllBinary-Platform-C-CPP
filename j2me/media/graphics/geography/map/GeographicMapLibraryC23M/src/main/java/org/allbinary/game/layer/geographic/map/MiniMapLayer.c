// Generated Code Do Not Modify
#include "org/allbinary/game/layer/geographic/map/MiniMapLayer.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/logic/string/StringUtil.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/allbinary/logic/communication/log/ForcedLogUtil.h"
#include "org/allbinary/animation/vector/CircleFilledAnimation.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/graphics/GPoint.h"
#include "org/allbinary/graphics/PointFactory.h"
#include "org/allbinary/graphics/Rectangle.h"
#include "org/allbinary/graphics/color/BasicColor.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#include "org/allbinary/graphics/color/ColorCompositeInterface.h"
#include "org/allbinary/logic/util/event/AllBinaryEventObject.h"
#include "org/allbinary/logic/util/event/EventStrings.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/event/GeographicMapCellPositionEvent.h"
#include "org/allbinary/media/graphics/geography/map/event/GeographicMapCellPositionEventHandler.h"
#include "org/allbinary/view/ViewPositionBase.h"
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/graphics/PointFactory.h")
#include "org/allbinary/graphics/PointFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/event/GeographicMapCellPositionEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/event/GeographicMapCellPositionEventHandler.h"
#endif
#if __has_include("org/allbinary/logic/util/event/EventStrings.h")
#include "org/allbinary/logic/util/event/EventStrings.h"
#endif










void MiniMapLayer_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void MiniMapLayer_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("MiniMapLayer", "AllBinaryLayer");
    java_register_method("MiniMapLayer", "init", (void*) MiniMapLayer_initMethod);
    java_register_method("MiniMapLayer", "onEvent", (void*) MiniMapLayer_onEvent);
    java_register_method("MiniMapLayer", "onRemoveGeographicMapCellPositionEvent", (void*) MiniMapLayer_onRemoveGeographicMapCellPositionEvent);
    java_register_method("MiniMapLayer", "onGeographicMapCellPositionEvent", (void*) MiniMapLayer_onGeographicMapCellPositionEvent);
    java_register_method("MiniMapLayer", "paintDots", (void*) MiniMapLayer_paintDots);
    java_register_method("MiniMapLayer", "paint", (void*) MiniMapLayer_paint);
}

static void MiniMapLayer_initFields(MiniMapLayer* this) {
    
    
    
    
    
    
}


void MiniMapLayer_init(MiniMapLayer* this, BasicGeographicMap* geographicMapInterface, ViewPositionBase* viewPosition) {
    MiniMapLayer_register();
        AllBinaryLayer_init(&this->base, StringUtil_getInstance()->EMPTY_STRING, Rectangle_new(PointFactory_createXY(PointFactory_getInstance(), 0, GPoint_getY(viewPosition)), Layer_getWidth(BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface)), Layer_getHeight(BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface))), viewPosition);
        MiniMapLayer_initFields(this);
        this->allBinaryTiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface);
        this->geographicMapCellPositionFactory = BasicGeographicMap_getGeographicMapCellPositionFactory(geographicMapInterface);
        this->animationInterface = CircleFilledAnimation_new(AllBinaryTiledLayer_getCellWidth(this->allBinaryTiledLayer), AllBinaryTiledLayer_getCellHeight(this->allBinaryTiledLayer), BasicColorFactory_getInstance()->WHITE);
        this->list = BasicArrayListD_new();
        this->basicColorList = BasicArrayListD_new();
        this->positionList = BasicArrayListD_new();
        GeographicMapCellPositionEventHandler_addListener(GeographicMapCellPositionEventHandler_getInstance(), this);
        MiniMapLayer_initMethod(this);
}

MiniMapLayer* MiniMapLayer_new(BasicGeographicMap* geographicMapInterface, ViewPositionBase* viewPosition) {
    MiniMapLayer* this = java_object_alloc(sizeof(MiniMapLayer), "MiniMapLayer");
    MiniMapLayer_init(this, geographicMapInterface, viewPosition);
    return this;
}


// throws Exception
void MiniMapLayer_initMethod(MiniMapLayer* this) {
        Layer_setPosition(this->allBinaryTiledLayer, this->base.base.x, this->base.base.y, this->base.base.z);
}


void MiniMapLayer_onEvent(MiniMapLayer* this, AllBinaryEventObject* eventObject) {
        ForcedLogUtil_log(EventStrings_getInstance()->PERFORMANCE_MESSAGE, this);
}


// throws Exception
// synchronized
void MiniMapLayer_onRemoveGeographicMapCellPositionEvent(MiniMapLayer* this, GeographicMapCellPositionEvent* geographicMapCellPositionEvent) {
        ColorCompositeInterface* colorCompositeInterface = ((ColorCompositeInterface*) AllBinaryEventObject_getSource(geographicMapCellPositionEvent));
        int32_t index = BasicArrayList_indexOf(this->list, colorCompositeInterface);
        if (index >= 0) {
            BasicArrayList_removeAt(this->list, index);
            BasicArrayList_removeAt(this->basicColorList, index);
            BasicArrayList_removeAt(this->positionList, index);
        }
}


// throws Exception
// synchronized
void MiniMapLayer_onGeographicMapCellPositionEvent(MiniMapLayer* this, GeographicMapCellPositionEvent* geographicMapCellPositionEvent) {
        ColorCompositeInterface* colorCompositeInterface = ((ColorCompositeInterface*) AllBinaryEventObject_getSource(geographicMapCellPositionEvent));
        int32_t layerIndex = -1;
        int32_t size = BasicArrayList_size(this->list);
        ColorCompositeInterface* nextColorCompositeInterface = nullptr;
        for (int32_t index = 0; index < size; index++) {
            nextColorCompositeInterface = ((ColorCompositeInterface*) BasicArrayList_get(this->list, index));
            if (nextColorCompositeInterface == colorCompositeInterface) {
                layerIndex = index;
                break;
            }
        }
        GeographicMapCellPosition* geographicMapCellPosition = BasicGeographicMapCellPositionFactory_getInstance(this->geographicMapCellPositionFactory, GeographicMapCellPositionEvent_getGeographicMapCellPosition(geographicMapCellPositionEvent));
        GPoint* point = GeographicMapCellPosition_getPoint(geographicMapCellPosition);
        if (layerIndex == -1) {
            BasicArrayList_add(this->list, colorCompositeInterface);
            BasicColor* basicColor = ColorCompositeInterface_getBasicColorP(colorCompositeInterface);
            BasicArrayList_add(this->basicColorList, basicColor);
            BasicArrayList_add(this->positionList, point);
            layerIndex = BasicArrayList_size(this->basicColorList) - 1;
        } else {
            BasicArrayList_set(this->positionList, layerIndex, point);
        }
}


void MiniMapLayer_paintDots(MiniMapLayer* this, Graphics* graphics) {
        BasicArrayList* localPositionList = this->positionList;
        BasicArrayList* localBasicColorList = this->basicColorList;
        int32_t length = BasicArrayList_size(localPositionList);
        GPoint* point = nullptr;
        BasicColor* basicColor = nullptr;
        for (int32_t index = length; --index >= 0; ) {
            point = ((GPoint*) BasicArrayList_get(localPositionList, index));
            basicColor = ((BasicColor*) BasicArrayList_get(localBasicColorList, index));
            Graphics_setColor(graphics, BasicColor_intValue(basicColor));
            CircleFilledAnimation_setBasicColorP(this->animationInterface, basicColor);
            CircleFilledAnimation_paintXY(this->animationInterface, graphics, GPoint_getX(point) + this->base.base.x, GPoint_getY(point) + this->base.base.y);
        }
}


void MiniMapLayer_paint(MiniMapLayer* this, Graphics* graphics) {
        AllBinaryTiledLayer_paint(this->allBinaryTiledLayer, graphics);
        MiniMapLayer_paintDots(this, graphics);
}

