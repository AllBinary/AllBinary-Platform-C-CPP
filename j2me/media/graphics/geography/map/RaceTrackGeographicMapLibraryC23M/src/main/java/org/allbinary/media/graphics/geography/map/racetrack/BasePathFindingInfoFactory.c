// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/BasePathFindingInfoFactory.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/logic/NullUtil.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h"
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingInfo.h"
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNode.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInitVisitorInterface.h"
#include "org/allbinary/string/CommonSeps.h"
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackRoadsGeographicMapCellHistoryFactory.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackRoadsGeographicMapCellHistoryFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/GeographicMapCellPositionFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/GeographicMapCellPositionFactoryInterface.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/GeographicMapCellPositionFactoryInterface.h")
#include "org/allbinary/logic/communication/log/GeographicMapCellPositionFactoryInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/GeographicMapCellPositionFactoryInterface.h")
#include "org/allbinary/game/layer/GeographicMapCellPositionFactoryInterface.h"
#endif
#if __has_include("org/allbinary/logic/GeographicMapCellPositionFactoryInterface.h")
#include "org/allbinary/logic/GeographicMapCellPositionFactoryInterface.h"
#endif
#if __has_include("org/allbinary/logic/string/GeographicMapCellPositionFactoryInterface.h")
#include "org/allbinary/logic/string/GeographicMapCellPositionFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/GeographicMapCellPositionFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/pathfinding/GeographicMapCellPositionFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/GeographicMapCellPositionFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/pathfinding/GeographicMapCellPositionFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h"
#endif
#if __has_include("org/allbinary/string/GeographicMapCellPositionFactoryInterface.h")
#include "org/allbinary/string/GeographicMapCellPositionFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/GeographicMapCellHistory.h")
#include "org/allbinary/logic/communication/log/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/game/layer/GeographicMapCellHistory.h")
#include "org/allbinary/game/layer/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/logic/GeographicMapCellHistory.h")
#include "org/allbinary/logic/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/logic/string/GeographicMapCellHistory.h")
#include "org/allbinary/logic/string/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/pathfinding/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/pathfinding/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/string/GeographicMapCellHistory.h")
#include "org/allbinary/string/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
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
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/logic/communication/log/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/game/layer/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/logic/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/logic/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/logic/string/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/logic/string/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/pathfinding/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/pathfinding/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/string/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/string/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif


typedef struct RaceTrackGeographicMapCellPositionFactoryInitVisitor RaceTrackGeographicMapCellPositionFactoryInitVisitor;
struct RaceTrackGeographicMapCellPositionFactoryInitVisitor {
    GeographicMapCellPositionFactoryInitVisitorInterface GeographicMapCellPositionFactoryInitVisitorInterface_interface;
    int32_t startLineId;
    int32_t finishLineId;
    BasePathFindingInfoFactory* pathFindingInfoFactory;
    BasicGeographicMap* geographicMapInterface;
    PathFindingInfo* pathFindingInfo;
    int32_t** mapArray;
};


RaceTrackGeographicMapCellPositionFactoryInitVisitor* RaceTrackGeographicMapCellPositionFactoryInitVisitor_new(BasePathFindingInfoFactory* pathFindingInfoFactory, BasicGeographicMap* geographicMapInterface, PathFindingInfo* pathFindingInfo, int32_t** mapArray);
        
void RaceTrackGeographicMapCellPositionFactoryInitVisitor_init(RaceTrackGeographicMapCellPositionFactoryInitVisitor* this, BasePathFindingInfoFactory* pathFindingInfoFactory, BasicGeographicMap* geographicMapInterface, PathFindingInfo* pathFindingInfo, int32_t** mapArray);
        
void RaceTrackGeographicMapCellPositionFactoryInitVisitor_visit(RaceTrackGeographicMapCellPositionFactoryInitVisitor* this, AllBinaryTiledLayer* tiledLayer, GeographicMapCellPosition* cellPosition);
#define RaceTrackGeographicMapCellPositionFactoryInitVisitor_new4 RaceTrackGeographicMapCellPositionFactoryInitVisitor_new
#define RaceTrackGeographicMapCellPositionFactoryInitVisitor_init4 RaceTrackGeographicMapCellPositionFactoryInitVisitor_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RaceTrackGeographicMapCellPositionFactoryInitVisitor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RaceTrackGeographicMapCellPositionFactoryInitVisitor_register(void);



static void BasePathFindingInfoFactory_addStartPathFindingNode(BasePathFindingInfoFactory* this, PathFindingInfo* pathFindingInfo, GeographicMapCellPosition* startGeographicMapCellPosition);

static void BasePathFindingInfoFactory_addEndPathFindingNode(BasePathFindingInfoFactory* this, PathFindingInfo* pathFindingInfo, GeographicMapCellPosition* endGeographicMapCellPosition);


void BasePathFindingInfoFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void BasePathFindingInfoFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BasePathFindingInfoFactory", nullptr);
    java_register_method("BasePathFindingInfoFactory", "<new>", (void*) BasePathFindingInfoFactory_new);
    java_register_method("BasePathFindingInfoFactory", "init", (void*) BasePathFindingInfoFactory_initMethod);
    java_register_method("BasePathFindingInfoFactory", "addStartPathFindingNode", (void*) BasePathFindingInfoFactory_addStartPathFindingNode);
    java_register_method("BasePathFindingInfoFactory", "addEndPathFindingNode", (void*) BasePathFindingInfoFactory_addEndPathFindingNode);
    java_register_method("BasePathFindingInfoFactory", "getInstancePathFindingInfo", (void*) BasePathFindingInfoFactory_getInstancePathFindingInfo);
}

static void BasePathFindingInfoFactory_initFields(BasePathFindingInfoFactory* this) {
    this->logUtil = LogUtil_getInstance();
}

void BasePathFindingInfoFactory_init(BasePathFindingInfoFactory* this) {
    BasePathFindingInfoFactory_register();
    BasePathFindingInfoFactory_initFields(this);
}

BasePathFindingInfoFactory* BasePathFindingInfoFactory_new(void) {
    BasePathFindingInfoFactory* this = java_object_alloc(sizeof(BasePathFindingInfoFactory), "BasePathFindingInfoFactory");
    BasePathFindingInfoFactory_init(this);
    return this;
}


// throws Exception
void BasePathFindingInfoFactory_initMethod(BasePathFindingInfoFactory* this, BasicGeographicMap* geographicMapInterface, PathFindingInfo* pathFindingInfo, int32_t** mapArray) {
        /* Java local class RaceTrackGeographicMapCellPositionFactoryInitVisitor: at file scope */
        BasicGeographicMapCellPositionFactory_visit(BasicGeographicMap_getGeographicMapCellPositionFactory(geographicMapInterface), RaceTrackGeographicMapCellPositionFactoryInitVisitor_new(this, geographicMapInterface, pathFindingInfo, mapArray));
}


// throws Exception
static void BasePathFindingInfoFactory_addStartPathFindingNode(BasePathFindingInfoFactory* this, PathFindingInfo* pathFindingInfo, GeographicMapCellPosition* startGeographicMapCellPosition) {
        PathFindingInfo_addStartPathFindingNode(pathFindingInfo, PathFindingNode_new(NullUtil_getInstance()->NULL_OBJECT, startGeographicMapCellPosition));
}


// throws Exception
static void BasePathFindingInfoFactory_addEndPathFindingNode(BasePathFindingInfoFactory* this, PathFindingInfo* pathFindingInfo, GeographicMapCellPosition* endGeographicMapCellPosition) {
        PathFindingInfo_addEndPathFindingNode(pathFindingInfo, PathFindingNode_new(NullUtil_getInstance()->NULL_OBJECT, endGeographicMapCellPosition));
}


// throws Exception
PathFindingInfo* BasePathFindingInfoFactory_getInstancePathFindingInfo(BasePathFindingInfoFactory* this, BasicGeographicMap* geographicMapInterface, int32_t** graphArray) {
        java_throw(java_exception_new("RuntimeException", ""));
}


        
        

void RaceTrackGeographicMapCellPositionFactoryInitVisitor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RaceTrackGeographicMapCellPositionFactoryInitVisitor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RaceTrackGeographicMapCellPositionFactoryInitVisitor", nullptr);
    java_register_method("RaceTrackGeographicMapCellPositionFactoryInitVisitor", "visit", (void*) RaceTrackGeographicMapCellPositionFactoryInitVisitor_visit);
}

static void RaceTrackGeographicMapCellPositionFactoryInitVisitor_initFields(RaceTrackGeographicMapCellPositionFactoryInitVisitor* this) {
            
            
            
            
            
            
}
        

        void RaceTrackGeographicMapCellPositionFactoryInitVisitor_init(RaceTrackGeographicMapCellPositionFactoryInitVisitor* this, BasePathFindingInfoFactory* pathFindingInfoFactory, BasicGeographicMap* geographicMapInterface, PathFindingInfo* pathFindingInfo, int32_t** mapArray) {
    RaceTrackGeographicMapCellPositionFactoryInitVisitor_register();
            RaceTrackGeographicMapCellPositionFactoryInitVisitor_initFields(this);
                this->pathFindingInfoFactory = pathFindingInfoFactory;
                this->geographicMapInterface = geographicMapInterface;
                this->pathFindingInfo = pathFindingInfo;
                this->mapArray = mapArray;
                GeographicMapCellTypeFactory* raceTrackGeographicMapCellTypeFactory = BasicGeographicMap_getGeographicMapCellTypeFactory(geographicMapInterface);
                this->startLineId = GeographicMapCellTypeFactory_getStartType(raceTrackGeographicMapCellTypeFactory);
                this->finishLineId = GeographicMapCellTypeFactory_getEndType(raceTrackGeographicMapCellTypeFactory);
        }

        RaceTrackGeographicMapCellPositionFactoryInitVisitor* RaceTrackGeographicMapCellPositionFactoryInitVisitor_new(BasePathFindingInfoFactory* pathFindingInfoFactory, BasicGeographicMap* geographicMapInterface, PathFindingInfo* pathFindingInfo, int32_t** mapArray) {
            RaceTrackGeographicMapCellPositionFactoryInitVisitor* this = java_object_alloc(sizeof(RaceTrackGeographicMapCellPositionFactoryInitVisitor), "RaceTrackGeographicMapCellPositionFactoryInitVisitor");
            RaceTrackGeographicMapCellPositionFactoryInitVisitor_init(this, pathFindingInfoFactory, geographicMapInterface, pathFindingInfo, mapArray);
            return this;
        }
        

        // throws Exception
        void RaceTrackGeographicMapCellPositionFactoryInitVisitor_visit(RaceTrackGeographicMapCellPositionFactoryInitVisitor* this, AllBinaryTiledLayer* tiledLayer, GeographicMapCellPosition* cellPosition) {
                int32_t row = CellPosition_getRow(cellPosition);
                int32_t column = CellPosition_getColumn(cellPosition);
                JAVA_TRY {
                    int32_t cellTypeId = this->mapArray[row][column];
                    int32_t geographicCellType = BasicGeographicMap_getCellTypeFromMapCellTypeInt(this->geographicMapInterface, cellTypeId);
                    if (geographicCellType == this->startLineId) {
                        BasePathFindingInfoFactory_addStartPathFindingNode(this->pathFindingInfoFactory, this->pathFindingInfo, cellPosition);
                    }
                    if (geographicCellType == this->finishLineId) {
                        if (geographicCellType == this->startLineId) {
                            BasePathFindingInfoFactory_addEndPathFindingNode(this->pathFindingInfoFactory, this->pathFindingInfo, GeographicMapCellPositionFactoryInterface_getInstance(BasicGeographicMap_getGeographicMapCellPositionFactoryInterface(this->geographicMapInterface), this->geographicMapInterface, CellPosition_getColumn(cellPosition), CellPosition_getRow(cellPosition), AllBinaryTiledLayer_getColumns(tiledLayer), AllBinaryTiledLayer_getRows(tiledLayer), AllBinaryTiledLayer_getCellWidth(tiledLayer), AllBinaryTiledLayer_getCellHeight(tiledLayer)));
                        } else {
                            BasePathFindingInfoFactory_addEndPathFindingNode(this->pathFindingInfoFactory, this->pathFindingInfo, cellPosition);
                        }
                    }
                    GeographicMapCellTypeFactory* raceTrackGeographicMapCellTypeFactory = BasicGeographicMap_getGeographicMapCellTypeFactory(this->geographicMapInterface);
                    GeographicMapCellTypeFactory* geographicMapCellTypeFactory = GeographicMapCellTypeFactory_getInstance();
                    if (GeographicMapCellTypeFactory_isPath(raceTrackGeographicMapCellTypeFactory, GeographicMapCellTypeFactory_get(geographicMapCellTypeFactory, geographicCellType))) {
                        GeographicMapCellHistory_track(RaceTrackRoadsGeographicMapCellHistoryFactory_getInstance(), cellPosition);
                    } else {
                    }
                } JAVA_CATCH(Exception, e) {
                    CommonSeps* commonSeps = CommonSeps_getInstance();
                    LogUtil_put(this->pathFindingInfoFactory->logUtil, java_string_of(StringMaker_append(StringMaker_appendint(StringMaker_append(StringMaker_append(StringMaker_appendint(StringMaker_append(StringMaker_appendint(StringMaker_append(StringMaker_append(StringMaker_appendint(StringMaker_append(StringMaker_new(), commonSeps->BRACKET_OPEN), row), commonSeps->BRACKET_CLOSE), commonSeps->BRACKET_OPEN), column), "] in ["), java_array_length(this->mapArray)), commonSeps->BRACKET_CLOSE), commonSeps->BRACKET_OPEN), java_array_length(this->mapArray[0])), commonSeps->BRACKET_CLOSE)), this, "visit", e);
                    java_throw(e);
                } JAVA_END_TRY;
        }

