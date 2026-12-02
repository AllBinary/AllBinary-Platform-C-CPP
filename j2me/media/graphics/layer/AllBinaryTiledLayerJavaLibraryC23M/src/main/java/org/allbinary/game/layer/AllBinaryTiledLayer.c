// Generated Code Do Not Modify
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/logic/string/StringMaker.h"

























void AllBinaryTiledLayer_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void AllBinaryTiledLayer_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("AllBinaryTiledLayer", "Layer");
    java_register_method("AllBinaryTiledLayer", "setCells", (void*) AllBinaryTiledLayer_setCells);
    java_register_method("AllBinaryTiledLayer", "updateCells", (void*) AllBinaryTiledLayer_updateCells);
    java_register_method("AllBinaryTiledLayer", "getName", (void*) AllBinaryTiledLayer_getName);
    java_register_method("AllBinaryTiledLayer", "paint", (void*) AllBinaryTiledLayer_paint);
    java_register_method("AllBinaryTiledLayer", "paintThreed", (void*) AllBinaryTiledLayer_paintThreed);
    java_register_method("AllBinaryTiledLayer", "getX2", (void*) AllBinaryTiledLayer_getX2);
    java_register_method("AllBinaryTiledLayer", "getY2", (void*) AllBinaryTiledLayer_getY2);
    java_register_method("AllBinaryTiledLayer", "getZ2", (void*) AllBinaryTiledLayer_getZ2);
    java_register_method("AllBinaryTiledLayer", "getCellWidth", (void*) AllBinaryTiledLayer_getCellWidth);
    java_register_method("AllBinaryTiledLayer", "getCellHeight", (void*) AllBinaryTiledLayer_getCellHeight);
    java_register_method("AllBinaryTiledLayer", "getCell", (void*) AllBinaryTiledLayer_getCell);
    java_register_method("AllBinaryTiledLayer", "getColumns", (void*) AllBinaryTiledLayer_getColumns);
    java_register_method("AllBinaryTiledLayer", "getRows", (void*) AllBinaryTiledLayer_getRows);
    java_register_method("AllBinaryTiledLayer", "setCell", (void*) AllBinaryTiledLayer_setCell);
    java_register_method("AllBinaryTiledLayer", "getHalfWidth", (void*) AllBinaryTiledLayer_getHalfWidth);
    java_register_method("AllBinaryTiledLayer", "getHalfHeight", (void*) AllBinaryTiledLayer_getHalfHeight);
    java_register_method("AllBinaryTiledLayer", "getDataId", (void*) AllBinaryTiledLayer_getDataId);
    java_register_method("AllBinaryTiledLayer", "getHalfCellWidth", (void*) AllBinaryTiledLayer_getHalfCellWidth);
    java_register_method("AllBinaryTiledLayer", "getHalfCellHeight", (void*) AllBinaryTiledLayer_getHalfCellHeight);
    java_register_method("AllBinaryTiledLayer", "isOnTileLayer", (void*) AllBinaryTiledLayer_isOnTileLayer);
    java_register_method("AllBinaryTiledLayer", "getAnimatedTile", (void*) AllBinaryTiledLayer_getAnimatedTile);
}

static void AllBinaryTiledLayer_initFields(AllBinaryTiledLayer* this) {
    
    
    
    
    
    
    
}


void AllBinaryTiledLayer_init(AllBinaryTiledLayer* this, int32_t dataId, int32_t width, int32_t height, int32_t cellWidth, int32_t cellHeight) {
    AllBinaryTiledLayer_register();
        Layer_init(&this->base, 0, 0);
        AllBinaryTiledLayer_initFields(this);
        this->dataId = dataId;
        AllBinaryTiledLayer_setLayerWidth(this, width);
        AllBinaryTiledLayer_setLayerHeight(this, height);
        Layer_setPosition((&this->base), 0, 0, 0);
        this->cellWidth = cellWidth;
        this->cellHeight = cellHeight;
        this->halfWidth = (Layer_getWidth((void*) this) >> 1);
        this->halfHeight = (Layer_getHeight((void*) this) >> 1);
        this->halfCellWidth = (cellWidth >> 1);
        this->halfCellHeight = (cellHeight >> 1);
}

AllBinaryTiledLayer* AllBinaryTiledLayer_new(int32_t dataId, int32_t width, int32_t height, int32_t cellWidth, int32_t cellHeight) {
    AllBinaryTiledLayer* this = java_object_alloc(sizeof(AllBinaryTiledLayer), "AllBinaryTiledLayer");
    AllBinaryTiledLayer_init(this, dataId, width, height, cellWidth, cellHeight);
    return this;
}


void AllBinaryTiledLayer_setCells(AllBinaryTiledLayer* this, int32_t** mapTwoDArray) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, "Start: r: ");
        StringMaker_appendint(stringBuffer, java_array_length(mapTwoDArray));
        StringMaker_append(stringBuffer, " c: ");
        StringMaker_appendint(stringBuffer, java_array_length(mapTwoDArray[0]));
        StringMaker_append(stringBuffer, " rows: ");
        StringMaker_appendint(stringBuffer, AllBinaryTiledLayer_getRows(this));
        StringMaker_append(stringBuffer, " columns: ");
        StringMaker_appendint(stringBuffer, AllBinaryTiledLayer_getColumns(this));
        JAVA_CALL(this->base.logUtil, putF, java_string_of(stringBuffer), this, "setCells");
        int32_t rows = AllBinaryTiledLayer_getRows(this);
        int32_t columns = AllBinaryTiledLayer_getColumns(this);
        for (int32_t col = 0; col < columns; col++) {
            for (int32_t row = 0; row < rows; row++) {
                AllBinaryTiledLayer_setCell(this, col, row, mapTwoDArray[row][col]);
            }
        }
}


void AllBinaryTiledLayer_updateCells(AllBinaryTiledLayer* this, int32_t** mapTwoDArray, int32_t fromTileId, int32_t toTileId) {
        int32_t rows = AllBinaryTiledLayer_getRows(this);
        int32_t columns = AllBinaryTiledLayer_getColumns(this);
        for (int32_t col = 0; col < columns; col++) {
            for (int32_t row = 0; row < rows; row++) {
                if (fromTileId == mapTwoDArray[row][col]) {
                    mapTwoDArray[row][col] = toTileId;
                    AllBinaryTiledLayer_setCell(this, col, row, mapTwoDArray[row][col]);
                }
            }
        }
}


const char* AllBinaryTiledLayer_getName(AllBinaryTiledLayer* this) {
        return java_class_of(this);
}


void AllBinaryTiledLayer_paint(AllBinaryTiledLayer* this, Graphics* graphics) {
}


void AllBinaryTiledLayer_paintThreed(AllBinaryTiledLayer* this, Graphics* graphics) {
}


int32_t AllBinaryTiledLayer_getX2(AllBinaryTiledLayer* this) {
        return this->base.x + Layer_getWidth((void*) this);
}


int32_t AllBinaryTiledLayer_getY2(AllBinaryTiledLayer* this) {
        return this->base.y + Layer_getHeight((void*) this);
}


int32_t AllBinaryTiledLayer_getZ2(AllBinaryTiledLayer* this) {
        return ((int32_t) (this->base.z + AllBinaryTiledLayer_getDepth(this)));
}


int32_t AllBinaryTiledLayer_getCellWidth(AllBinaryTiledLayer* this) {
        return this->cellWidth;
}


int32_t AllBinaryTiledLayer_getCellHeight(AllBinaryTiledLayer* this) {
        return this->cellHeight;
}


int32_t AllBinaryTiledLayer_getCell(AllBinaryTiledLayer* this, int32_t col, int32_t row) {
        return -1;
}


int32_t AllBinaryTiledLayer_getColumns(AllBinaryTiledLayer* this) {
        return -1;
}


int32_t AllBinaryTiledLayer_getRows(AllBinaryTiledLayer* this) {
        return -1;
}


void AllBinaryTiledLayer_setCell(AllBinaryTiledLayer* this, int32_t col, int32_t row, int32_t tileIndex) {
}


int32_t AllBinaryTiledLayer_getHalfWidth(AllBinaryTiledLayer* this) {
        return this->halfWidth;
}


int32_t AllBinaryTiledLayer_getHalfHeight(AllBinaryTiledLayer* this) {
        return this->halfHeight;
}


int32_t AllBinaryTiledLayer_getDataId(AllBinaryTiledLayer* this) {
        return this->dataId;
}


int32_t AllBinaryTiledLayer_getHalfCellWidth(AllBinaryTiledLayer* this) {
        return this->halfCellWidth;
}


int32_t AllBinaryTiledLayer_getHalfCellHeight(AllBinaryTiledLayer* this) {
        return this->halfCellHeight;
}


bool AllBinaryTiledLayer_isOnTileLayer(AllBinaryTiledLayer* this, int32_t column, int32_t row) {
        if (AllBinaryTiledLayer_getColumns(this) > column && AllBinaryTiledLayer_getRows(this) > row && row >= 0 && column >= 0) {
            return true;
        } else {
            return false;
        }
}


int32_t AllBinaryTiledLayer_getAnimatedTile(AllBinaryTiledLayer* this, int32_t animationTileIndex) {
        return animationTileIndex;
}

