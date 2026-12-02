// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h"
#include "javax/microedition/lcdui/Image.h"
#include "javax/microedition/lcdui/NullImage.h"
#include "org/allbinary/graphics/CellPosition.h"
#include "org/allbinary/logic/NullUtil.h"
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif








static void RaceTrackData_setCellWidth(RaceTrackData* this, int32_t cellWidth);


static void RaceTrackData_setCellHeight(RaceTrackData* this, int32_t cellHeight);














void RaceTrackData_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RaceTrackData_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RaceTrackData", nullptr);
    java_register_method("RaceTrackData", "setMapArray", (void*) RaceTrackData_setMapArray);
    java_register_method("RaceTrackData", "getMapArray", (void*) RaceTrackData_getMapArray);
    java_register_method("RaceTrackData", "setCellTypeIdToGeographicMapCellTypeArray", (void*) RaceTrackData_setCellTypeIdToGeographicMapCellTypeArray);
    java_register_method("RaceTrackData", "getCellTypeIdToGeographicMapCellTypeArray", (void*) RaceTrackData_getCellTypeIdToGeographicMapCellTypeArray);
    java_register_method("RaceTrackData", "setCellWidth", (void*) RaceTrackData_setCellWidth);
    java_register_method("RaceTrackData", "getCellWidth", (void*) RaceTrackData_getCellWidth);
    java_register_method("RaceTrackData", "setCellHeight", (void*) RaceTrackData_setCellHeight);
    java_register_method("RaceTrackData", "getCellHeight", (void*) RaceTrackData_getCellHeight);
    java_register_method("RaceTrackData", "getOverPassGeographicMapCellPositionArray", (void*) RaceTrackData_getOverPassGeographicMapCellPositionArray);
    java_register_method("RaceTrackData", "setOverPassGeographicMapCellPositionArray", (void*) RaceTrackData_setOverPassGeographicMapCellPositionArray);
    java_register_method("RaceTrackData", "getTileSetImage", (void*) RaceTrackData_getTileSetImage);
    java_register_method("RaceTrackData", "setTileSetImage", (void*) RaceTrackData_setTileSetImage);
    java_register_method("RaceTrackData", "getMiniTileSetImage", (void*) RaceTrackData_getMiniTileSetImage);
    java_register_method("RaceTrackData", "setMiniTileSetImage", (void*) RaceTrackData_setMiniTileSetImage);
    java_register_method("RaceTrackData", "getMiniCellWidth", (void*) RaceTrackData_getMiniCellWidth);
    java_register_method("RaceTrackData", "setMiniCellWidth", (void*) RaceTrackData_setMiniCellWidth);
    java_register_method("RaceTrackData", "getMiniCellHeight", (void*) RaceTrackData_getMiniCellHeight);
    java_register_method("RaceTrackData", "setMiniCellHeight", (void*) RaceTrackData_setMiniCellHeight);
    java_register_method("RaceTrackData", "setId", (void*) RaceTrackData_setId);
    java_register_method("RaceTrackData", "getId", (void*) RaceTrackData_getId);
}

static void RaceTrackData_initFields(RaceTrackData* this) {
    this->tileSetImage = (NullImage_staticInit(), NullImage_NULL_IMAGE);
    this->miniTileSetImage = (NullImage_staticInit(), NullImage_NULL_IMAGE);
    this->cellWidth = 0;
    this->cellHeight = 0;
    this->miniCellWidth = 0;
    this->miniCellHeight = 0;
    this->mapArray = NullUtil_getInstance()->NULL_INT_ARRAY_ARRAY;
    this->cellTypeIdToGeographicMapCellTypeArray = NullUtil_getInstance()->NULL_INT_ARRAY;
    this->NO_OVER_PASSES_ARRAY = ((CellPosition**) java_array_new(sizeof(CellPosition*), 0));
    this->overPassGeographicMapCellPositionArray = this->NO_OVER_PASSES_ARRAY;
    
}


void RaceTrackData_init(RaceTrackData* this, int32_t id, int32_t cellWidth, int32_t cellHeight, int32_t miniCellWidth, int32_t miniCellHeight, int32_t* cellTypeIdToGeographicMapCellTypeArray, int32_t** mapArray) {
    RaceTrackData_register();
    RaceTrackData_initFields(this);
        this->id = id;
        this->cellWidth = cellWidth;
        this->cellHeight = cellHeight;
        this->miniCellWidth = miniCellWidth;
        this->miniCellHeight = miniCellHeight;
        this->mapArray = mapArray;
        this->cellTypeIdToGeographicMapCellTypeArray = cellTypeIdToGeographicMapCellTypeArray;
}

RaceTrackData* RaceTrackData_new(int32_t id, int32_t cellWidth, int32_t cellHeight, int32_t miniCellWidth, int32_t miniCellHeight, int32_t* cellTypeIdToGeographicMapCellTypeArray, int32_t** mapArray) {
    RaceTrackData* this = java_object_alloc(sizeof(RaceTrackData), "RaceTrackData");
    RaceTrackData_init(this, id, cellWidth, cellHeight, miniCellWidth, miniCellHeight, cellTypeIdToGeographicMapCellTypeArray, mapArray);
    return this;
}


void RaceTrackData_setMapArray(RaceTrackData* this, int32_t** mapArray) {
        this->mapArray = mapArray;
}


int32_t** RaceTrackData_getMapArray(RaceTrackData* this) {
        return this->mapArray;
}


void RaceTrackData_setCellTypeIdToGeographicMapCellTypeArray(RaceTrackData* this, int32_t* cellTypeIdToGeographicMapCellTypeArray) {
        this->cellTypeIdToGeographicMapCellTypeArray = cellTypeIdToGeographicMapCellTypeArray;
}


int32_t* RaceTrackData_getCellTypeIdToGeographicMapCellTypeArray(RaceTrackData* this) {
        return this->cellTypeIdToGeographicMapCellTypeArray;
}


static void RaceTrackData_setCellWidth(RaceTrackData* this, int32_t cellWidth) {
        this->cellWidth = cellWidth;
}


int32_t RaceTrackData_getCellWidth(RaceTrackData* this) {
        return this->cellWidth;
}


static void RaceTrackData_setCellHeight(RaceTrackData* this, int32_t cellHeight) {
        this->cellHeight = cellHeight;
}


int32_t RaceTrackData_getCellHeight(RaceTrackData* this) {
        return this->cellHeight;
}


CellPosition** RaceTrackData_getOverPassGeographicMapCellPositionArray(RaceTrackData* this) {
        return this->overPassGeographicMapCellPositionArray;
}


void RaceTrackData_setOverPassGeographicMapCellPositionArray(RaceTrackData* this, CellPosition** overPassGeographicMapCellPositionArray) {
        this->overPassGeographicMapCellPositionArray = overPassGeographicMapCellPositionArray;
}


Image* RaceTrackData_getTileSetImage(RaceTrackData* this) {
        return this->tileSetImage;
}


void RaceTrackData_setTileSetImage(RaceTrackData* this, Image* tileSetImage) {
        this->tileSetImage = tileSetImage;
}


Image* RaceTrackData_getMiniTileSetImage(RaceTrackData* this) {
        return this->miniTileSetImage;
}


void RaceTrackData_setMiniTileSetImage(RaceTrackData* this, Image* miniTileSetImage) {
        this->miniTileSetImage = miniTileSetImage;
}


int32_t RaceTrackData_getMiniCellWidth(RaceTrackData* this) {
        return this->miniCellWidth;
}


void RaceTrackData_setMiniCellWidth(RaceTrackData* this, int32_t miniCellWidth) {
        this->miniCellWidth = miniCellWidth;
}


int32_t RaceTrackData_getMiniCellHeight(RaceTrackData* this) {
        return this->miniCellHeight;
}


void RaceTrackData_setMiniCellHeight(RaceTrackData* this, int32_t miniCellHeight) {
        this->miniCellHeight = miniCellHeight;
}


void RaceTrackData_setId(RaceTrackData* this, int32_t id) {
        this->id = id;
}


int32_t RaceTrackData_getId(RaceTrackData* this) {
        return this->id;
}

