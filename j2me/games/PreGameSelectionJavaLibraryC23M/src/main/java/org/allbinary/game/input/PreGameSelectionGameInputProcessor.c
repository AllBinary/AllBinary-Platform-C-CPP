// Generated Code Do Not Modify
#include "org/allbinary/game/input/PreGameSelectionGameInputProcessor.h"
#include "javax/microedition/lcdui/Canvas.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/logic/system/security/licensing/LockedFeatureNotificationUtil.h"
#include "org/allbinary/logic/system/security/licensing/LockedUtil.h"
#include "org/allbinary/game/displayable/canvas/AllBinaryGameCanvas.h"
#include "org/allbinary/game/displayable/canvas/PreGameSelectorPaintable.h"
#include "org/allbinary/game/input/event/GameKeyEventHandler.h"
#include "org/allbinary/game/input/event/GameKeyEventUtil.h"
#include "org/allbinary/game/state/GameState.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/media/audio/SecondaryPlayerQueueFactory.h"
#include "org/allbinary/media/audio/SelectSound.h"
#include "org/allbinary/thread/ABRunnable.h"
#include "org/allbinary/thread/ThreadObjectUtil.h"
#include "org/allbinary/time/TimeDelayHelper.h"
#include "org/allbinary/game/input/GameInputProcessorInterface.h"
#include "org/allbinary/game/input/PlayerGameInputCompositeInterface.h"
#include "org/allbinary/game/input/PlayerGameInput.h"
#include "org/allbinary/game/input/GameInputProcessorComposite.h"
#if __has_include("org/allbinary/media/audio/SecondaryPlayerQueueFactory.h")
#include "org/allbinary/media/audio/SecondaryPlayerQueueFactory.h"
#endif
#if __has_include("org/allbinary/game/input/event/GameKeyEventHandler.h")
#include "org/allbinary/game/input/event/GameKeyEventHandler.h"
#endif
#if __has_include("org/allbinary/game/input/PreGameScrollSelectionForm.h")
#include "org/allbinary/game/input/PreGameScrollSelectionForm.h"
#endif
#if __has_include("javax/microedition/lcdui/PreGameScrollSelectionForm.h")
#include "javax/microedition/lcdui/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/util/PreGameScrollSelectionForm.h")
#include "org/allbinary/util/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/logic/system/security/licensing/PreGameScrollSelectionForm.h")
#include "org/allbinary/logic/system/security/licensing/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/logic/system/security/licensing/PreGameScrollSelectionForm.h")
#include "org/allbinary/logic/system/security/licensing/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/canvas/PreGameScrollSelectionForm.h")
#include "org/allbinary/canvas/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/PreGameScrollSelectionForm.h")
#include "org/allbinary/game/displayable/canvas/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/PreGameScrollSelectionForm.h")
#include "org/allbinary/game/displayable/canvas/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/input/event/PreGameScrollSelectionForm.h")
#include "org/allbinary/game/input/event/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/input/event/PreGameScrollSelectionForm.h")
#include "org/allbinary/game/input/event/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/state/PreGameScrollSelectionForm.h")
#include "org/allbinary/game/state/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/layer/PreGameScrollSelectionForm.h")
#include "org/allbinary/layer/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/PreGameScrollSelectionForm.h")
#include "org/allbinary/logic/communication/log/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/string/PreGameScrollSelectionForm.h")
#include "org/allbinary/string/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/media/audio/PreGameScrollSelectionForm.h")
#include "org/allbinary/media/audio/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/media/audio/PreGameScrollSelectionForm.h")
#include "org/allbinary/media/audio/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/thread/PreGameScrollSelectionForm.h")
#include "org/allbinary/thread/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/thread/PreGameScrollSelectionForm.h")
#include "org/allbinary/thread/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/time/PreGameScrollSelectionForm.h")
#include "org/allbinary/time/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/logic/system/security/licensing/LockedUtil.h")
#include "org/allbinary/logic/system/security/licensing/LockedUtil.h"
#endif
#if __has_include("org/allbinary/logic/system/security/licensing/LockedFeatureNotificationUtil.h")
#include "org/allbinary/logic/system/security/licensing/LockedFeatureNotificationUtil.h"
#endif
#if __has_include("org/allbinary/thread/ThreadObjectUtil.h")
#include "org/allbinary/thread/ThreadObjectUtil.h"
#endif
#if __has_include("org/allbinary/media/audio/SecondaryPlayerQueueFactory.h")
#include "org/allbinary/media/audio/SecondaryPlayerQueueFactory.h"
#endif
#if __has_include("org/allbinary/game/input/PreGameScrollSelectionForm.h")
#include "org/allbinary/game/input/PreGameScrollSelectionForm.h"
#endif
#if __has_include("javax/microedition/lcdui/PreGameScrollSelectionForm.h")
#include "javax/microedition/lcdui/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/util/PreGameScrollSelectionForm.h")
#include "org/allbinary/util/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/logic/system/security/licensing/PreGameScrollSelectionForm.h")
#include "org/allbinary/logic/system/security/licensing/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/logic/system/security/licensing/PreGameScrollSelectionForm.h")
#include "org/allbinary/logic/system/security/licensing/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/canvas/PreGameScrollSelectionForm.h")
#include "org/allbinary/canvas/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/PreGameScrollSelectionForm.h")
#include "org/allbinary/game/displayable/canvas/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/PreGameScrollSelectionForm.h")
#include "org/allbinary/game/displayable/canvas/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/input/event/PreGameScrollSelectionForm.h")
#include "org/allbinary/game/input/event/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/input/event/PreGameScrollSelectionForm.h")
#include "org/allbinary/game/input/event/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/state/PreGameScrollSelectionForm.h")
#include "org/allbinary/game/state/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/layer/PreGameScrollSelectionForm.h")
#include "org/allbinary/layer/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/PreGameScrollSelectionForm.h")
#include "org/allbinary/logic/communication/log/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/string/PreGameScrollSelectionForm.h")
#include "org/allbinary/string/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/media/audio/PreGameScrollSelectionForm.h")
#include "org/allbinary/media/audio/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/media/audio/PreGameScrollSelectionForm.h")
#include "org/allbinary/media/audio/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/thread/PreGameScrollSelectionForm.h")
#include "org/allbinary/thread/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/thread/PreGameScrollSelectionForm.h")
#include "org/allbinary/thread/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/time/PreGameScrollSelectionForm.h")
#include "org/allbinary/time/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/PreGameSelectorPaintable.h")
#include "org/allbinary/game/displayable/canvas/PreGameSelectorPaintable.h"
#endif


typedef struct PreGameSelectionRunnable PreGameSelectionRunnable;
struct PreGameSelectionRunnable {
    ABRunnable base;
    PreGameSelectionGameInputProcessor* inputProcessor;
};


PreGameSelectionRunnable* PreGameSelectionRunnable_new(PreGameSelectionGameInputProcessor* inputProcessor);
    
void PreGameSelectionRunnable_init(PreGameSelectionRunnable* this, PreGameSelectionGameInputProcessor* inputProcessor);
    
void PreGameSelectionRunnable_run(PreGameSelectionRunnable* this);
#define PreGameSelectionRunnable_new1 PreGameSelectionRunnable_new
#define PreGameSelectionRunnable_init1 PreGameSelectionRunnable_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PreGameSelectionRunnable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PreGameSelectionRunnable_register(void);










void PreGameSelectionGameInputProcessor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void PreGameSelectionGameInputProcessor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PreGameSelectionGameInputProcessor", "Processor");
    java_register_method("PreGameSelectionGameInputProcessor", "process", (void*) PreGameSelectionGameInputProcessor_process);
    java_register_method("PreGameSelectionGameInputProcessor", "onInput", (void*) PreGameSelectionGameInputProcessor_onInput);
    java_register_method("PreGameSelectionGameInputProcessor", "getPreGameSelectorPaintable", (void*) PreGameSelectionGameInputProcessor_getPreGameSelectorPaintable);
    java_register_method("PreGameSelectionGameInputProcessor", "processInput", (void*) PreGameSelectionGameInputProcessor_processInput);
    java_register_method("PreGameSelectionGameInputProcessor", "initInputProcessors", (void*) PreGameSelectionGameInputProcessor_initInputProcessors);
    java_register_method("PreGameSelectionGameInputProcessor", "getName", (void*) PreGameSelectionGameInputProcessor_getName);
    java_register_method("PreGameSelectionGameInputProcessor", "getPlayerGameInput", (void*) PreGameSelectionGameInputProcessor_getPlayerGameInput);
}

static void PreGameSelectionGameInputProcessor_initFields(PreGameSelectionGameInputProcessor* this) {
    this->logUtil = LogUtil_getInstance();
    
    
    this->inputTimeHelper = TimeDelayHelper_new(650);
    
    
    
    this->abRunnable = PreGameSelectionRunnable_new(this);
}


void PreGameSelectionGameInputProcessor_init(PreGameSelectionGameInputProcessor* this, AllBinaryGameCanvas* gameCanvas, PreGameSelectorPaintable* preGameSelectorPaintable, GameState* nextGameState, int32_t lockedIndex) {
    PreGameSelectionGameInputProcessor_register();
    Processor_init(&this->base);
    PreGameSelectionGameInputProcessor_initFields(this);
        this->gameCanvas = gameCanvas;
        this->preGameSelectorPaintable = preGameSelectorPaintable;
        this->nextGameState = nextGameState;
        this->playerGameInput = GameInputProcessorComposite_new("Pre Game Selection", this);
        this->lockedIndex = lockedIndex;
}

PreGameSelectionGameInputProcessor* PreGameSelectionGameInputProcessor_new(AllBinaryGameCanvas* gameCanvas, PreGameSelectorPaintable* preGameSelectorPaintable, GameState* nextGameState, int32_t lockedIndex) {
    PreGameSelectionGameInputProcessor* this = java_object_alloc(sizeof(PreGameSelectionGameInputProcessor), "PreGameSelectionGameInputProcessor");
    PreGameSelectionGameInputProcessor_init(this, gameCanvas, preGameSelectorPaintable, nextGameState, lockedIndex);
    return this;
}


// throws Exception
void PreGameSelectionGameInputProcessor_process(PreGameSelectionGameInputProcessor* this) {
        PlayerGameInput_update(PreGameSelectionGameInputProcessor_getPlayerGameInput(this));
}


// throws Exception
void PreGameSelectionGameInputProcessor_onInput(PreGameSelectionGameInputProcessor* this, BasicArrayList* list) {
        int32_t size = BasicArrayList_size(list);
        for (int32_t index = 0; index < size; index++) {
            void* anyType = BasicArrayList_get(list, index);
            int32_t key = GameKeyEventUtil_getKey(anyType);
            if (key == (Canvas_staticInit(), Canvas_LEFT) || key == (Canvas_staticInit(), Canvas_RIGHT) || key == (Canvas_staticInit(), Canvas_UP) || key == (Canvas_staticInit(), Canvas_DOWN)) {
                if (TimeDelayHelper_isTimeTNT(this->inputTimeHelper)) {
                    SecondaryPlayerQueueFactory_add(SecondaryPlayerQueueFactory_getInstance(), SelectSound_getInstance());
                    ScrollCurrentSelectionForm_processInputKey(PreGameSelectorPaintable_getPreGameSelectionForm(PreGameSelectionGameInputProcessor_getPreGameSelectorPaintable(this)), key);
                    break;
                }
            } else if (key == (Canvas_staticInit(), Canvas_KEY_NUM0)) {
                int32_t selectedIndex = ScrollCurrentSelectionForm_getSelectedIndex(PreGameSelectorPaintable_getPreGameSelectionForm(this->preGameSelectorPaintable));
                if (selectedIndex < this->lockedIndex || !LockedUtil_isLocked(LockedUtil_getInstance())) {
                    if (!ABRunnable_isRunning(this->abRunnable)) {
                        ABRunnable_setRunning(this->abRunnable, true);
                        ThreadObjectUtil_processThread(ThreadObjectUtil_getInstance(), this->abRunnable);
                    }
                    break;
                } else {
                    LockedFeatureNotificationUtil_fire(LockedFeatureNotificationUtil_getInstance());
                }
            }
        }
        BasicArrayList_clear(list);
}


PreGameSelectorPaintable* PreGameSelectionGameInputProcessor_getPreGameSelectorPaintable(PreGameSelectionGameInputProcessor* this) {
        return this->preGameSelectorPaintable;
}


// throws Exception
void PreGameSelectionGameInputProcessor_processInput(PreGameSelectionGameInputProcessor* this, AllBinaryLayerManager* layerManager) {
}


void PreGameSelectionGameInputProcessor_initInputProcessors(PreGameSelectionGameInputProcessor* this) {
}


const char* PreGameSelectionGameInputProcessor_getName(PreGameSelectionGameInputProcessor* this) {
        return Processor_toString((void*) this);
}


PlayerGameInput* PreGameSelectionGameInputProcessor_getPlayerGameInput(PreGameSelectionGameInputProcessor* this) {
        return this->playerGameInput;
}


    
    

void PreGameSelectionRunnable_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void PreGameSelectionRunnable_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PreGameSelectionRunnable", "ABRunnable");
    java_register_method("PreGameSelectionRunnable", "run", (void*) PreGameSelectionRunnable_run);
}

static void PreGameSelectionRunnable_initFields(PreGameSelectionRunnable* this) {
        
}
    

    void PreGameSelectionRunnable_init(PreGameSelectionRunnable* this, PreGameSelectionGameInputProcessor* inputProcessor) {
    PreGameSelectionRunnable_register();
    ABRunnable_init(&this->base);
        PreGameSelectionRunnable_initFields(this);
            this->inputProcessor = inputProcessor;
    }

    PreGameSelectionRunnable* PreGameSelectionRunnable_new(PreGameSelectionGameInputProcessor* inputProcessor) {
        PreGameSelectionRunnable* this = java_object_alloc(sizeof(PreGameSelectionRunnable), "PreGameSelectionRunnable");
        PreGameSelectionRunnable_init(this, inputProcessor);
        return this;
    }
    

    void PreGameSelectionRunnable_run(PreGameSelectionRunnable* this) {
            JAVA_TRY {
                ABRunnable_setRunning((void*) this, true);
                SecondaryPlayerQueueFactory_add(SecondaryPlayerQueueFactory_getInstance(), SelectSound_getInstance());
                AllBinaryGameCanvas_setGameState(this->inputProcessor->gameCanvas, this->inputProcessor->nextGameState);
                GameKeyEventHandler_removeListener(GameKeyEventHandler_getInstance(), PreGameSelectionGameInputProcessor_getPlayerGameInput(this->inputProcessor));
                ABRunnable_setRunning((void*) this, false);
            } JAVA_CATCH(Exception, e) {
                ABRunnable_setRunning((void*) this, false);
                LogUtil* logUtil = LogUtil_getInstance();
                CommonStrings* commonStrings = CommonStrings_getInstance();
                LogUtil_put(logUtil, commonStrings->EXCEPTION, this, commonStrings->RUN, e);
            } JAVA_END_TRY;
    }

