// Generated Code Do Not Modify
#include "org/allbinary/game/layer/AllBinaryJ2METiledLayer.h"
#include "javax/microedition/lcdui/Font.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "javax/microedition/lcdui/game/TiledLayer.h"
#include "org/allbinary/string/CommonSeps.h"
#include "org/allbinary/logic/string/StringMaker.h"
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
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
















void AllBinaryJ2METiledLayer_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void AllBinaryJ2METiledLayer_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("AllBinaryJ2METiledLayer", "AllBinaryTiledLayer");
    java_register_method("AllBinaryJ2METiledLayer", "paint", (void*) AllBinaryJ2METiledLayer_paint);
    java_register_method("AllBinaryJ2METiledLayer", "paintDebug", (void*) AllBinaryJ2METiledLayer_paintDebug);
    java_register_method("AllBinaryJ2METiledLayer", "moveDXY", (void*) AllBinaryJ2METiledLayer_moveDXY);
    java_register_method("AllBinaryJ2METiledLayer", "setPosition", (void*) AllBinaryJ2METiledLayer_setPosition);
    java_register_method("AllBinaryJ2METiledLayer", "getTiledLayer", (void*) AllBinaryJ2METiledLayer_getTiledLayer);
    java_register_method("AllBinaryJ2METiledLayer", "getCellWidth", (void*) AllBinaryJ2METiledLayer_getCellWidth);
    java_register_method("AllBinaryJ2METiledLayer", "getCellHeight", (void*) AllBinaryJ2METiledLayer_getCellHeight);
    java_register_method("AllBinaryJ2METiledLayer", "getCell", (void*) AllBinaryJ2METiledLayer_getCell);
    java_register_method("AllBinaryJ2METiledLayer", "getColumns", (void*) AllBinaryJ2METiledLayer_getColumns);
    java_register_method("AllBinaryJ2METiledLayer", "getRows", (void*) AllBinaryJ2METiledLayer_getRows);
    java_register_method("AllBinaryJ2METiledLayer", "setCell", (void*) AllBinaryJ2METiledLayer_setCell);
    java_register_method("AllBinaryJ2METiledLayer", "getAnimatedTile", (void*) AllBinaryJ2METiledLayer_getAnimatedTile);
}

static void AllBinaryJ2METiledLayer_initFields(AllBinaryJ2METiledLayer* this) {
    
    
    this->font2 = Font_getFont((Font_staticInit(), Font_FACE_SYSTEM), (Font_staticInit(), Font_STYLE_PLAIN), 4);
}


void AllBinaryJ2METiledLayer_init(AllBinaryJ2METiledLayer* this, int32_t dataId, TiledLayer* tiledLayer, int32_t** mapTwoDArray, int32_t debugColor) {
    AllBinaryJ2METiledLayer_register();
        AllBinaryTiledLayer_init(&this->base, dataId, GameLayer_getWidth(tiledLayer), GameLayer_getHeight(tiledLayer), TiledLayer_getCellWidth(tiledLayer), TiledLayer_getCellHeight(tiledLayer));
        AllBinaryJ2METiledLayer_initFields(this);
        this->tiledLayerP = tiledLayer;
        this->debugColor = debugColor;
        AllBinaryTiledLayer_setCells((void*) this, mapTwoDArray);
}

AllBinaryJ2METiledLayer* AllBinaryJ2METiledLayer_new(int32_t dataId, TiledLayer* tiledLayer, int32_t** mapTwoDArray, int32_t debugColor) {
    AllBinaryJ2METiledLayer* this = java_object_alloc(sizeof(AllBinaryJ2METiledLayer), "AllBinaryJ2METiledLayer");
    AllBinaryJ2METiledLayer_init(this, dataId, tiledLayer, mapTwoDArray, debugColor);
    return this;
}


void AllBinaryJ2METiledLayer_paint(AllBinaryJ2METiledLayer* this, Graphics* graphics) {
        TiledLayer_paint(this->tiledLayerP, graphics);
}


void AllBinaryJ2METiledLayer_paintDebug(AllBinaryJ2METiledLayer* this, Graphics* graphics) {
        Font* font = Graphics_getFont(graphics);
        Graphics_setFont(graphics, this->font2);
        Graphics_setColor(graphics, this->debugColor);
        int32_t x = GameLayer_getX(this->tiledLayerP);
        int32_t y = GameLayer_getY(this->tiledLayerP);
        int32_t firstColumn = 0;
        int32_t firstRow = 0;
        int32_t totalColumns = TiledLayer_getColumns(this->tiledLayerP);
        int32_t totalRows = TiledLayer_getRows(this->tiledLayerP);
        int32_t x0 = x;
        int32_t tile = 0;
        int32_t tileHeight = TiledLayer_getCellHeight(this->tiledLayerP);
        int32_t tileWidth = TiledLayer_getCellWidth(this->tiledLayerP);
        CommonSeps* commonSeps = CommonSeps_getInstance();
        StringMaker* stringMaker = StringMaker_new();
        for (int32_t rowIndex = firstRow; rowIndex < totalRows; rowIndex++, y += tileHeight) {
            x = x0;
            for (int32_t columnIndex = firstColumn; columnIndex < totalColumns; columnIndex++, x += tileWidth) {
                tile = TiledLayer_getCell(this->tiledLayerP, columnIndex, rowIndex);
                if (tile < 0) {
                    tile = TiledLayer_getAnimatedTile(this->tiledLayerP, tile);
                }
                if (tile == 0) {
                    continue;
                }
                tile--;
                StringMaker_delete(stringMaker, 0, StringMaker_length(stringMaker));
                Graphics_drawString(graphics, java_string_of(StringMaker_appendint(StringMaker_append(StringMaker_appendint(StringMaker_append(StringMaker_appendint(stringMaker, columnIndex), commonSeps->COMMA), rowIndex), commonSeps->COLON), tile)), x + 5, y + 10, 0);
            }
        }
        Graphics_setFont(graphics, font);
}


void AllBinaryJ2METiledLayer_moveDXY(AllBinaryJ2METiledLayer* this, int32_t dx, int32_t dy) {
        GameLayer_move(this->tiledLayerP, dx, dy);
        AllBinaryTiledLayer_moveDXY((&this->base), -dx, -dy);
}


void AllBinaryJ2METiledLayer_setPosition(AllBinaryJ2METiledLayer* this, int32_t x, int32_t y, int32_t z) {
        GameLayer_setPosition(this->tiledLayerP, x, y);
        Layer_setPosition((void*) (&this->base), -x, -y, z);
}


TiledLayer* AllBinaryJ2METiledLayer_getTiledLayer(AllBinaryJ2METiledLayer* this) {
        return this->tiledLayerP;
}


int32_t AllBinaryJ2METiledLayer_getCellWidth(AllBinaryJ2METiledLayer* this) {
        return TiledLayer_getCellWidth(this->tiledLayerP);
}


int32_t AllBinaryJ2METiledLayer_getCellHeight(AllBinaryJ2METiledLayer* this) {
        return TiledLayer_getCellHeight(this->tiledLayerP);
}


int32_t AllBinaryJ2METiledLayer_getCell(AllBinaryJ2METiledLayer* this, int32_t col, int32_t row) {
        return TiledLayer_getCell(this->tiledLayerP, col, row);
}


int32_t AllBinaryJ2METiledLayer_getColumns(AllBinaryJ2METiledLayer* this) {
        return TiledLayer_getColumns(this->tiledLayerP);
}


int32_t AllBinaryJ2METiledLayer_getRows(AllBinaryJ2METiledLayer* this) {
        return TiledLayer_getRows(this->tiledLayerP);
}


void AllBinaryJ2METiledLayer_setCell(AllBinaryJ2METiledLayer* this, int32_t col, int32_t row, int32_t index) {
        TiledLayer_setCell(this->tiledLayerP, col, row, index);
}


int32_t AllBinaryJ2METiledLayer_getAnimatedTile(AllBinaryJ2METiledLayer* this, int32_t animationTileIndex) {
        return TiledLayer_getAnimatedTile(this->tiledLayerP, animationTileIndex);
}

