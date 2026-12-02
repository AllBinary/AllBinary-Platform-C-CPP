// Generated Code Do Not Modify
#include "org/allbinary/game/input/MapSelectionGameInputProcessor.h"
#include "javax/microedition/lcdui/Canvas.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/logic/system/security/licensing/LockedFeatureNotificationUtil.h"
#include "org/allbinary/logic/system/security/licensing/LockedUtil.h"
#include "org/allbinary/game/displayable/canvas/AllBinaryGameCanvas.h"
#include "org/allbinary/game/displayable/canvas/PreGameSelectorPaintable.h"
#include "org/allbinary/game/input/event/GameKeyEventHandler.h"
#include "org/allbinary/game/input/event/GameKeyEventUtil.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/media/audio/SecondaryPlayerQueueFactory.h"
#include "org/allbinary/media/audio/SelectSound.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface.h"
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
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/PreGameScrollSelectionForm.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/PreGameScrollSelectionForm.h"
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
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/PreGameScrollSelectionForm.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/PreGameScrollSelectionForm.h"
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
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/PreGameScrollSelectionForm.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/PreGameScrollSelectionForm.h"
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


typedef struct MapSelectionRunnable MapSelectionRunnable;
struct MapSelectionRunnable {
    ABRunnable base;
    MapSelectionGameInputProcessor* inputProcessor;
};


MapSelectionRunnable* MapSelectionRunnable_new(MapSelectionGameInputProcessor* inputProcessor);
    
void MapSelectionRunnable_init(MapSelectionRunnable* this, MapSelectionGameInputProcessor* inputProcessor);
    
void MapSelectionRunnable_run(MapSelectionRunnable* this);
#define MapSelectionRunnable_new1 MapSelectionRunnable_new
#define MapSelectionRunnable_init1 MapSelectionRunnable_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void MapSelectionRunnable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void MapSelectionRunnable_register(void);









void MapSelectionGameInputProcessor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void MapSelectionGameInputProcessor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("MapSelectionGameInputProcessor", "Processor");
    java_register_method("MapSelectionGameInputProcessor", "process", (void*) MapSelectionGameInputProcessor_process);
    java_register_method("MapSelectionGameInputProcessor", "onInput", (void*) MapSelectionGameInputProcessor_onInput);
    java_register_method("MapSelectionGameInputProcessor", "processInput", (void*) MapSelectionGameInputProcessor_processInput);
    java_register_method("MapSelectionGameInputProcessor", "initInputProcessors", (void*) MapSelectionGameInputProcessor_initInputProcessors);
    java_register_method("MapSelectionGameInputProcessor", "getName", (void*) MapSelectionGameInputProcessor_getName);
    java_register_method("MapSelectionGameInputProcessor", "getPlayerGameInput", (void*) MapSelectionGameInputProcessor_getPlayerGameInput);
}

static void MapSelectionGameInputProcessor_initFields(MapSelectionGameInputProcessor* this) {
    this->logUtil = LogUtil_getInstance();
    
    
    
    this->inputTimeHelper = TimeDelayHelper_new(650);
    
    
    this->abRunnable = MapSelectionRunnable_new(this);
}


void MapSelectionGameInputProcessor_init(MapSelectionGameInputProcessor* this, AllBinaryGameCanvas* gameCanvas, MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface* raceTrackGeographicMapInterfaceFactoryInterface, PreGameSelectorPaintable* mapSelectorPaintable, int32_t lockedIndex) {
    MapSelectionGameInputProcessor_register();
    Processor_init(&this->base);
    MapSelectionGameInputProcessor_initFields(this);
        this->gameCanvas = gameCanvas;
        this->raceTrackGeographicMapInterfaceFactoryInterface = raceTrackGeographicMapInterfaceFactoryInterface;
        this->preGameSelectorPaintable = mapSelectorPaintable;
        this->playerGameInput = GameInputProcessorComposite_new("Map Selection", this);
        this->lockedIndex = lockedIndex;
}

MapSelectionGameInputProcessor* MapSelectionGameInputProcessor_new(AllBinaryGameCanvas* gameCanvas, MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface* raceTrackGeographicMapInterfaceFactoryInterface, PreGameSelectorPaintable* mapSelectorPaintable, int32_t lockedIndex) {
    MapSelectionGameInputProcessor* this = java_object_alloc(sizeof(MapSelectionGameInputProcessor), "MapSelectionGameInputProcessor");
    MapSelectionGameInputProcessor_init(this, gameCanvas, raceTrackGeographicMapInterfaceFactoryInterface, mapSelectorPaintable, lockedIndex);
    return this;
}


// throws Exception
void MapSelectionGameInputProcessor_process(MapSelectionGameInputProcessor* this) {
        PlayerGameInput_update(MapSelectionGameInputProcessor_getPlayerGameInput(this));
}


// throws Exception
void MapSelectionGameInputProcessor_onInput(MapSelectionGameInputProcessor* this, BasicArrayList* list) {
        int32_t size = BasicArrayList_size(list);
        for (int32_t index = 0; index < size; index++) {
            void* anyType = BasicArrayList_get(list, index);
            int32_t key = GameKeyEventUtil_getKey(anyType);
            if (key == (Canvas_staticInit(), Canvas_LEFT) || key == (Canvas_staticInit(), Canvas_RIGHT) || key == (Canvas_staticInit(), Canvas_UP) || key == (Canvas_staticInit(), Canvas_DOWN)) {
                if (TimeDelayHelper_isTimeTNT(this->inputTimeHelper)) {
                    SecondaryPlayerQueueFactory_add(SecondaryPlayerQueueFactory_getInstance(), SelectSound_getInstance());
                    ScrollCurrentSelectionForm_processInputKey(PreGameSelectorPaintable_getPreGameSelectionForm(this->preGameSelectorPaintable), key);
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
            BasicArrayList_clear(list);
        }
}


// throws Exception
void MapSelectionGameInputProcessor_processInput(MapSelectionGameInputProcessor* this, AllBinaryLayerManager* layerManager) {
}


void MapSelectionGameInputProcessor_initInputProcessors(MapSelectionGameInputProcessor* this) {
}


const char* MapSelectionGameInputProcessor_getName(MapSelectionGameInputProcessor* this) {
        return Processor_toString((void*) this);
}


PlayerGameInput* MapSelectionGameInputProcessor_getPlayerGameInput(MapSelectionGameInputProcessor* this) {
        return this->playerGameInput;
}


    
    

void MapSelectionRunnable_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void MapSelectionRunnable_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("MapSelectionRunnable", "ABRunnable");
    java_register_method("MapSelectionRunnable", "run", (void*) MapSelectionRunnable_run);
}

static void MapSelectionRunnable_initFields(MapSelectionRunnable* this) {
        
}
    

    void MapSelectionRunnable_init(MapSelectionRunnable* this, MapSelectionGameInputProcessor* inputProcessor) {
    MapSelectionRunnable_register();
    ABRunnable_init(&this->base);
        MapSelectionRunnable_initFields(this);
            this->inputProcessor = inputProcessor;
    }

    MapSelectionRunnable* MapSelectionRunnable_new(MapSelectionGameInputProcessor* inputProcessor) {
        MapSelectionRunnable* this = java_object_alloc(sizeof(MapSelectionRunnable), "MapSelectionRunnable");
        MapSelectionRunnable_init(this, inputProcessor);
        return this;
    }
    

    void MapSelectionRunnable_run(MapSelectionRunnable* this) {
            JAVA_TRY {
                ABRunnable_setRunning((void*) this, true);
                SecondaryPlayerQueueFactory_add(SecondaryPlayerQueueFactory_getInstance(), SelectSound_getInstance());
                int32_t track = ScrollCurrentSelectionForm_getSelectedIndex(PreGameSelectorPaintable_getPreGameSelectionForm(this->inputProcessor->preGameSelectorPaintable)) + 1;
                int32_t wave = MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface_getFirstWaveWithTrack(this->inputProcessor->raceTrackGeographicMapInterfaceFactoryInterface, track);
                JAVA_CALL(JAVA_CALL(AllBinaryGameCanvas_getLayerManager(this->inputProcessor->gameCanvas), getGameInfo), setCurrentLevel, wave);
                AllBinaryGameCanvas_buildGameInit(this->inputProcessor->gameCanvas, false);
                GameKeyEventHandler_removeListener(GameKeyEventHandler_getInstance(), MapSelectionGameInputProcessor_getPlayerGameInput(this->inputProcessor));
                ABRunnable_setRunning((void*) this, false);
            } JAVA_CATCH(Exception, e) {
                ABRunnable_setRunning((void*) this, false);
                LogUtil* logUtil = LogUtil_getInstance();
                CommonStrings* commonStrings = CommonStrings_getInstance();
                LogUtil_put(logUtil, commonStrings->EXCEPTION, this, commonStrings->RUN, e);
            } JAVA_END_TRY;
    }

