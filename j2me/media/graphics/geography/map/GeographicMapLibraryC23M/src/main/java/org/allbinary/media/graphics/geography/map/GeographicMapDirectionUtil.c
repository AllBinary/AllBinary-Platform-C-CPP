// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/GeographicMapDirectionUtil.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/direction/Direction.h"
#include "org/allbinary/direction/DirectionFactory.h"
#include "org/allbinary/graphics/CellPosition.h"
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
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


static GeographicMapDirectionUtil* GeographicMapDirectionUtil_instance;







void GeographicMapDirectionUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    GeographicMapDirectionUtil_instance = GeographicMapDirectionUtil_new();
}

void GeographicMapDirectionUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeographicMapDirectionUtil", nullptr);
    java_register_method("GeographicMapDirectionUtil", "<new>", (void*) GeographicMapDirectionUtil_new);
    java_register_method("GeographicMapDirectionUtil", "getDirectionFromCellPositionToAdjacentCellPosition", (void*) GeographicMapDirectionUtil_getDirectionFromCellPositionToAdjacentCellPosition);
    java_register_method("GeographicMapDirectionUtil", "getEightDirectionFromCellPositionToAdjacentCellPosition", (void*) GeographicMapDirectionUtil_getEightDirectionFromCellPositionToAdjacentCellPosition);
    java_register_method("GeographicMapDirectionUtil", "getDirectionFromCellPositionToCellPosition", (void*) GeographicMapDirectionUtil_getDirectionFromCellPositionToCellPosition);
    java_register_method("GeographicMapDirectionUtil", "getEightDirectionFromCellPositionToCellPosition", (void*) GeographicMapDirectionUtil_getEightDirectionFromCellPositionToCellPosition);
}

static void GeographicMapDirectionUtil_initFields(GeographicMapDirectionUtil* this) {
    this->MESSAGE = "Cell Position should have been cached!!!";
    this->ERROR = "Error: ";
    this->EQUAL = " == ";
}


GeographicMapDirectionUtil* GeographicMapDirectionUtil_getInstance(void) {
        return (GeographicMapDirectionUtil_staticInit(), GeographicMapDirectionUtil_instance);
}


void GeographicMapDirectionUtil_init(GeographicMapDirectionUtil* this) {
    GeographicMapDirectionUtil_register();
    GeographicMapDirectionUtil_initFields(this);
}

GeographicMapDirectionUtil* GeographicMapDirectionUtil_new(void) {
    GeographicMapDirectionUtil* this = java_object_alloc(sizeof(GeographicMapDirectionUtil), "GeographicMapDirectionUtil");
    GeographicMapDirectionUtil_init(this);
    return this;
}


// throws Exception
Direction* GeographicMapDirectionUtil_getDirectionFromCellPositionToAdjacentCellPosition(GeographicMapDirectionUtil* this, GeographicMapCellPosition* fromGeographicMapCellPosition, GeographicMapCellPosition* toGeographicMapCellPosition) {
        int32_t fromColumn = CellPosition_getColumn(fromGeographicMapCellPosition);
        int32_t fromRow = CellPosition_getRow(fromGeographicMapCellPosition);
        int32_t goColumn = CellPosition_getColumn(toGeographicMapCellPosition);
        int32_t goRow = CellPosition_getRow(toGeographicMapCellPosition);
        DirectionFactory* directionFactory = DirectionFactory_getInstance();
        if (fromColumn - 1 == goColumn) {
            return directionFactory->LEFT;
        } else if (fromColumn + 1 == goColumn) {
            return directionFactory->RIGHT;
        } else if (fromRow - 1 == goRow) {
            return directionFactory->UP;
        } else if (fromRow + 1 == goRow) {
            return directionFactory->DOWN;
        } else if (fromGeographicMapCellPosition == toGeographicMapCellPosition) {
            return directionFactory->NO_DIRECTION;
        } else if (fromRow == goRow && fromColumn == goColumn) {
            java_throw(java_exception_new("Exception", this->MESSAGE));
        }
        return directionFactory->NOT_BORDERED_WITH;
}


// throws Exception
Direction* GeographicMapDirectionUtil_getEightDirectionFromCellPositionToAdjacentCellPosition(GeographicMapDirectionUtil* this, GeographicMapCellPosition* fromGeographicMapCellPosition, GeographicMapCellPosition* toGeographicMapCellPosition) {
        int32_t fromColumn = CellPosition_getColumn(fromGeographicMapCellPosition);
        int32_t fromRow = CellPosition_getRow(fromGeographicMapCellPosition);
        int32_t goColumn = CellPosition_getColumn(toGeographicMapCellPosition);
        int32_t goRow = CellPosition_getRow(toGeographicMapCellPosition);
        DirectionFactory* directionFactory = DirectionFactory_getInstance();
        if (fromRow == goRow) {
            if (fromColumn - 1 == goColumn) {
                return directionFactory->LEFT;
            } else if (fromColumn + 1 == goColumn) {
                return directionFactory->RIGHT;
            }
        } else if (fromRow - 1 == goRow) {
            if (fromColumn == goColumn) {
                return directionFactory->UP;
            }
            if (fromColumn - 1 == goColumn) {
                return directionFactory->UP_LEFT;
            } else if (fromColumn + 1 == goColumn) {
                return directionFactory->UP_RIGHT;
            }
        } else if (fromRow + 1 == goRow) {
            if (fromColumn == goColumn) {
                return directionFactory->DOWN;
            }
            if (fromColumn - 1 == goColumn) {
                return directionFactory->DOWN_LEFT;
            } else if (fromColumn + 1 == goColumn) {
                return directionFactory->DOWN_RIGHT;
            }
        } else if (fromGeographicMapCellPosition == toGeographicMapCellPosition) {
            return directionFactory->NO_DIRECTION;
        } else if (fromRow == goRow && fromColumn == goColumn) {
            java_throw(java_exception_new("Exception", this->MESSAGE));
        }
        return directionFactory->NOT_BORDERED_WITH;
}


// throws Exception
Direction* GeographicMapDirectionUtil_getDirectionFromCellPositionToCellPosition(GeographicMapDirectionUtil* this, GeographicMapCellPosition* fromGeographicMapCellPosition, GeographicMapCellPosition* toGeographicMapCellPosition) {
        int32_t fromColumn = CellPosition_getColumn(fromGeographicMapCellPosition);
        int32_t fromRow = CellPosition_getRow(fromGeographicMapCellPosition);
        int32_t goColumn = CellPosition_getColumn(toGeographicMapCellPosition);
        int32_t goRow = CellPosition_getRow(toGeographicMapCellPosition);
        DirectionFactory* directionFactory = DirectionFactory_getInstance();
        if (fromColumn > goColumn) {
            return directionFactory->LEFT;
        } else if (fromColumn < goColumn) {
            return directionFactory->RIGHT;
        } else if (fromRow > goRow) {
            return directionFactory->UP;
        } else if (fromRow < goRow) {
            return directionFactory->DOWN;
        }
        StringMaker* stringMaker = StringMaker_new();
        const char* string = java_string_of(StringMaker_append(StringMaker_append(StringMaker_append(stringMaker, CellPosition_toStringCellPosition(fromGeographicMapCellPosition)), " == "), CellPosition_toStringCellPosition(toGeographicMapCellPosition)));
        StringMaker_delete(stringMaker, 0, StringMaker_length(stringMaker));
        java_throw(java_exception_new("Exception", java_string_of(StringMaker_append(StringMaker_append(stringMaker, "Error: "), string))));
}


// throws Exception
Direction* GeographicMapDirectionUtil_getEightDirectionFromCellPositionToCellPosition(GeographicMapDirectionUtil* this, GeographicMapCellPosition* fromGeographicMapCellPosition, GeographicMapCellPosition* toGeographicMapCellPosition) {
        int32_t fromColumn = CellPosition_getColumn(fromGeographicMapCellPosition);
        int32_t fromRow = CellPosition_getRow(fromGeographicMapCellPosition);
        int32_t goColumn = CellPosition_getColumn(toGeographicMapCellPosition);
        int32_t goRow = CellPosition_getRow(toGeographicMapCellPosition);
        DirectionFactory* directionFactory = DirectionFactory_getInstance();
        if (fromGeographicMapCellPosition == toGeographicMapCellPosition) {
            return directionFactory->NO_DIRECTION;
        } else if (fromRow == goRow) {
            if (fromColumn > goColumn) {
                return directionFactory->LEFT;
            } else if (fromColumn < goColumn) {
                return directionFactory->RIGHT;
            }
        } else if (fromRow > goRow) {
            if (fromColumn > goColumn) {
                return directionFactory->UP_LEFT;
            } else if (fromColumn < goColumn) {
                return directionFactory->UP_RIGHT;
            } else if (fromColumn == goColumn) {
                return directionFactory->UP;
            }
        } else if (fromRow < goRow) {
            if (fromColumn > goColumn) {
                return directionFactory->DOWN_LEFT;
            } else if (fromColumn < goColumn) {
                return directionFactory->DOWN_RIGHT;
            } else if (fromColumn == goColumn) {
                return directionFactory->DOWN;
            }
        }
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, this->ERROR);
        StringMaker_append(stringBuffer, CellPosition_toStringCellPosition(fromGeographicMapCellPosition));
        StringMaker_append(stringBuffer, this->EQUAL);
        StringMaker_append(stringBuffer, CellPosition_toStringCellPosition(toGeographicMapCellPosition));
        java_throw(java_exception_new("Exception", java_string_of(stringBuffer)));
}

