// Generated Code Do Not Modify
#include "org/allbinary/game/layer/AdvancedRTSLayerFormFactory.h"
#include "org/allbinary/graphics/form/item/ABCustomItem.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#include "org/allbinary/graphics/form/item/ItemArraySingletonFactoryInterface.h"
#if __has_include("org/allbinary/game/layer/RTSScrollSelectionFormFactory.h")
#include "org/allbinary/game/layer/RTSScrollSelectionFormFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayer.h")
#include "org/allbinary/game/layer/RTSLayer.h"
#endif





void AdvancedRTSLayerFormFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void AdvancedRTSLayerFormFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("AdvancedRTSLayerFormFactory", "RTSLayerFormFactory");
    java_register_method("AdvancedRTSLayerFormFactory", "getInstance", (void*) AdvancedRTSLayerFormFactory_getInstance);
}

static void AdvancedRTSLayerFormFactory_initFields(AdvancedRTSLayerFormFactory* this) {
    this->logUtil = LogUtil_getInstance();
    
}


void AdvancedRTSLayerFormFactory_init(AdvancedRTSLayerFormFactory* this, const char* label, ItemArraySingletonFactoryInterface* itemArrayFactoryInterface) {
    AdvancedRTSLayerFormFactory_register();
    RTSLayerFormFactory_init(&this->base);
    AdvancedRTSLayerFormFactory_initFields(this);
        ScrollSelectionForm* scrollSelectionForm = ScrollSelectionForm_getNullScrollSelectionForm();
        JAVA_TRY {
            ABCustomItem** items = ItemArraySingletonFactoryInterface_getItems(itemArrayFactoryInterface);
            scrollSelectionForm = RTSScrollSelectionFormFactory_getInstance(label, items);
        } JAVA_CATCH(Exception, e) {
            CommonStrings* commonStrings = CommonStrings_getInstance();
            LogUtil_put(this->logUtil, commonStrings->EXCEPTION, this, commonStrings->CONSTRUCTOR, e);
        } JAVA_END_TRY;
        this->scrollSelectionForm = scrollSelectionForm;
}

AdvancedRTSLayerFormFactory* AdvancedRTSLayerFormFactory_new(const char* label, ItemArraySingletonFactoryInterface* itemArrayFactoryInterface) {
    AdvancedRTSLayerFormFactory* this = java_object_alloc(sizeof(AdvancedRTSLayerFormFactory), "AdvancedRTSLayerFormFactory");
    AdvancedRTSLayerFormFactory_init(this, label, itemArrayFactoryInterface);
    return this;
}


ScrollSelectionForm* AdvancedRTSLayerFormFactory_getInstance(AdvancedRTSLayerFormFactory* this, RTSLayer* rtsLayer) {
        return this->scrollSelectionForm;
}

