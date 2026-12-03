// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/string/CommonSeps.h"
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInitVisitorInterface.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInitVisitorInterface.h"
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




static void BasicGeographicMapCellPositionFactory_initMethod(BasicGeographicMapCellPositionFactory* this);







void BasicGeographicMapCellPositionFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void BasicGeographicMapCellPositionFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BasicGeographicMapCellPositionFactory", nullptr);
    java_register_method("BasicGeographicMapCellPositionFactory", "init", (void*) BasicGeographicMapCellPositionFactory_initMethod);
    java_register_method("BasicGeographicMapCellPositionFactory", "visit", (void*) BasicGeographicMapCellPositionFactory_visit);
    java_register_method("BasicGeographicMapCellPositionFactory", "getAt", (void*) BasicGeographicMapCellPositionFactory_getAt);
    java_register_method("BasicGeographicMapCellPositionFactory", "getInstance", (void*) BasicGeographicMapCellPositionFactory_getInstance);
    java_register_method("BasicGeographicMapCellPositionFactory", "createInstance", (void*) BasicGeographicMapCellPositionFactory_createInstance);
    java_register_method("BasicGeographicMapCellPositionFactory", "getColumns", (void*) BasicGeographicMapCellPositionFactory_getColumns);
    java_register_method("BasicGeographicMapCellPositionFactory", "getRows", (void*) BasicGeographicMapCellPositionFactory_getRows);
}

static void BasicGeographicMapCellPositionFactory_initFields(BasicGeographicMapCellPositionFactory* this) {
    this->logUtil = LogUtil_getInstance();
    
    
    
    
    
    
}


void BasicGeographicMapCellPositionFactory_init(BasicGeographicMapCellPositionFactory* this, BasicGeographicMap* geographicMapInterface) {
    BasicGeographicMapCellPositionFactory_register();
    BasicGeographicMapCellPositionFactory_initFields(this);
        this->geographicMapInterface = geographicMapInterface;
        this->geographicMapCellPositionFactoryInterface = BasicGeographicMap_getGeographicMapCellPositionFactoryInterface(this->geographicMapInterface);
        this->tiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(this->geographicMapInterface);
        this->columns = AllBinaryTiledLayer_getColumns(this->tiledLayer);
        this->rows = AllBinaryTiledLayer_getRows(this->tiledLayer);
        this->geographicMapCellPositionArray = ((GeographicMapCellPosition***) java_array_new2(sizeof(GeographicMapCellPosition*), this->rows, this->columns));
        BasicGeographicMapCellPositionFactory_initMethod(this);
}

BasicGeographicMapCellPositionFactory* BasicGeographicMapCellPositionFactory_new(BasicGeographicMap* geographicMapInterface) {
    BasicGeographicMapCellPositionFactory* this = java_object_alloc(sizeof(BasicGeographicMapCellPositionFactory), "BasicGeographicMapCellPositionFactory");
    BasicGeographicMapCellPositionFactory_init(this, geographicMapInterface);
    return this;
}


// throws Exception
static void BasicGeographicMapCellPositionFactory_initMethod(BasicGeographicMapCellPositionFactory* this) {
        AllBinaryTiledLayer* tiledLayer = this->tiledLayer;
        int32_t columns = BasicGeographicMapCellPositionFactory_getColumns(this);
        int32_t rows = BasicGeographicMapCellPositionFactory_getRows(this);
        int32_t width = AllBinaryTiledLayer_getCellWidth(tiledLayer);
        int32_t height = AllBinaryTiledLayer_getCellHeight(tiledLayer);
        for (int32_t column = 0; column < columns; column++) {
            for (int32_t row = 0; row < rows; row++) {
                BasicGeographicMapCellPositionFactory_createInstance(this, column, row, width, height);
            }
        }
}


// throws Exception
void BasicGeographicMapCellPositionFactory_visit(BasicGeographicMapCellPositionFactory* this, GeographicMapCellPositionFactoryInitVisitorInterface* geographicMapCelPositionFactoryInitVisitorInterface) {
        AllBinaryTiledLayer* tiledLayer = this->tiledLayer;
        int32_t columns = BasicGeographicMapCellPositionFactory_getColumns(this);
        int32_t rows = BasicGeographicMapCellPositionFactory_getRows(this);
        JAVA_TRY {
            GeographicMapCellPosition* cellPosition = nullptr;
            for (int32_t column = 0; column < columns; column++) {
                for (int32_t row = 0; row < rows; row++) {
                    cellPosition = BasicGeographicMapCellPositionFactory_getAt(this, column, row);
                    GeographicMapCellPositionFactoryInitVisitorInterface_visit(geographicMapCelPositionFactoryInitVisitorInterface, tiledLayer, cellPosition);
                }
            }
        } JAVA_CATCH(Exception, e) {
            CommonSeps* commonSeps = CommonSeps_getInstance();
            LogUtil_put(this->logUtil, java_string_of(StringMaker_append(StringMaker_appendint(StringMaker_append(StringMaker_append(StringMaker_appendint(StringMaker_append(StringMaker_new(), commonSeps->BRACKET_OPEN), rows), commonSeps->BRACKET_CLOSE), commonSeps->BRACKET_OPEN), columns), commonSeps->BRACKET_CLOSE)), this, "visit", e);
            java_throw(e);
        } JAVA_END_TRY;
}


// throws Exception
GeographicMapCellPosition* BasicGeographicMapCellPositionFactory_getAt(BasicGeographicMapCellPositionFactory* this, int32_t i_column, int32_t i_row) {
        return this->geographicMapCellPositionArray[i_row][i_column];
}


// throws Exception
GeographicMapCellPosition* BasicGeographicMapCellPositionFactory_getInstance(BasicGeographicMapCellPositionFactory* this, GeographicMapCellPosition* anotherMapGeographicMapCellPosition) {
        return BasicGeographicMapCellPositionFactory_getAt(this, CellPosition_getColumn(anotherMapGeographicMapCellPosition), CellPosition_getRow(anotherMapGeographicMapCellPosition));
}


// throws Exception
GeographicMapCellPosition* BasicGeographicMapCellPositionFactory_createInstance(BasicGeographicMapCellPositionFactory* this, int32_t i_column, int32_t i_row, int32_t width, int32_t height) {
        void* cellPositionCanBeNull = this->geographicMapCellPositionArray[i_row][i_column];
        if (cellPositionCanBeNull == nullptr) {
            cellPositionCanBeNull = GeographicMapCellPositionFactoryInterface_getInstance(this->geographicMapCellPositionFactoryInterface, this->geographicMapInterface, i_column, i_row, this->columns, this->rows, width, height);
            this->geographicMapCellPositionArray[i_row][i_column] = ((GeographicMapCellPosition*) cellPositionCanBeNull);
        }
        return ((GeographicMapCellPosition*) cellPositionCanBeNull);
}


int32_t BasicGeographicMapCellPositionFactory_getColumns(BasicGeographicMapCellPositionFactory* this) {
        return this->columns;
}


int32_t BasicGeographicMapCellPositionFactory_getRows(BasicGeographicMapCellPositionFactory* this) {
        return this->rows;
}

