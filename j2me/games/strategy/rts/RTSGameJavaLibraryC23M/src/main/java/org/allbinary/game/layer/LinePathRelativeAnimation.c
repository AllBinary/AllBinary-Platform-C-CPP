// Generated Code Do Not Modify
#include "org/allbinary/game/layer/LinePathRelativeAnimation.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/graphics/GPoint.h"
#include "org/allbinary/layer/Layer.h"
#if __has_include("org/allbinary/game/layer/LinePathAnimation.h")
#include "org/allbinary/game/layer/LinePathAnimation.h"
#endif


static LinePathRelativeAnimation* LinePathRelativeAnimation_instanceC;



void LinePathRelativeAnimation_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    LinePathRelativeAnimation_instanceC = LinePathRelativeAnimation_new();
}

void LinePathRelativeAnimation_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("LinePathRelativeAnimation", "LinePathAnimation");
    java_register_method("LinePathRelativeAnimation", "<new>", (void*) LinePathRelativeAnimation_new);
    java_register_method("LinePathRelativeAnimation", "paint", (void*) LinePathRelativeAnimation_paint);
}

void LinePathRelativeAnimation_init(LinePathRelativeAnimation* this) {
    LinePathRelativeAnimation_register();
    LinePathAnimation_init(&this->base);
}

LinePathRelativeAnimation* LinePathRelativeAnimation_new(void) {
    LinePathRelativeAnimation* this = java_object_alloc(sizeof(LinePathRelativeAnimation), "LinePathRelativeAnimation");
    LinePathRelativeAnimation_init(this);
    return this;
}


LinePathAnimation* LinePathRelativeAnimation_getInstance(void) {
        return (LinePathRelativeAnimation_staticInit(), LinePathRelativeAnimation_instanceC);
}


void LinePathRelativeAnimation_paint(LinePathRelativeAnimation* this, Graphics* graphics, GPoint* point, GPoint* nextPoint, Layer* tiledLayer) {
        Graphics_drawLine(graphics, GPoint_getX(nextPoint) - Layer_getXP(tiledLayer), GPoint_getY(nextPoint) - Layer_getYP(tiledLayer), GPoint_getX(point) - Layer_getXP(tiledLayer), GPoint_getY(point) - Layer_getYP(tiledLayer));
}

