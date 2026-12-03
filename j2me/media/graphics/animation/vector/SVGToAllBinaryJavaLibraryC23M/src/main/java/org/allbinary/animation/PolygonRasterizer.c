// Generated Code Do Not Modify
#include "org/allbinary/animation/PolygonRasterizer.h"
#if __has_include("org/allbinary/animation/PathParser.h")
#include "org/allbinary/animation/PathParser.h"
#endif
#if __has_include("org/allbinary/animation/FixedPoint.h")
#include "org/allbinary/animation/FixedPoint.h"
#endif


static PolygonRasterizer* PolygonRasterizer_instance;





void PolygonRasterizer_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    PolygonRasterizer_instance = PolygonRasterizer_new();
}

void PolygonRasterizer_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PolygonRasterizer", nullptr);
    java_register_method("PolygonRasterizer", "<new>", (void*) PolygonRasterizer_new);
    java_register_method("PolygonRasterizer", "getPixelBuffer", (void*) PolygonRasterizer_getPixelBuffer);
    java_register_method("PolygonRasterizer", "fillPolygon", (void*) PolygonRasterizer_fillPolygon);
    java_register_method("PolygonRasterizer", "main", (void*) PolygonRasterizer_main);
}

void PolygonRasterizer_init(PolygonRasterizer* this) {
    PolygonRasterizer_register();
}

PolygonRasterizer* PolygonRasterizer_new(void) {
    PolygonRasterizer* this = java_object_alloc(sizeof(PolygonRasterizer), "PolygonRasterizer");
    PolygonRasterizer_init(this);
    return this;
}


PolygonRasterizer* PolygonRasterizer_getInstance(void) {
        return (PolygonRasterizer_staticInit(), PolygonRasterizer_instance);
}


int32_t* PolygonRasterizer_getPixelBuffer(PolygonRasterizer* this, const char* svgPath, int32_t* pathX, int32_t* pathY, int32_t* pixelBuffer, int32_t width, int32_t height) {
        int32_t pointCount = PathParser_parsePath(svgPath, pathX, pathY, java_array_length(pathX));
        for (int32_t i = 0; i < java_array_length(pixelBuffer); i++) {
            pixelBuffer[i] = ((int32_t) 0xFFFFFFFFu);
        }
        PolygonRasterizer_fillPolygon(PolygonRasterizer_getInstance(), pathX, pathY, pointCount, pixelBuffer, width, height, ((int32_t) 0xFFFF00FFu));
        return pixelBuffer;
}


void PolygonRasterizer_fillPolygon(PolygonRasterizer* this, int32_t* polyX, int32_t* polyY, int32_t numPoints, int32_t* buffer, int32_t width, int32_t height, int32_t colorRGB) {
        if (numPoints < 3) {
            return;
        }
        FixedPoint* fixedPoint = FixedPoint_getInstance();
        int32_t* x = ((int32_t*) java_array_new(sizeof(int32_t), numPoints));
        int32_t* y = ((int32_t*) java_array_new(sizeof(int32_t), numPoints));
        int32_t minY = height;
        int32_t maxY = 0;
        for (int32_t i = 0; i < numPoints; i++) {
            x[i] = FixedPoint_toInt(fixedPoint, polyX[i]);
            y[i] = FixedPoint_toInt(fixedPoint, polyY[i]);
            if (y[i] < minY) {
                minY = y[i];
            }
            if (y[i] > maxY) {
                maxY = y[i];
            }
        }
        if (minY < 0) {
            minY = 0;
        }
        if (maxY >= height) {
            maxY = height - 1;
        }
        int32_t* scanlineX = ((int32_t*) java_array_new(sizeof(int32_t), numPoints));
        for (int32_t scanY = minY; scanY <= maxY; scanY++) {
            int32_t intersectCount = 0;
            for (int32_t i = 0; i < numPoints; i++) {
                int32_t next = (i + 1) % numPoints;
                int32_t x1 = x[i];
                int32_t y1 = y[i];
                int32_t x2 = x[next];
                int32_t y2 = y[next];
                if ((y1 < scanY && y2 >= scanY) || (y2 < scanY && y1 >= scanY)) {
                    if (y2 != y1) {
                        int32_t interX = x1 + (scanY - y1) * (x2 - x1) / (y2 - y1);
                        scanlineX[intersectCount++] = interX;
                    }
                }
            }
            for (int32_t i = 0; i < intersectCount - 1; i++) {
                for (int32_t j = i + 1; j < intersectCount; j++) {
                    if (scanlineX[i] > scanlineX[j]) {
                        int32_t temp = scanlineX[i];
                        scanlineX[i] = scanlineX[j];
                        scanlineX[j] = temp;
                    }
                }
            }
            for (int32_t i = 0; i < intersectCount; i += 2) {
                if (i + 1 >= intersectCount) {
                    break;
                }
                int32_t startX = scanlineX[i];
                int32_t endX = scanlineX[i + 1];
                if (startX < 0) {
                    startX = 0;
                }
                if (endX >= width) {
                    endX = width - 1;
                }
                int32_t rowOffset = scanY * width;
                for (int32_t pixelX = startX; pixelX <= endX; pixelX++) {
                    buffer[rowOffset + pixelX] = colorRGB;
                }
            }
        }
}


void PolygonRasterizer_main(PolygonRasterizer* this, const char** args) {
        int32_t width = 100;
        int32_t height = 100;
        int32_t* pathX = ((int32_t*) java_array_new(sizeof(int32_t), 200));
        int32_t* pathY = ((int32_t*) java_array_new(sizeof(int32_t), 200));
        int32_t* pixelBuffer = ((int32_t*) java_array_new(sizeof(int32_t), width * height));
        const char* svgPath = "M 32.139812,81.554575 14.450128,74.294372 V 50.000034 25.705697 l 17.73231,-7.268329 C 41.935209,14.439788 49.953112,11.168898 50,11.168723 c 0.04689,-1.74e-4 8.064791,3.270238 17.817562,7.267583 l 17.73231,7.267899 V 50 74.295795 l -17.73231,7.2679 c -9.752771,3.997344 -17.789855,7.264116 -17.860188,7.259492 -0.07033,-0.0046 -8.088235,-3.275499 -17.817562,-7.268612 z";
        PolygonRasterizer_getPixelBuffer(PolygonRasterizer_getInstance(), svgPath, pathX, pathY, pixelBuffer, width, height);
}

