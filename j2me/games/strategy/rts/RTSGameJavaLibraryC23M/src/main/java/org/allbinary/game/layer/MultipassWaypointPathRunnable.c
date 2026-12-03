// Generated Code Do Not Modify
#include "org/allbinary/game/layer/MultipassWaypointPathRunnable.h"
#include "org/allbinary/logic/NullUtil.h"
#include "org/allbinary/thread/ARunnable.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/pathfinding/MultipassState.h"
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingInfo.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListUtil.h"
#if __has_include("org/allbinary/game/layer/WaypointPathRunnableBase.h")
#include "org/allbinary/game/layer/WaypointPathRunnableBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointRunnableLogHelper.h")
#include "org/allbinary/game/layer/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/logic/WaypointRunnableLogHelper.h")
#include "org/allbinary/logic/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/thread/WaypointRunnableLogHelper.h")
#include "org/allbinary/thread/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/WaypointRunnableLogHelper.h")
#include "org/allbinary/logic/communication/log/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/string/WaypointRunnableLogHelper.h")
#include "org/allbinary/string/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointRunnableLogHelper.h")
#include "org/allbinary/media/graphics/geography/map/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/WaypointRunnableLogHelper.h")
#include "org/allbinary/media/graphics/geography/pathfinding/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/WaypointRunnableLogHelper.h")
#include "org/allbinary/media/graphics/geography/pathfinding/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/util/WaypointRunnableLogHelper.h")
#include "org/allbinary/util/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/util/WaypointRunnableLogHelper.h")
#include "org/allbinary/util/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointRunnableLogHelper.h")
#include "org/allbinary/game/layer/waypoint/WaypointRunnableLogHelper.h"
#endif
#if __has_include("java/util/WaypointRunnableLogHelper.h")
#include "java/util/WaypointRunnableLogHelper.h"
#elif __has_include("java/io/WaypointRunnableLogHelper.h")
#include "java/io/WaypointRunnableLogHelper.h"
#elif __has_include("java/lang/reflect/WaypointRunnableLogHelper.h")
#include "java/lang/reflect/WaypointRunnableLogHelper.h"
#elif __has_include("java/net/WaypointRunnableLogHelper.h")
#include "java/net/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBase.h")
#include "org/allbinary/game/layer/WaypointBase.h"
#endif
#if __has_include("org/allbinary/logic/WaypointBase.h")
#include "org/allbinary/logic/WaypointBase.h"
#endif
#if __has_include("org/allbinary/thread/WaypointBase.h")
#include "org/allbinary/thread/WaypointBase.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/WaypointBase.h")
#include "org/allbinary/logic/communication/log/WaypointBase.h"
#endif
#if __has_include("org/allbinary/string/WaypointBase.h")
#include "org/allbinary/string/WaypointBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/WaypointBase.h")
#include "org/allbinary/media/graphics/geography/pathfinding/WaypointBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/WaypointBase.h")
#include "org/allbinary/media/graphics/geography/pathfinding/WaypointBase.h"
#endif
#if __has_include("org/allbinary/util/WaypointBase.h")
#include "org/allbinary/util/WaypointBase.h"
#endif
#if __has_include("org/allbinary/util/WaypointBase.h")
#include "org/allbinary/util/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBase.h")
#include "org/allbinary/game/layer/WaypointBase.h"
#endif
#if __has_include("org/allbinary/logic/WaypointBase.h")
#include "org/allbinary/logic/WaypointBase.h"
#endif
#if __has_include("org/allbinary/thread/WaypointBase.h")
#include "org/allbinary/thread/WaypointBase.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/WaypointBase.h")
#include "org/allbinary/logic/communication/log/WaypointBase.h"
#endif
#if __has_include("org/allbinary/string/WaypointBase.h")
#include "org/allbinary/string/WaypointBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/WaypointBase.h")
#include "org/allbinary/media/graphics/geography/pathfinding/WaypointBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/WaypointBase.h")
#include "org/allbinary/media/graphics/geography/pathfinding/WaypointBase.h"
#endif
#if __has_include("org/allbinary/util/WaypointBase.h")
#include "org/allbinary/util/WaypointBase.h"
#endif
#if __has_include("org/allbinary/util/WaypointBase.h")
#include "org/allbinary/util/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBase.h")
#include "org/allbinary/game/layer/WaypointBase.h"
#endif
#if __has_include("org/allbinary/logic/WaypointBase.h")
#include "org/allbinary/logic/WaypointBase.h"
#endif
#if __has_include("org/allbinary/thread/WaypointBase.h")
#include "org/allbinary/thread/WaypointBase.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/WaypointBase.h")
#include "org/allbinary/logic/communication/log/WaypointBase.h"
#endif
#if __has_include("org/allbinary/string/WaypointBase.h")
#include "org/allbinary/string/WaypointBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/WaypointBase.h")
#include "org/allbinary/media/graphics/geography/pathfinding/WaypointBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/WaypointBase.h")
#include "org/allbinary/media/graphics/geography/pathfinding/WaypointBase.h"
#endif
#if __has_include("org/allbinary/util/WaypointBase.h")
#include "org/allbinary/util/WaypointBase.h"
#endif
#if __has_include("org/allbinary/util/WaypointBase.h")
#include "org/allbinary/util/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointRunnableLogHelper.h")
#include "org/allbinary/game/layer/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/logic/WaypointRunnableLogHelper.h")
#include "org/allbinary/logic/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/thread/WaypointRunnableLogHelper.h")
#include "org/allbinary/thread/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/WaypointRunnableLogHelper.h")
#include "org/allbinary/logic/communication/log/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/string/WaypointRunnableLogHelper.h")
#include "org/allbinary/string/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointRunnableLogHelper.h")
#include "org/allbinary/media/graphics/geography/map/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/WaypointRunnableLogHelper.h")
#include "org/allbinary/media/graphics/geography/pathfinding/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/WaypointRunnableLogHelper.h")
#include "org/allbinary/media/graphics/geography/pathfinding/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/util/WaypointRunnableLogHelper.h")
#include "org/allbinary/util/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/util/WaypointRunnableLogHelper.h")
#include "org/allbinary/util/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointRunnableLogHelper.h")
#include "org/allbinary/game/layer/waypoint/WaypointRunnableLogHelper.h"
#endif
#if __has_include("java/util/WaypointRunnableLogHelper.h")
#include "java/util/WaypointRunnableLogHelper.h"
#elif __has_include("java/io/WaypointRunnableLogHelper.h")
#include "java/io/WaypointRunnableLogHelper.h"
#elif __has_include("java/lang/reflect/WaypointRunnableLogHelper.h")
#include "java/lang/reflect/WaypointRunnableLogHelper.h"
#elif __has_include("java/net/WaypointRunnableLogHelper.h")
#include "java/net/WaypointRunnableLogHelper.h"
#endif

// Java anonymous class new ARunnable() { ... }
typedef struct MultipassWaypointPathRunnable_Anon1 MultipassWaypointPathRunnable_Anon1;
static void* MultipassWaypointPathRunnable_Anon1_alloc(void* outer_this);
static void* MultipassWaypointPathRunnable_Anon1_initFields(void* java_self);


typedef struct FirstRunnable FirstRunnable;
struct FirstRunnable {
    ARunnable base;
    MultipassWaypointPathRunnable* multipassWaypointPathRunnable;
    void* outer_this;
};


FirstRunnable* FirstRunnable_new(MultipassWaypointPathRunnable* multipassWaypointPathRunnable);
    
void FirstRunnable_init(FirstRunnable* this, MultipassWaypointPathRunnable* multipassWaypointPathRunnable);
    
void FirstRunnable_run(FirstRunnable* this);
#define FirstRunnable_new1 FirstRunnable_new
#define FirstRunnable_init1 FirstRunnable_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void FirstRunnable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void FirstRunnable_register(void);

//    private boolean first = true;
typedef struct SecondRunnable SecondRunnable;
struct SecondRunnable {
    ARunnable base;
    MultipassWaypointPathRunnable* multipassWaypointPathRunnable;
    void* outer_this;
};


SecondRunnable* SecondRunnable_new(MultipassWaypointPathRunnable* multipassWaypointPathRunnable);
    
void SecondRunnable_init(SecondRunnable* this, MultipassWaypointPathRunnable* multipassWaypointPathRunnable);
    
void SecondRunnable_run(SecondRunnable* this);
#define SecondRunnable_new1 SecondRunnable_new
#define SecondRunnable_init1 SecondRunnable_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void SecondRunnable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void SecondRunnable_register(void);

typedef struct EndRunnable EndRunnable;
struct EndRunnable {
    ARunnable base;
    MultipassWaypointPathRunnable* multipassWaypointPathRunnable;
    void* outer_this;
};


EndRunnable* EndRunnable_new(MultipassWaypointPathRunnable* multipassWaypointPathRunnable);
    
void EndRunnable_init(EndRunnable* this, MultipassWaypointPathRunnable* multipassWaypointPathRunnable);
    
void EndRunnable_run(EndRunnable* this);
#define EndRunnable_new1 EndRunnable_new
#define EndRunnable_init1 EndRunnable_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void EndRunnable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void EndRunnable_register(void);





static void MultipassWaypointPathRunnable_reset2(MultipassWaypointPathRunnable* this);

static void MultipassWaypointPathRunnable_finish(MultipassWaypointPathRunnable* this);



static void MultipassWaypointPathRunnable_processFirstRunnable(MultipassWaypointPathRunnable* this);

static void MultipassWaypointPathRunnable_processSecondRunnable(MultipassWaypointPathRunnable* this);

static void MultipassWaypointPathRunnable_processEndRunnable(MultipassWaypointPathRunnable* this);

void MultipassWaypointPathRunnable_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void MultipassWaypointPathRunnable_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("MultipassWaypointPathRunnable", "WaypointPathRunnableBase");
    java_register_method("MultipassWaypointPathRunnable", "<new>", (void*) MultipassWaypointPathRunnable_new);
    java_register_method("MultipassWaypointPathRunnable", "setRunning", (void*) MultipassWaypointPathRunnable_setRunning);
    java_register_method("MultipassWaypointPathRunnable", "run", (void*) MultipassWaypointPathRunnable_run);
    java_register_method("MultipassWaypointPathRunnable", "reset2", (void*) MultipassWaypointPathRunnable_reset2);
    java_register_method("MultipassWaypointPathRunnable", "finish", (void*) MultipassWaypointPathRunnable_finish);
    java_register_method("MultipassWaypointPathRunnable", "isDone", (void*) MultipassWaypointPathRunnable_isDone);
    java_register_method("MultipassWaypointPathRunnable", "reset", (void*) MultipassWaypointPathRunnable_reset);
    java_register_method("MultipassWaypointPathRunnable", "processFirstRunnable", (void*) MultipassWaypointPathRunnable_processFirstRunnable);
    java_register_method("MultipassWaypointPathRunnable", "processSecondRunnable", (void*) MultipassWaypointPathRunnable_processSecondRunnable);
    java_register_method("MultipassWaypointPathRunnable", "processEndRunnable", (void*) MultipassWaypointPathRunnable_processEndRunnable);
}

static void MultipassWaypointPathRunnable_initFields(MultipassWaypointPathRunnable* this) {
    this->logUtil = LogUtil_getInstance();
    this->basicArrayListUtil = BasicArrayListUtil_getInstance();
    this->multipassState = MultipassState_new();
    this->done = false;
    this->list = BasicArrayListUtil_getImmutableInstance(this->basicArrayListUtil);
    this->pathFindingInfo = NullUtil_getInstance()->NULL_OBJECT;
    this->FIRST_RUNNABLE = JAVA_WITH_OUTER(this, FirstRunnable_new, this);
    this->SECOND_RUNNABLE = JAVA_WITH_OUTER(this, SecondRunnable_new, this);
    this->END_RUNNABLE = JAVA_WITH_OUTER(this, EndRunnable_new, this);
    this->ALREADY_ENDED_RUNNABLE = ({ void* java_anon_new = MultipassWaypointPathRunnable_Anon1_alloc(this); ARunnable_init((ARunnable*) java_anon_new); MultipassWaypointPathRunnable_Anon1_initFields(java_anon_new); });
    this->currentPassRunnable = this->FIRST_RUNNABLE;
}


void MultipassWaypointPathRunnable_init(MultipassWaypointPathRunnable* this) {
    MultipassWaypointPathRunnable_register();
    WaypointPathRunnableBase_init(&this->base);
    MultipassWaypointPathRunnable_initFields(this);
}

MultipassWaypointPathRunnable* MultipassWaypointPathRunnable_new(void) {
    MultipassWaypointPathRunnable* this = java_object_alloc(sizeof(MultipassWaypointPathRunnable), "MultipassWaypointPathRunnable");
    MultipassWaypointPathRunnable_init(this);
    return this;
}


void MultipassWaypointPathRunnable_setRunning(MultipassWaypointPathRunnable* this, bool isRunning) {
        this->base.runningP = isRunning;
        if (this->base.runningP) {
            MultipassWaypointPathRunnable_reset(this);
            this->done = false;
        }
}


void MultipassWaypointPathRunnable_run(MultipassWaypointPathRunnable* this) {
        LogUtil* logUtil = LogUtil_getInstance();
        JAVA_TRY {
            Runnable_run(this->currentPassRunnable);
        } JAVA_CATCH(Exception, e) {
            CommonStrings* commonStrings = CommonStrings_getInstance();
            LogUtil_put(logUtil, commonStrings->EXCEPTION, this, commonStrings->RUN, e);
            MultipassWaypointPathRunnable_setRunning(this, false);
        } JAVA_END_TRY;
}


static void MultipassWaypointPathRunnable_reset2(MultipassWaypointPathRunnable* this) {
        this->multipassState->step = 0;
        this->multipassState->iteration = 0;
        this->multipassState->iteration2 = 0;
        this->pathFindingInfo = NullUtil_getInstance()->NULL_OBJECT;
}


static void MultipassWaypointPathRunnable_finish(MultipassWaypointPathRunnable* this) {
        MultipassWaypointPathRunnable_reset2(this);
        this->currentPassRunnable = this->ALREADY_ENDED_RUNNABLE;
        this->done = true;
}


bool MultipassWaypointPathRunnable_isDone(MultipassWaypointPathRunnable* this) {
        return this->done;
}


void MultipassWaypointPathRunnable_reset(MultipassWaypointPathRunnable* this) {
        MultipassWaypointPathRunnable_reset2(this);
        this->currentPassRunnable = this->FIRST_RUNNABLE;
        this->done = false;
}


static void MultipassWaypointPathRunnable_processFirstRunnable(MultipassWaypointPathRunnable* this) {
        JAVA_TRY {
            WaypointRunnableLogHelper_start(WaypointLayerInterface_getWaypointRunnableLogHelper(this->base.pathFindingLayer), this->base.pathFindingLayer);
            MultipassWaypointPathRunnable_reset2(this);
            GeographicMapCellPosition* geographicMapCellPosition = WaypointLayerInterface_getCurrentGeographicMapCellPosition(this->base.pathFindingLayer);
            if (geographicMapCellPosition == nullptr) {
                java_throw(java_exception_new("Exception", "Should never be running here"));
            }
            this->pathFindingInfo = WaypointBase_getPathFindingInfo(WaypointBehaviorBase_getWaypoint(WaypointLayerInterface_getWaypointBehavior(this->base.targetPathFindingLayer)), geographicMapCellPosition);
            PathFindingInfo* localPathFindingInfo = ((PathFindingInfo*) this->pathFindingInfo);
            this->list = WaypointBase_getPathsList(WaypointBehaviorBase_getWaypoint(WaypointLayerInterface_getWaypointBehavior(this->base.targetPathFindingLayer)), geographicMapCellPosition, localPathFindingInfo, this->multipassState);
            if (this->list != BasicArrayListUtil_getImmutableInstance(this->basicArrayListUtil)) {
                Runnable_run(this->END_RUNNABLE);
            } else {
                this->currentPassRunnable = this->SECOND_RUNNABLE;
            }
        } JAVA_CATCH(Exception, e) {
            CommonStrings* commonStrings = CommonStrings_getInstance();
            LogUtil_put(this->logUtil, commonStrings->EXCEPTION, this, commonStrings->RUN, e);
            MultipassWaypointPathRunnable_setRunning(this, false);
            MultipassWaypointPathRunnable_finish(this);
        } JAVA_END_TRY;
}


static void MultipassWaypointPathRunnable_processSecondRunnable(MultipassWaypointPathRunnable* this) {
        JAVA_TRY {
            GeographicMapCellPosition* geographicMapCellPosition = WaypointLayerInterface_getCurrentGeographicMapCellPosition(this->base.pathFindingLayer);
            PathFindingInfo* localPathFindingInfo = ((PathFindingInfo*) this->pathFindingInfo);
            this->list = WaypointBase_getPathsList(WaypointBehaviorBase_getWaypoint(WaypointLayerInterface_getWaypointBehavior(this->base.targetPathFindingLayer)), geographicMapCellPosition, localPathFindingInfo, this->multipassState);
            if (this->list != BasicArrayListUtil_getImmutableInstance(this->basicArrayListUtil)) {
                Runnable_run(this->END_RUNNABLE);
            }
        } JAVA_CATCH(Exception, e) {
            CommonStrings* commonStrings = CommonStrings_getInstance();
            LogUtil_put(this->logUtil, commonStrings->EXCEPTION, this, commonStrings->RUN, e);
            MultipassWaypointPathRunnable_setRunning(this, false);
            MultipassWaypointPathRunnable_finish(this);
        } JAVA_END_TRY;
}


static void MultipassWaypointPathRunnable_processEndRunnable(MultipassWaypointPathRunnable* this) {
        JAVA_TRY {
            WaypointBehaviorBase* waypointBehavior = WaypointLayerInterface_getWaypointBehavior(this->base.pathFindingLayer);
            WaypointBehaviorBase_setWaypointPathsList(waypointBehavior, this->list);
            WaypointRunnableLogHelper_end(WaypointLayerInterface_getWaypointRunnableLogHelper(this->base.pathFindingLayer), this->base.pathFindingLayer);
        } JAVA_CATCH(Exception, e) {
            CommonStrings* commonStrings = CommonStrings_getInstance();
            LogUtil_put(this->logUtil, commonStrings->EXCEPTION, this, commonStrings->RUN, e);
            MultipassWaypointPathRunnable_setRunning(this, false);
        } JAVA_END_TRY;
        MultipassWaypointPathRunnable_finish(this);
}


    
    

void FirstRunnable_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void FirstRunnable_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("FirstRunnable", "ARunnable");
    java_register_method("FirstRunnable", "run", (void*) FirstRunnable_run);
}

static void FirstRunnable_initFields(FirstRunnable* this) {
        
}
    

    void FirstRunnable_init(FirstRunnable* this, MultipassWaypointPathRunnable* multipassWaypointPathRunnable) {
    FirstRunnable_register();
    this->outer_this = java_outer_take();
    ARunnable_init(&this->base);
        FirstRunnable_initFields(this);
            this->multipassWaypointPathRunnable = multipassWaypointPathRunnable;
    }

    FirstRunnable* FirstRunnable_new(MultipassWaypointPathRunnable* multipassWaypointPathRunnable) {
        FirstRunnable* this = java_object_alloc(sizeof(FirstRunnable), "FirstRunnable");
        FirstRunnable_init(this, multipassWaypointPathRunnable);
        return this;
    }
    

    void FirstRunnable_run(FirstRunnable* this) {
            MultipassWaypointPathRunnable_processFirstRunnable(this->multipassWaypointPathRunnable);
    }


    
    

void SecondRunnable_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void SecondRunnable_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SecondRunnable", "ARunnable");
    java_register_method("SecondRunnable", "run", (void*) SecondRunnable_run);
}

static void SecondRunnable_initFields(SecondRunnable* this) {
        
}
    

    void SecondRunnable_init(SecondRunnable* this, MultipassWaypointPathRunnable* multipassWaypointPathRunnable) {
    SecondRunnable_register();
    this->outer_this = java_outer_take();
    ARunnable_init(&this->base);
        SecondRunnable_initFields(this);
            this->multipassWaypointPathRunnable = multipassWaypointPathRunnable;
    }

    SecondRunnable* SecondRunnable_new(MultipassWaypointPathRunnable* multipassWaypointPathRunnable) {
        SecondRunnable* this = java_object_alloc(sizeof(SecondRunnable), "SecondRunnable");
        SecondRunnable_init(this, multipassWaypointPathRunnable);
        return this;
    }
    

    void SecondRunnable_run(SecondRunnable* this) {
            MultipassWaypointPathRunnable_processSecondRunnable(this->multipassWaypointPathRunnable);
    }


    
    

void EndRunnable_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void EndRunnable_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("EndRunnable", "ARunnable");
    java_register_method("EndRunnable", "run", (void*) EndRunnable_run);
}

static void EndRunnable_initFields(EndRunnable* this) {
        
}
    

    void EndRunnable_init(EndRunnable* this, MultipassWaypointPathRunnable* multipassWaypointPathRunnable) {
    EndRunnable_register();
    this->outer_this = java_outer_take();
    ARunnable_init(&this->base);
        EndRunnable_initFields(this);
            this->multipassWaypointPathRunnable = multipassWaypointPathRunnable;
    }

    EndRunnable* EndRunnable_new(MultipassWaypointPathRunnable* multipassWaypointPathRunnable) {
        EndRunnable* this = java_object_alloc(sizeof(EndRunnable), "EndRunnable");
        EndRunnable_init(this, multipassWaypointPathRunnable);
        return this;
    }
    

    void EndRunnable_run(EndRunnable* this) {
            MultipassWaypointPathRunnable_processEndRunnable(this->multipassWaypointPathRunnable);
    }

struct MultipassWaypointPathRunnable_Anon1 {
    ARunnable base;
    void* outer_this;
};

static void MultipassWaypointPathRunnable_Anon1_run(void* java_self);

static void MultipassWaypointPathRunnable_Anon1_run(void* java_self) {
    MultipassWaypointPathRunnable_Anon1* java_anon = java_self;
    (void) java_anon;
    MultipassWaypointPathRunnable* this = java_anon->outer_this;
    (void) this;
            java_throw(java_exception_new("RuntimeException", ""));
}

static void MultipassWaypointPathRunnable_Anon1_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("MultipassWaypointPathRunnable_Anon1", "ARunnable");
    java_register_method("MultipassWaypointPathRunnable_Anon1", "run", (void*) MultipassWaypointPathRunnable_Anon1_run);
}

static void* MultipassWaypointPathRunnable_Anon1_alloc(void* outer_this) {
    MultipassWaypointPathRunnable_Anon1_register();
    MultipassWaypointPathRunnable_Anon1* java_anon = java_object_alloc(sizeof(MultipassWaypointPathRunnable_Anon1), "MultipassWaypointPathRunnable_Anon1");
    java_anon->outer_this = outer_this;
    return java_anon;
}

static void* MultipassWaypointPathRunnable_Anon1_initFields(void* java_self) {
    MultipassWaypointPathRunnable_Anon1* java_anon = java_self;
    (void) java_anon;
    MultipassWaypointPathRunnable* this = java_anon->outer_this;
    (void) this;
    return java_anon;
}

