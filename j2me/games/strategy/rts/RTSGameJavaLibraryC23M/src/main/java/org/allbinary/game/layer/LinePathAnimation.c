// Generated Code Do Not Modify
#include "org/allbinary/game/layer/LinePathAnimation.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/graphics/GPoint.h"
#include "org/allbinary/layer/Layer.h"


static LinePathAnimation* LinePathAnimation_instance;



void LinePathAnimation_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    LinePathAnimation_instance = LinePathAnimation_new();
}

void LinePathAnimation_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("LinePathAnimation", nullptr);
    java_register_method("LinePathAnimation", "<new>", (void*) LinePathAnimation_new);
    java_register_method("LinePathAnimation", "paint", (void*) LinePathAnimation_paint);
}

void LinePathAnimation_init(LinePathAnimation* this) {
    LinePathAnimation_register();
}

LinePathAnimation* LinePathAnimation_new(void) {
    LinePathAnimation* this = java_object_alloc(sizeof(LinePathAnimation), "LinePathAnimation");
    LinePathAnimation_init(this);
    return this;
}


LinePathAnimation* LinePathAnimation_getInstance(void) {
        return (LinePathAnimation_staticInit(), LinePathAnimation_instance);
}


void LinePathAnimation_paint(LinePathAnimation* this, Graphics* graphics, GPoint* point, GPoint* nextPoint, Layer* tiledLayer) {
        Graphics_drawLine(graphics, GPoint_getX(nextPoint), GPoint_getY(nextPoint), GPoint_getX(point), GPoint_getY(point));
}

