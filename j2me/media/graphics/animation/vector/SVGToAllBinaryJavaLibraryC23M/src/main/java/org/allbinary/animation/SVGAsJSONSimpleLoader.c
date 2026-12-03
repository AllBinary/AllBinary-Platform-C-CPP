// Generated Code Do Not Modify
#include "org/allbinary/animation/SVGAsJSONSimpleLoader.h"
#include "org/allbinary/graphics/GraphicsStrings.h"
#include "org/allbinary/logic/math/PrimitiveIntUtil.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/math/PositionStrings.h"
#include "org/allbinary/string/CommonSeps.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/json/me/JSONArray.h"
#include "org/json/me/JSONException.h"
#include "org/json/me/JSONObject.h"
#if __has_include("org/allbinary/animation/ShapeTypeFactory.h")
#include "org/allbinary/animation/ShapeTypeFactory.h"
#endif
#if __has_include("org/allbinary/animation/ShapeType.h")
#include "org/allbinary/animation/ShapeType.h"
#endif
#if __has_include("org/allbinary/math/PositionStrings.h")
#include "org/allbinary/math/PositionStrings.h"
#endif
#if __has_include("org/allbinary/math/PositionStrings.h")
#include "org/allbinary/math/PositionStrings.h"
#endif
#if __has_include("org/allbinary/string/CommonSeps.h")
#include "org/allbinary/string/CommonSeps.h"
#endif


static SVGAsJSONSimpleLoader* SVGAsJSONSimpleLoader_instance;



static void SVGAsJSONSimpleLoader_addShapes(SVGAsJSONSimpleLoader* this, BasicArrayList* pointVector, void* value, ShapeType* shapeType);

static void SVGAsJSONSimpleLoader_addShape(SVGAsJSONSimpleLoader* this, BasicArrayList* pointVector, void* value, ShapeType* shapeType);

static void SVGAsJSONSimpleLoader_addLine(SVGAsJSONSimpleLoader* this, BasicArrayList* pointVector, JSONObject* line);

static void SVGAsJSONSimpleLoader_addCircle(SVGAsJSONSimpleLoader* this, BasicArrayList* pointVector, JSONObject* circle);

static void SVGAsJSONSimpleLoader_addRectangle(SVGAsJSONSimpleLoader* this, BasicArrayList* pointVector, JSONObject* rectangle);

static void SVGAsJSONSimpleLoader_addPoint(SVGAsJSONSimpleLoader* this, BasicArrayList* pointVector, int32_t x, int32_t y);

static void SVGAsJSONSimpleLoader_addSeparator(SVGAsJSONSimpleLoader* this, BasicArrayList* pointVector);

static int32_t SVGAsJSONSimpleLoader_readInt3(SVGAsJSONSimpleLoader* this, JSONObject* anyType, const char* key);

static int32_t SVGAsJSONSimpleLoader_readInt4(SVGAsJSONSimpleLoader* this, JSONObject* anyType, const char* key, int32_t defaultValue);

static int32_t SVGAsJSONSimpleLoader_toInt(SVGAsJSONSimpleLoader* this, void* value, const char* key);

static JSONObject* SVGAsJSONSimpleLoader_asObject(SVGAsJSONSimpleLoader* this, void* value, const char* name);

static int32_t** SVGAsJSONSimpleLoader_toPoints(SVGAsJSONSimpleLoader* this, BasicArrayList* pointVector);


void SVGAsJSONSimpleLoader_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    SVGAsJSONSimpleLoader_instance = SVGAsJSONSimpleLoader_new();
}

void SVGAsJSONSimpleLoader_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SVGAsJSONSimpleLoader", nullptr);
    java_register_method("SVGAsJSONSimpleLoader", "<new>", (void*) SVGAsJSONSimpleLoader_new);
    java_register_method("SVGAsJSONSimpleLoader", "load", (void*) SVGAsJSONSimpleLoader_load);
    java_register_method("SVGAsJSONSimpleLoader", "addShapes", (void*) SVGAsJSONSimpleLoader_addShapes);
    java_register_method("SVGAsJSONSimpleLoader", "addShape", (void*) SVGAsJSONSimpleLoader_addShape);
    java_register_method("SVGAsJSONSimpleLoader", "addLine", (void*) SVGAsJSONSimpleLoader_addLine);
    java_register_method("SVGAsJSONSimpleLoader", "addCircle", (void*) SVGAsJSONSimpleLoader_addCircle);
    java_register_method("SVGAsJSONSimpleLoader", "addRectangle", (void*) SVGAsJSONSimpleLoader_addRectangle);
    java_register_method("SVGAsJSONSimpleLoader", "addPoint", (void*) SVGAsJSONSimpleLoader_addPoint);
    java_register_method("SVGAsJSONSimpleLoader", "addSeparator", (void*) SVGAsJSONSimpleLoader_addSeparator);
    java_register_method("SVGAsJSONSimpleLoader", "readInt", (void*) SVGAsJSONSimpleLoader_readInt3);
    java_register_method("SVGAsJSONSimpleLoader", "readInt@3", (void*) SVGAsJSONSimpleLoader_readInt3);
    java_register_method("SVGAsJSONSimpleLoader", "readInt@4", (void*) SVGAsJSONSimpleLoader_readInt4);
    java_register_method("SVGAsJSONSimpleLoader", "toInt", (void*) SVGAsJSONSimpleLoader_toInt);
    java_register_method("SVGAsJSONSimpleLoader", "asObject", (void*) SVGAsJSONSimpleLoader_asObject);
    java_register_method("SVGAsJSONSimpleLoader", "toPoints", (void*) SVGAsJSONSimpleLoader_toPoints);
}

static void SVGAsJSONSimpleLoader_initFields(SVGAsJSONSimpleLoader* this) {
    this->graphicsStrings = GraphicsStrings_getInstance();
    this->shapeTypeFactory = ShapeTypeFactory_getInstance();
    this->KEY_SVG = "svg";
    this->KEY_X1 = "x1";
    this->KEY_Y1 = "y1";
    this->KEY_X2 = "x2";
    this->KEY_Y2 = "y2";
    this->KEY_CX = "cx";
    this->KEY_CY = "cy";
    this->KEY_R = "r";
    this->KEY_X = PositionStrings_getInstance()->X;
    this->KEY_Y = PositionStrings_getInstance()->Y;
    this->ERROR_PARSE_SVG_JSON = "Unable to parse SVG JSON";
    this->ERROR_MISSING_KEY_PREFIX = "Missing key: ";
    this->ERROR_INVALID_NUMBER_PREFIX = "Invalid number for key: ";
    this->ERROR_EXPECTED_OBJECT_PREFIX = "Expected object for: ";
    this->EMPTY_POINTS = PrimitiveIntUtil_getTwoDimensionalArrayInstance();
    this->SHAPE_SEPARATOR = ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){ 1000, 1000 }) / sizeof(int32_t), (int32_t[]){ 1000, 1000 }));
    this->CIRCLE_SEGMENTS = 16;
}

void SVGAsJSONSimpleLoader_init(SVGAsJSONSimpleLoader* this) {
    SVGAsJSONSimpleLoader_register();
    SVGAsJSONSimpleLoader_initFields(this);
}

SVGAsJSONSimpleLoader* SVGAsJSONSimpleLoader_new(void) {
    SVGAsJSONSimpleLoader* this = java_object_alloc(sizeof(SVGAsJSONSimpleLoader), "SVGAsJSONSimpleLoader");
    SVGAsJSONSimpleLoader_init(this);
    return this;
}


SVGAsJSONSimpleLoader* SVGAsJSONSimpleLoader_getInstance(void) {
        return (SVGAsJSONSimpleLoader_staticInit(), SVGAsJSONSimpleLoader_instance);
}


// throws Exception
int32_t** SVGAsJSONSimpleLoader_load(SVGAsJSONSimpleLoader* this, const char* svgAsJson) {
        if (svgAsJson == nullptr) {
            return this->EMPTY_POINTS;
        }
        JAVA_TRY {
            JSONObject* root = JSONObject_new1(svgAsJson);
            void* svgValue = JSONObject_opt(root, this->KEY_SVG);
            JSONObject* svg = (svgValue == nullptr ? root : SVGAsJSONSimpleLoader_asObject(this, svgValue, this->KEY_SVG));
            BasicArrayList* pointVector = BasicArrayListD_new();
            void** objectArray = JSONObject_keysAsArray(svg);
            int32_t size = java_array_length(objectArray);
            for (int32_t index = 0; index < size; index++) {
                const char* key = ((const char*) objectArray[index]);
                void* value = JSONObject_opt(svg, key);
                if (java_object_equals(this->shapeTypeFactory->KEY_LINE, JAVA_BOX(key))) {
                    SVGAsJSONSimpleLoader_addShapes(this, pointVector, value, this->shapeTypeFactory->LINE);
                } else if (java_object_equals(this->shapeTypeFactory, JAVA_BOX(key))) {
                    SVGAsJSONSimpleLoader_addShapes(this, pointVector, value, this->shapeTypeFactory->CIRCLE);
                } else if (java_object_equals(this->shapeTypeFactory->KEY_RECT, JAVA_BOX(key)) || java_object_equals(this->shapeTypeFactory->KEY_RECTANGLE, JAVA_BOX(key))) {
                    SVGAsJSONSimpleLoader_addShapes(this, pointVector, value, this->shapeTypeFactory->RECTANGLE);
                }
            }
            return SVGAsJSONSimpleLoader_toPoints(this, pointVector);
        } JAVA_CATCH(JSONException, e) {
            java_throw(java_exception_new("IllegalArgumentException", this->ERROR_PARSE_SVG_JSON, e));
        } JAVA_END_TRY;
}


// throws Exception
static void SVGAsJSONSimpleLoader_addShapes(SVGAsJSONSimpleLoader* this, BasicArrayList* pointVector, void* value, ShapeType* shapeType) {
        if (java_instanceof(value, "JSONArray")) {
            JSONArray* array = ((JSONArray*) value);
            int32_t size = JSONArray_length(array);
            for (int32_t index = 0; index < size; index++) {
                SVGAsJSONSimpleLoader_addShape(this, pointVector, JSONArray_opt(array, index), shapeType);
            }
        } else {
            SVGAsJSONSimpleLoader_addShape(this, pointVector, value, shapeType);
        }
}


// throws Exception
static void SVGAsJSONSimpleLoader_addShape(SVGAsJSONSimpleLoader* this, BasicArrayList* pointVector, void* value, ShapeType* shapeType) {
        JSONObject* shape = SVGAsJSONSimpleLoader_asObject(this, value, ShapeType_getName(shapeType));
        if (shapeType == this->shapeTypeFactory->LINE) {
            SVGAsJSONSimpleLoader_addLine(this, pointVector, shape);
        } else if (shapeType == this->shapeTypeFactory->CIRCLE) {
            SVGAsJSONSimpleLoader_addCircle(this, pointVector, shape);
        } else {
            SVGAsJSONSimpleLoader_addRectangle(this, pointVector, shape);
        }
}


// throws Exception
static void SVGAsJSONSimpleLoader_addLine(SVGAsJSONSimpleLoader* this, BasicArrayList* pointVector, JSONObject* line) {
        SVGAsJSONSimpleLoader_addPoint(this, pointVector, SVGAsJSONSimpleLoader_readInt(this, line, this->KEY_X1), SVGAsJSONSimpleLoader_readInt(this, line, this->KEY_Y1));
        SVGAsJSONSimpleLoader_addPoint(this, pointVector, SVGAsJSONSimpleLoader_readInt(this, line, this->KEY_X2), SVGAsJSONSimpleLoader_readInt(this, line, this->KEY_Y2));
        SVGAsJSONSimpleLoader_addSeparator(this, pointVector);
}


// throws Exception
static void SVGAsJSONSimpleLoader_addCircle(SVGAsJSONSimpleLoader* this, BasicArrayList* pointVector, JSONObject* circle) {
        int32_t cx = SVGAsJSONSimpleLoader_readInt(this, circle, this->KEY_CX);
        int32_t cy = SVGAsJSONSimpleLoader_readInt(this, circle, this->KEY_CY);
        int32_t radius = SVGAsJSONSimpleLoader_readInt(this, circle, this->KEY_R);
        for (int32_t index = 0; index <= this->CIRCLE_SEGMENTS; index++) {
            double angle = ((Math_staticInit(), Math_PI) * 2.0 * ((double) index)) / ((double) this->CIRCLE_SEGMENTS);
            int32_t x = ((int32_t) ((int64_t) llround(((double) cx) + (cos(angle) * ((double) radius)))));
            int32_t y = ((int32_t) ((int64_t) llround(((double) cy) + (sin(angle) * ((double) radius)))));
            SVGAsJSONSimpleLoader_addPoint(this, pointVector, x, y);
        }
        SVGAsJSONSimpleLoader_addSeparator(this, pointVector);
}


// throws Exception
static void SVGAsJSONSimpleLoader_addRectangle(SVGAsJSONSimpleLoader* this, BasicArrayList* pointVector, JSONObject* rectangle) {
        int32_t x = SVGAsJSONSimpleLoader_readInt(this, rectangle, this->KEY_X, 0);
        int32_t y = SVGAsJSONSimpleLoader_readInt(this, rectangle, this->KEY_Y, 0);
        int32_t width = SVGAsJSONSimpleLoader_readInt(this, rectangle, this->graphicsStrings->WIDTH);
        int32_t height = SVGAsJSONSimpleLoader_readInt(this, rectangle, this->graphicsStrings->HEIGHT);
        SVGAsJSONSimpleLoader_addPoint(this, pointVector, x, y);
        SVGAsJSONSimpleLoader_addPoint(this, pointVector, x + width, y);
        SVGAsJSONSimpleLoader_addPoint(this, pointVector, x + width, y + height);
        SVGAsJSONSimpleLoader_addPoint(this, pointVector, x, y + height);
        SVGAsJSONSimpleLoader_addPoint(this, pointVector, x, y);
        SVGAsJSONSimpleLoader_addSeparator(this, pointVector);
}


static void SVGAsJSONSimpleLoader_addPoint(SVGAsJSONSimpleLoader* this, BasicArrayList* pointVector, int32_t x, int32_t y) {
        BasicArrayList_add(pointVector, ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){ x, y }) / sizeof(int32_t), (int32_t[]){ x, y })));
}


static void SVGAsJSONSimpleLoader_addSeparator(SVGAsJSONSimpleLoader* this, BasicArrayList* pointVector) {
        BasicArrayList_add(pointVector, ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){ this->SHAPE_SEPARATOR[0], this->SHAPE_SEPARATOR[1] }) / sizeof(int32_t), (int32_t[]){ this->SHAPE_SEPARATOR[0], this->SHAPE_SEPARATOR[1] })));
}


// throws Exception
static int32_t SVGAsJSONSimpleLoader_readInt3(SVGAsJSONSimpleLoader* this, JSONObject* anyType, const char* key) {
        void* value = JSONObject_get(anyType, key);
        if (value == nullptr) {
            java_throw(java_exception_new("IllegalArgumentException", java_concat(this->ERROR_MISSING_KEY_PREFIX, key)));
        }
        return SVGAsJSONSimpleLoader_toInt(this, value, key);
}


// Java overloaded method: C needs a different name
static int32_t SVGAsJSONSimpleLoader_readInt4(SVGAsJSONSimpleLoader* this, JSONObject* anyType, const char* key, int32_t defaultValue) {
        JAVA_TRY {
            if (JSONObject_has(anyType, key)) {
                void* value = JSONObject_get(anyType, key);
                return SVGAsJSONSimpleLoader_toInt(this, value, key);
            }
        } JAVA_CATCH(Exception, e) {
            java_print_exception(e);
        } JAVA_END_TRY;
        return defaultValue;
}


static int32_t SVGAsJSONSimpleLoader_toInt(SVGAsJSONSimpleLoader* this, void* value, const char* key) {
        if (java_instanceof(value, "Number")) {
            return ((int32_t) ((int64_t) llround(Number_doubleValue((((Number*) value))))));
        }
        if (java_instanceof(value, "String")) {
            return ((int32_t) ((int64_t) llround(strtod(((const char*) value), nullptr))));
        }
        java_throw(java_exception_new("IllegalArgumentException", java_concat(this->ERROR_INVALID_NUMBER_PREFIX, key)));
}


static JSONObject* SVGAsJSONSimpleLoader_asObject(SVGAsJSONSimpleLoader* this, void* value, const char* name) {
        if (java_instanceof(value, "JSONObject")) {
            return ((JSONObject*) value);
        }
        java_throw(java_exception_new("IllegalArgumentException", java_concat(this->ERROR_EXPECTED_OBJECT_PREFIX, name)));
}


static int32_t** SVGAsJSONSimpleLoader_toPoints(SVGAsJSONSimpleLoader* this, BasicArrayList* pointVector) {
        if (BasicArrayList_size(pointVector) == 0) {
            return this->EMPTY_POINTS;
        }
        int32_t** points = ((int32_t**) java_array_new2(sizeof(int32_t), BasicArrayList_size(pointVector), 2));
        for (int32_t index = 0; index < BasicArrayList_size(pointVector); index++) {
            int32_t* point = ((int32_t*) BasicArrayList_get(pointVector, index));
            points[index] = point;
        }
        return points;
}


// throws Exception
void SVGAsJSONSimpleLoader_main(const char** args) {
        const char* svgAsJson = java_concat(java_concat(java_concat(java_concat(java_concat(java_concat(java_concat(java_concat(java_concat("{\"svg\": {\n", "    \"rect\": {\n"), "        \"width\": 20,\n"), "        \"fill\": \"#008c00\",\n"), "        \"height\": 20\n"), "    },\n"), "    \"xmlns\": \"http://www.w3.org/2000/svg\",\n"), "    \"width\": 20,\n"), "    \"height\": 20\n"), "}}\n");
        int32_t** points = SVGAsJSONSimpleLoader_load(SVGAsJSONSimpleLoader_getInstance(), svgAsJson);
        StringMaker* stringBuilder = StringMaker_new();
        int32_t size = java_array_length(points);
        for (int32_t index = 0; index < size; index++) {
            int32_t size2 = java_array_length(points[index]);
            for (int32_t index2 = 0; index2 < size2; index2++) {
                StringMaker_appendint(stringBuilder, ((int32_t) points[index][index2]));
                StringMaker_append(stringBuilder, CommonSeps_getInstance()->COMMA);
            }
        }
        puts(java_string_of(java_string_of(stringBuilder)));
}

