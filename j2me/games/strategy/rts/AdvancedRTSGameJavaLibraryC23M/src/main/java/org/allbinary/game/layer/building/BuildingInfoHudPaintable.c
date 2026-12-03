// Generated Code Do Not Modify
#include "org/allbinary/game/layer/building/BuildingInfoHudPaintable.h"
#include "javax/microedition/lcdui/Font.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/game/ag/layer/hud/basic/NumberStringHud.h"
#include "org/allbinary/game/ag/layer/hud/basic/NumberStringHudFactory.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/game/graphics/hud/BasicHudFactory.h"
#include "org/allbinary/game/layer/NullPathFindingLayer.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#include "org/allbinary/graphics/color/BasicColor.h"
#include "org/allbinary/graphics/font/MyFontProcessor.h"
#include "org/allbinary/logic/math/MathUtil.h"
#include "org/allbinary/game/layer/building/BuildingLayer.h"
#if __has_include("org/allbinary/logic/math/MathUtil.h")
#include "org/allbinary/logic/math/MathUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/building/Animation.h")
#include "org/allbinary/game/layer/building/Animation.h"
#endif
#if __has_include("javax/microedition/lcdui/Animation.h")
#include "javax/microedition/lcdui/Animation.h"
#endif
#if __has_include("javax/microedition/lcdui/Animation.h")
#include "javax/microedition/lcdui/Animation.h"
#endif
#if __has_include("org/allbinary/game/ag/layer/hud/basic/Animation.h")
#include "org/allbinary/game/ag/layer/hud/basic/Animation.h"
#endif
#if __has_include("org/allbinary/game/ag/layer/hud/basic/Animation.h")
#include "org/allbinary/game/ag/layer/hud/basic/Animation.h"
#endif
#if __has_include("org/allbinary/game/layer/Animation.h")
#include "org/allbinary/game/layer/Animation.h"
#endif
#if __has_include("org/allbinary/string/Animation.h")
#include "org/allbinary/string/Animation.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/Animation.h")
#include "org/allbinary/logic/communication/log/Animation.h"
#endif
#if __has_include("org/allbinary/game/graphics/hud/Animation.h")
#include "org/allbinary/game/graphics/hud/Animation.h"
#endif
#if __has_include("org/allbinary/game/layer/Animation.h")
#include "org/allbinary/game/layer/Animation.h"
#endif
#if __has_include("org/allbinary/game/layer/Animation.h")
#include "org/allbinary/game/layer/Animation.h"
#endif
#if __has_include("org/allbinary/graphics/color/Animation.h")
#include "org/allbinary/graphics/color/Animation.h"
#endif
#if __has_include("org/allbinary/graphics/font/Animation.h")
#include "org/allbinary/graphics/font/Animation.h"
#endif
#if __has_include("org/allbinary/logic/math/Animation.h")
#include "org/allbinary/logic/math/Animation.h"
#endif
#if __has_include("java/util/Animation.h")
#include "java/util/Animation.h"
#elif __has_include("java/io/Animation.h")
#include "java/io/Animation.h"
#elif __has_include("java/lang/reflect/Animation.h")
#include "java/lang/reflect/Animation.h"
#elif __has_include("java/net/Animation.h")
#include "java/net/Animation.h"
#endif
#if __has_include("org/allbinary/game/layer/building/Health.h")
#include "org/allbinary/game/layer/building/Health.h"
#endif
#if __has_include("javax/microedition/lcdui/Health.h")
#include "javax/microedition/lcdui/Health.h"
#endif
#if __has_include("javax/microedition/lcdui/Health.h")
#include "javax/microedition/lcdui/Health.h"
#endif
#if __has_include("org/allbinary/game/ag/layer/hud/basic/Health.h")
#include "org/allbinary/game/ag/layer/hud/basic/Health.h"
#endif
#if __has_include("org/allbinary/game/ag/layer/hud/basic/Health.h")
#include "org/allbinary/game/ag/layer/hud/basic/Health.h"
#endif
#if __has_include("org/allbinary/game/layer/Health.h")
#include "org/allbinary/game/layer/Health.h"
#endif
#if __has_include("org/allbinary/string/Health.h")
#include "org/allbinary/string/Health.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/Health.h")
#include "org/allbinary/logic/communication/log/Health.h"
#endif
#if __has_include("org/allbinary/game/graphics/hud/Health.h")
#include "org/allbinary/game/graphics/hud/Health.h"
#endif
#if __has_include("org/allbinary/game/layer/Health.h")
#include "org/allbinary/game/layer/Health.h"
#endif
#if __has_include("org/allbinary/game/layer/Health.h")
#include "org/allbinary/game/layer/Health.h"
#endif
#if __has_include("org/allbinary/graphics/color/Health.h")
#include "org/allbinary/graphics/color/Health.h"
#endif
#if __has_include("org/allbinary/graphics/font/Health.h")
#include "org/allbinary/graphics/font/Health.h"
#endif
#if __has_include("org/allbinary/logic/math/Health.h")
#include "org/allbinary/logic/math/Health.h"
#endif
#if __has_include("java/util/Health.h")
#include "java/util/Health.h"
#elif __has_include("java/io/Health.h")
#include "java/io/Health.h"
#elif __has_include("java/lang/reflect/Health.h")
#include "java/lang/reflect/Health.h"
#elif __has_include("java/net/Health.h")
#include "java/net/Health.h"
#endif
#if __has_include("org/allbinary/game/layer/building/Health.h")
#include "org/allbinary/game/layer/building/Health.h"
#endif
#if __has_include("javax/microedition/lcdui/Health.h")
#include "javax/microedition/lcdui/Health.h"
#endif
#if __has_include("javax/microedition/lcdui/Health.h")
#include "javax/microedition/lcdui/Health.h"
#endif
#if __has_include("org/allbinary/game/ag/layer/hud/basic/Health.h")
#include "org/allbinary/game/ag/layer/hud/basic/Health.h"
#endif
#if __has_include("org/allbinary/game/ag/layer/hud/basic/Health.h")
#include "org/allbinary/game/ag/layer/hud/basic/Health.h"
#endif
#if __has_include("org/allbinary/game/layer/Health.h")
#include "org/allbinary/game/layer/Health.h"
#endif
#if __has_include("org/allbinary/string/Health.h")
#include "org/allbinary/string/Health.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/Health.h")
#include "org/allbinary/logic/communication/log/Health.h"
#endif
#if __has_include("org/allbinary/game/graphics/hud/Health.h")
#include "org/allbinary/game/graphics/hud/Health.h"
#endif
#if __has_include("org/allbinary/game/layer/Health.h")
#include "org/allbinary/game/layer/Health.h"
#endif
#if __has_include("org/allbinary/game/layer/Health.h")
#include "org/allbinary/game/layer/Health.h"
#endif
#if __has_include("org/allbinary/graphics/color/Health.h")
#include "org/allbinary/graphics/color/Health.h"
#endif
#if __has_include("org/allbinary/graphics/font/Health.h")
#include "org/allbinary/graphics/font/Health.h"
#endif
#if __has_include("org/allbinary/logic/math/Health.h")
#include "org/allbinary/logic/math/Health.h"
#endif
#if __has_include("java/util/Health.h")
#include "java/util/Health.h"
#elif __has_include("java/io/Health.h")
#include "java/io/Health.h"
#elif __has_include("java/lang/reflect/Health.h")
#include "java/lang/reflect/Health.h"
#elif __has_include("java/net/Health.h")
#include "java/net/Health.h"
#endif


typedef struct BuildingNumberHud BuildingNumberHud;
struct BuildingNumberHud {
    NumberStringHud base;
    int32_t baseTextX;
    int32_t baseY;
    int32_t row;
    int32_t prefixLength;
    bool positionBeforeMeasurement;
};


BuildingNumberHud* BuildingNumberHud_new(const char* label, int32_t maximum, BasicHudFactory* basicHudFactory, BasicColor* basicColor, int32_t baseTextX, int32_t baseY, int32_t row, int32_t prefixLength, bool positionBeforeMeasurement);
    
void BuildingNumberHud_init(BuildingNumberHud* this, const char* label, int32_t maximum, BasicHudFactory* basicHudFactory, BasicColor* basicColor, int32_t baseTextX, int32_t baseY, int32_t row, int32_t prefixLength, bool positionBeforeMeasurement);
    
void BuildingNumberHud_updateMeasurement(BuildingNumberHud* this, Graphics* graphics);
#define BuildingNumberHud_new9 BuildingNumberHud_new
#define BuildingNumberHud_init9 BuildingNumberHud_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BuildingNumberHud_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void BuildingNumberHud_register(void);

static BuildingInfoHudPaintable* BuildingInfoHudPaintable_instance;








void BuildingInfoHudPaintable_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    BuildingInfoHudPaintable_instance = BuildingInfoHudPaintable_new();
}

void BuildingInfoHudPaintable_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BuildingInfoHudPaintable", "SelectionHudPaintable");
    java_register_method("BuildingInfoHudPaintable", "<new>", (void*) BuildingInfoHudPaintable_new);
    java_register_method("BuildingInfoHudPaintable", "updateMeasurement", (void*) BuildingInfoHudPaintable_updateMeasurement);
    java_register_method("BuildingInfoHudPaintable", "setBasicColorP", (void*) BuildingInfoHudPaintable_setBasicColorP);
    java_register_method("BuildingInfoHudPaintable", "paint", (void*) BuildingInfoHudPaintable_paint);
    java_register_method("BuildingInfoHudPaintable", "updateSelectionInfo", (void*) BuildingInfoHudPaintable_updateSelectionInfo);
    java_register_method("BuildingInfoHudPaintable", "setRtsLayer", (void*) BuildingInfoHudPaintable_setRtsLayer);
}

static void BuildingInfoHudPaintable_initFields(BuildingInfoHudPaintable* this) {
    this->logUtil = LogUtil_getInstance();
    this->HEALTH = "Health:";
    
    
    
    
    this->rtsLayer = (NullPathFindingLayer_staticInit(), NullPathFindingLayer_NULL_PATH_FINDING_LAYER);
    this->currentHealth = 0;
}


BuildingInfoHudPaintable* BuildingInfoHudPaintable_getInstance(void) {
        return (BuildingInfoHudPaintable_staticInit(), BuildingInfoHudPaintable_instance);
}


void BuildingInfoHudPaintable_init(BuildingInfoHudPaintable* this) {
    BuildingInfoHudPaintable_register();
    SelectionHudPaintable_init(&this->base);
    BuildingInfoHudPaintable_initFields(this);
        NumberStringHudFactory* numberStringHudFactory = NumberStringHudFactory_getInstance();
        NumberStringHud* productivityHud = numberStringHudFactory->NULL_NUMBER_STRING_HUD;
        NumberStringHud* efficiencyHud = numberStringHudFactory->NULL_NUMBER_STRING_HUD;
        NumberStringHud* healthHud = numberStringHudFactory->NULL_NUMBER_STRING_HUD;
        NumberStringHud* maxHealthHud = numberStringHudFactory->NULL_NUMBER_STRING_HUD;
        JAVA_TRY {
            BasicHudFactory* basicHudFactory = BasicHudFactory_getInstance();
            BasicColor* basicColor = SelectionHudPaintable_getBasicColorP((void*) this);
            int32_t textX = this->base.textX;
            int32_t y = this->base.y;
            productivityHud = BuildingNumberHud_new("Productivity:", 999, basicHudFactory, basicColor, textX, y, 1, 0, true);
            efficiencyHud = BuildingNumberHud_new("Efficiency:", 999, basicHudFactory, basicColor, textX, y, 2, 0, false);
            healthHud = BuildingNumberHud_new(this->HEALTH, 99999, basicHudFactory, basicColor, textX, y, 3, 0, true);
            maxHealthHud = BuildingNumberHud_new("/ ", 99999, basicHudFactory, basicColor, textX, y, 3, ((int32_t) strlen(this->HEALTH)) + 1, false);
        } JAVA_CATCH(Exception, e) {
            CommonStrings* commonStrings = CommonStrings_getInstance();
            LogUtil_put(this->logUtil, commonStrings->EXCEPTION, this, commonStrings->CONSTRUCTOR, e);
        } JAVA_END_TRY;
        this->productivityHud = productivityHud;
        this->efficiencyHud = efficiencyHud;
        this->healthHud = healthHud;
        this->maxHealthHud = maxHealthHud;
}

BuildingInfoHudPaintable* BuildingInfoHudPaintable_new(void) {
    BuildingInfoHudPaintable* this = java_object_alloc(sizeof(BuildingInfoHudPaintable), "BuildingInfoHudPaintable");
    BuildingInfoHudPaintable_init(this);
    return this;
}


void BuildingInfoHudPaintable_updateMeasurement(BuildingInfoHudPaintable* this, Graphics* graphics) {
        Font* font = Graphics_getFont(graphics);
        int32_t totalLength = ((int32_t) strlen(this->HEALTH)) + MathUtil_getTotalDigits(MathUtil_getInstance(), this->currentHealth);
        NumberStringHud_setX(this->maxHealthHud, this->base.textX + MyFontProcessor_defaultStringWidth(font, totalLength));
        this->base.myFontProcessor = MyFontProcessor_getInstance();
}


void BuildingInfoHudPaintable_setBasicColorP(BuildingInfoHudPaintable* this, BasicColor* basicColor) {
        SelectionHudPaintable_setBasicColorP((&this->base), basicColor);
        NumberStringHud_setBasicColorP(this->productivityHud, basicColor);
        NumberStringHud_setBasicColorP(this->efficiencyHud, basicColor);
        NumberStringHud_setBasicColorP(this->healthHud, basicColor);
        NumberStringHud_setBasicColorP(this->maxHealthHud, basicColor);
}


void BuildingInfoHudPaintable_paint(BuildingInfoHudPaintable* this, Graphics* graphics) {
        SelectionHudPaintable_paint((&this->base), graphics);
        MyFontProcessor_process(this->base.myFontProcessor, graphics);
        NumberStringHud_paint(this->productivityHud, graphics);
        NumberStringHud_paint(this->efficiencyHud, graphics);
        NumberStringHud_paint(this->healthHud, graphics);
        NumberStringHud_paint(this->maxHealthHud, graphics);
        Animation_paintXY(SelectionHudPaintable_getAnimationInterface((void*) this), graphics, this->base.imageX, this->base.y);
}


void BuildingInfoHudPaintable_updateSelectionInfo(BuildingInfoHudPaintable* this) {
        BuildingLayer* buildingLayer = ((BuildingLayer*) this->rtsLayer);
        SelectionHudPaintable_setName((void*) this, MultiPlayerGameLayer_getName(buildingLayer));
        SelectionHudPaintable_setAnimationInterface((void*) this, RTSLayer_getVerticleBuildAnimationInterface(buildingLayer));
        NumberStringHud_set(this->productivityHud, BuildingLayer_getProductivity(buildingLayer));
        NumberStringHud_set(this->efficiencyHud, BuildingLayer_getEfficiency(buildingLayer) / 100);
        this->currentHealth = Health_getHealth(RTSLayer_getHealthInterface(buildingLayer));
        NumberStringHud_set(this->healthHud, this->currentHealth);
        this->base.myFontProcessor = this->base.updateMyFontProcessor;
        NumberStringHud_set(this->maxHealthHud, Health_getMaxHealth(RTSLayer_getHealthInterface(buildingLayer)));
}


void BuildingInfoHudPaintable_setRtsLayer(BuildingInfoHudPaintable* this, PathFindingLayerInterface* rtsLayer) {
        this->rtsLayer = rtsLayer;
}


    
    

void BuildingNumberHud_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void BuildingNumberHud_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BuildingNumberHud", "NumberStringHud");
    java_register_method("BuildingNumberHud", "updateMeasurement", (void*) BuildingNumberHud_updateMeasurement);
}

static void BuildingNumberHud_initFields(BuildingNumberHud* this) {
        
        
        
        
        
}
    

    void BuildingNumberHud_init(BuildingNumberHud* this, const char* label, int32_t maximum, BasicHudFactory* basicHudFactory, BasicColor* basicColor, int32_t baseTextX, int32_t baseY, int32_t row, int32_t prefixLength, bool positionBeforeMeasurement) {
    BuildingNumberHud_register();
            NumberStringHud_init(&this->base, label, maximum, basicHudFactory->ABSOLUTE, basicHudFactory->HORIZONTAL, 0, basicColor);
            BuildingNumberHud_initFields(this);
            this->baseTextX = baseTextX;
            this->baseY = baseY;
            this->row = row;
            this->prefixLength = prefixLength;
            this->positionBeforeMeasurement = positionBeforeMeasurement;
    }

    BuildingNumberHud* BuildingNumberHud_new(const char* label, int32_t maximum, BasicHudFactory* basicHudFactory, BasicColor* basicColor, int32_t baseTextX, int32_t baseY, int32_t row, int32_t prefixLength, bool positionBeforeMeasurement) {
        BuildingNumberHud* this = java_object_alloc(sizeof(BuildingNumberHud), "BuildingNumberHud");
        BuildingNumberHud_init(this, label, maximum, basicHudFactory, basicColor, baseTextX, baseY, row, prefixLength, positionBeforeMeasurement);
        return this;
    }
    

    void BuildingNumberHud_updateMeasurement(BuildingNumberHud* this, Graphics* graphics) {
            if (!this->positionBeforeMeasurement) {
                NumberStringHud_updateMeasurement((&this->base), graphics);
            }
            Font* font = Graphics_getFont(graphics);
            this->base.updateMaxWidth = this->baseTextX + this->prefixLength * Font_getHeight(font);
            this->base.updateMaxHeight = this->baseY + this->row * Font_getHeight(font);
            if (this->positionBeforeMeasurement) {
                NumberStringHud_updateMeasurement((&this->base), graphics);
            }
    }

