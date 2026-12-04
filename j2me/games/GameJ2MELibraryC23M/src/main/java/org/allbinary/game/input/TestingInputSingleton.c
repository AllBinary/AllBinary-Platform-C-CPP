// Generated Code Do Not Modify
#include "org/allbinary/game/input/TestingInputSingleton.h"
#include "javax/microedition/lcdui/Canvas.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/game/input/event/GameKeyEvent.h"
#include "org/allbinary/graphics/RectangleFactory.h"
#include "org/allbinary/graphics/paint/NullPaintable.h"
#include "org/allbinary/graphics/paint/PaintableInterface.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/logic/string/StringUtil.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/view/ViewPosition.h"
#if __has_include("org/allbinary/game/input/GameInputInterface.h")
#include "org/allbinary/game/input/GameInputInterface.h"
#endif
#if __has_include("org/allbinary/game/input/GameInputProcessor.h")
#include "org/allbinary/game/input/GameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/InputFactory.h")
#include "org/allbinary/game/input/InputFactory.h"
#endif
#if __has_include("org/allbinary/game/input/GameInputProcessorUtil.h")
#include "org/allbinary/game/input/GameInputProcessorUtil.h"
#endif
#if __has_include("org/allbinary/game/input/TestInputInterface.h")
#include "org/allbinary/game/input/TestInputInterface.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

// Java anonymous class new GameInputProcessor() { ... }
typedef struct TestingInputSingleton_Anon1 TestingInputSingleton_Anon1;
static void* TestingInputSingleton_Anon1_alloc(void* outer_this, TestInputInterface* testInputInterface);
static void* TestingInputSingleton_Anon1_initFields(void* java_self);

// Java anonymous class new GameInputProcessor() { ... }
typedef struct TestingInputSingleton_Anon2 TestingInputSingleton_Anon2;
static void* TestingInputSingleton_Anon2_alloc(void* outer_this, TestInputInterface* testInputInterface);
static void* TestingInputSingleton_Anon2_initFields(void* java_self);

// Java anonymous class new GameInputProcessor() { ... }
typedef struct TestingInputSingleton_Anon3 TestingInputSingleton_Anon3;
static void* TestingInputSingleton_Anon3_alloc(void* outer_this, TestInputInterface* testInputInterface);
static void* TestingInputSingleton_Anon3_initFields(void* java_self);

// Java anonymous class new GameInputProcessor() { ... }
typedef struct TestingInputSingleton_Anon4 TestingInputSingleton_Anon4;
static void* TestingInputSingleton_Anon4_alloc(void* outer_this, TestInputInterface* testInputInterface);
static void* TestingInputSingleton_Anon4_initFields(void* java_self);

// Java anonymous class new GameInputProcessor() { ... }
typedef struct TestingInputSingleton_Anon5 TestingInputSingleton_Anon5;
static void* TestingInputSingleton_Anon5_alloc(void* outer_this, TestInputInterface* testInputInterface);
static void* TestingInputSingleton_Anon5_initFields(void* java_self);

// Java anonymous class new GameInputProcessor() { ... }
typedef struct TestingInputSingleton_Anon6 TestingInputSingleton_Anon6;
static void* TestingInputSingleton_Anon6_alloc(void* outer_this, TestInputInterface* testInputInterface);
static void* TestingInputSingleton_Anon6_initFields(void* java_self);


static TestingInputSingleton* TestingInputSingleton_instance;









void TestingInputSingleton_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    TestingInputSingleton_instance = TestingInputSingleton_new();
}

void TestingInputSingleton_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TestingInputSingleton", "AllBinaryGameLayer");
    java_register_method("TestingInputSingleton", "<new>", (void*) TestingInputSingleton_new);
    java_register_method("TestingInputSingleton", "initInputProcessors", (void*) TestingInputSingleton_initInputProcessors);
    java_register_method("TestingInputSingleton", "initInputProcessorsForTestInput", (void*) TestingInputSingleton_initInputProcessorsForTestInput);
    java_register_method("TestingInputSingleton", "processInputList", (void*) TestingInputSingleton_processInputList);
    java_register_method("TestingInputSingleton", "processInput", (void*) TestingInputSingleton_processInput);
    java_register_method("TestingInputSingleton", "paint", (void*) TestingInputSingleton_paint);
    java_register_method("TestingInputSingleton", "implmentsGameInputInterface", (void*) TestingInputSingleton_implmentsGameInputInterface);
}

static void TestingInputSingleton_initFields(TestingInputSingleton* this) {
    this->inputProcessorArray = ((GameInputProcessor**) java_array_new(sizeof(GameInputProcessor*), InputFactory_getInstance()->MAX));
    this->testInputPaintable = NullPaintable_getInstance();
}


TestingInputSingleton* TestingInputSingleton_getInstance(void) {
        return (TestingInputSingleton_staticInit(), TestingInputSingleton_instance);
}


void TestingInputSingleton_init(TestingInputSingleton* this) {
    TestingInputSingleton_register();
        AllBinaryGameLayer_init(&this->base, StringUtil_getInstance()->EMPTY_STRING, (RectangleFactory_staticInit(), RectangleFactory_SINGLETON), ViewPosition_getInstanceD());
        TestingInputSingleton_initFields(this);
        GameInputProcessorUtil_initMethod(this->inputProcessorArray);
}

TestingInputSingleton* TestingInputSingleton_new(void) {
    TestingInputSingleton* this = java_object_alloc(sizeof(TestingInputSingleton), "TestingInputSingleton");
    TestingInputSingleton_init(this);
    return this;
}


void TestingInputSingleton_initInputProcessors(TestingInputSingleton* this) {
}


void TestingInputSingleton_initInputProcessorsForTestInput(TestingInputSingleton* this, TestInputInterface* aTestInputInterface) {
        TestInputInterface* testInputInterface = aTestInputInterface;
        this->testInputPaintable = testInputInterface;
        this->inputProcessorArray[(Canvas_staticInit(), Canvas_UP)] = ({ void* java_anon_new = TestingInputSingleton_Anon1_alloc(this, testInputInterface); GameInputProcessor_init((GameInputProcessor*) java_anon_new); TestingInputSingleton_Anon1_initFields(java_anon_new); });
        this->inputProcessorArray[(Canvas_staticInit(), Canvas_DOWN)] = ({ void* java_anon_new = TestingInputSingleton_Anon2_alloc(this, testInputInterface); GameInputProcessor_init((GameInputProcessor*) java_anon_new); TestingInputSingleton_Anon2_initFields(java_anon_new); });
        this->inputProcessorArray[(Canvas_staticInit(), Canvas_LEFT)] = ({ void* java_anon_new = TestingInputSingleton_Anon3_alloc(this, testInputInterface); GameInputProcessor_init((GameInputProcessor*) java_anon_new); TestingInputSingleton_Anon3_initFields(java_anon_new); });
        this->inputProcessorArray[(Canvas_staticInit(), Canvas_RIGHT)] = ({ void* java_anon_new = TestingInputSingleton_Anon4_alloc(this, testInputInterface); GameInputProcessor_init((GameInputProcessor*) java_anon_new); TestingInputSingleton_Anon4_initFields(java_anon_new); });
        this->inputProcessorArray[(Canvas_staticInit(), Canvas_KEY_NUM7)] = ({ void* java_anon_new = TestingInputSingleton_Anon5_alloc(this, testInputInterface); GameInputProcessor_init((GameInputProcessor*) java_anon_new); TestingInputSingleton_Anon5_initFields(java_anon_new); });
        this->inputProcessorArray[(Canvas_staticInit(), Canvas_KEY_NUM9)] = ({ void* java_anon_new = TestingInputSingleton_Anon6_alloc(this, testInputInterface); GameInputProcessor_init((GameInputProcessor*) java_anon_new); TestingInputSingleton_Anon6_initFields(java_anon_new); });
        GameInputProcessorUtil_initMethod(this->inputProcessorArray);
}


// throws Exception
// synchronized
void TestingInputSingleton_processInputList(TestingInputSingleton* this, AllBinaryLayerManager* allbinaryLayerManager, BasicArrayList* list) {
        int32_t key = 0;
        GameKeyEvent* gameKeyEvent = nullptr;
        int32_t size = BasicArrayList_size(list);
        for (int32_t index = 0; index < size; index++) {
            gameKeyEvent = (((GameKeyEvent*) list->objectArray[index]));
            key = GameKeyEvent_getKey(gameKeyEvent);
            GameInputProcessor_processEvent(this->inputProcessorArray[key], allbinaryLayerManager, (GameKeyEvent_staticInit(), GameKeyEvent_NONE));
        }
}


// throws Exception
// synchronized
void TestingInputSingleton_processInput(TestingInputSingleton* this, AllBinaryLayerManager* allbinaryLayerManager) {
        TestingInputSingleton_processInputList(this, allbinaryLayerManager, AllBinaryGameLayer_getGameKeyEventList((void*) this));
        BasicArrayList_clear(AllBinaryGameLayer_getGameKeyEventList((void*) this));
}


void TestingInputSingleton_paint(TestingInputSingleton* this, Graphics* graphics) {
        PaintableInterface_paint(this->testInputPaintable, graphics);
}


bool TestingInputSingleton_implmentsGameInputInterface(TestingInputSingleton* this) {
        return true;
}

struct TestingInputSingleton_Anon1 {
    GameInputProcessor base;
    void* outer_this;
    TestInputInterface* testInputInterface;
};

struct TestingInputSingleton_Anon2 {
    GameInputProcessor base;
    void* outer_this;
    TestInputInterface* testInputInterface;
};

struct TestingInputSingleton_Anon3 {
    GameInputProcessor base;
    void* outer_this;
    TestInputInterface* testInputInterface;
};

struct TestingInputSingleton_Anon4 {
    GameInputProcessor base;
    void* outer_this;
    TestInputInterface* testInputInterface;
};

struct TestingInputSingleton_Anon5 {
    GameInputProcessor base;
    void* outer_this;
    TestInputInterface* testInputInterface;
};

struct TestingInputSingleton_Anon6 {
    GameInputProcessor base;
    void* outer_this;
    TestInputInterface* testInputInterface;
};

static void TestingInputSingleton_Anon1_processEvent(void* java_self, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent);
static void TestingInputSingleton_Anon2_processEvent(void* java_self, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent);
static void TestingInputSingleton_Anon3_processEvent(void* java_self, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent);
static void TestingInputSingleton_Anon4_processEvent(void* java_self, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent);
static void TestingInputSingleton_Anon5_processEvent(void* java_self, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent);
static void TestingInputSingleton_Anon6_processEvent(void* java_self, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent);

static void TestingInputSingleton_Anon1_processEvent(void* java_self, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent) {
    TestingInputSingleton_Anon1* java_anon = java_self;
    (void) java_anon;
    TestingInputSingleton* this = java_anon->outer_this;
    (void) this;
    TestInputInterface* testInputInterface = java_anon->testInputInterface;
    (void) testInputInterface;
                TestInputInterface_up(testInputInterface);
}

static void TestingInputSingleton_Anon1_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TestingInputSingleton_Anon1", "GameInputProcessor");
    java_register_method("TestingInputSingleton_Anon1", "processEvent", (void*) TestingInputSingleton_Anon1_processEvent);
}

static void* TestingInputSingleton_Anon1_alloc(void* outer_this, TestInputInterface* testInputInterface) {
    TestingInputSingleton_Anon1_register();
    TestingInputSingleton_Anon1* java_anon = java_object_alloc(sizeof(TestingInputSingleton_Anon1), "TestingInputSingleton_Anon1");
    java_anon->outer_this = outer_this;
    java_anon->testInputInterface = testInputInterface;
    return java_anon;
}

static void* TestingInputSingleton_Anon1_initFields(void* java_self) {
    TestingInputSingleton_Anon1* java_anon = java_self;
    (void) java_anon;
    TestingInputSingleton* this = java_anon->outer_this;
    (void) this;
    TestInputInterface* testInputInterface = java_anon->testInputInterface;
    (void) testInputInterface;
    return java_anon;
}


static void TestingInputSingleton_Anon2_processEvent(void* java_self, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent) {
    TestingInputSingleton_Anon2* java_anon = java_self;
    (void) java_anon;
    TestingInputSingleton* this = java_anon->outer_this;
    (void) this;
    TestInputInterface* testInputInterface = java_anon->testInputInterface;
    (void) testInputInterface;
                TestInputInterface_down(testInputInterface);
}

static void TestingInputSingleton_Anon2_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TestingInputSingleton_Anon2", "GameInputProcessor");
    java_register_method("TestingInputSingleton_Anon2", "processEvent", (void*) TestingInputSingleton_Anon2_processEvent);
}

static void* TestingInputSingleton_Anon2_alloc(void* outer_this, TestInputInterface* testInputInterface) {
    TestingInputSingleton_Anon2_register();
    TestingInputSingleton_Anon2* java_anon = java_object_alloc(sizeof(TestingInputSingleton_Anon2), "TestingInputSingleton_Anon2");
    java_anon->outer_this = outer_this;
    java_anon->testInputInterface = testInputInterface;
    return java_anon;
}

static void* TestingInputSingleton_Anon2_initFields(void* java_self) {
    TestingInputSingleton_Anon2* java_anon = java_self;
    (void) java_anon;
    TestingInputSingleton* this = java_anon->outer_this;
    (void) this;
    TestInputInterface* testInputInterface = java_anon->testInputInterface;
    (void) testInputInterface;
    return java_anon;
}


static void TestingInputSingleton_Anon3_processEvent(void* java_self, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent) {
    TestingInputSingleton_Anon3* java_anon = java_self;
    (void) java_anon;
    TestingInputSingleton* this = java_anon->outer_this;
    (void) this;
    TestInputInterface* testInputInterface = java_anon->testInputInterface;
    (void) testInputInterface;
                TestInputInterface_left(testInputInterface);
}

static void TestingInputSingleton_Anon3_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TestingInputSingleton_Anon3", "GameInputProcessor");
    java_register_method("TestingInputSingleton_Anon3", "processEvent", (void*) TestingInputSingleton_Anon3_processEvent);
}

static void* TestingInputSingleton_Anon3_alloc(void* outer_this, TestInputInterface* testInputInterface) {
    TestingInputSingleton_Anon3_register();
    TestingInputSingleton_Anon3* java_anon = java_object_alloc(sizeof(TestingInputSingleton_Anon3), "TestingInputSingleton_Anon3");
    java_anon->outer_this = outer_this;
    java_anon->testInputInterface = testInputInterface;
    return java_anon;
}

static void* TestingInputSingleton_Anon3_initFields(void* java_self) {
    TestingInputSingleton_Anon3* java_anon = java_self;
    (void) java_anon;
    TestingInputSingleton* this = java_anon->outer_this;
    (void) this;
    TestInputInterface* testInputInterface = java_anon->testInputInterface;
    (void) testInputInterface;
    return java_anon;
}


static void TestingInputSingleton_Anon4_processEvent(void* java_self, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent) {
    TestingInputSingleton_Anon4* java_anon = java_self;
    (void) java_anon;
    TestingInputSingleton* this = java_anon->outer_this;
    (void) this;
    TestInputInterface* testInputInterface = java_anon->testInputInterface;
    (void) testInputInterface;
                TestInputInterface_right(testInputInterface);
}

static void TestingInputSingleton_Anon4_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TestingInputSingleton_Anon4", "GameInputProcessor");
    java_register_method("TestingInputSingleton_Anon4", "processEvent", (void*) TestingInputSingleton_Anon4_processEvent);
}

static void* TestingInputSingleton_Anon4_alloc(void* outer_this, TestInputInterface* testInputInterface) {
    TestingInputSingleton_Anon4_register();
    TestingInputSingleton_Anon4* java_anon = java_object_alloc(sizeof(TestingInputSingleton_Anon4), "TestingInputSingleton_Anon4");
    java_anon->outer_this = outer_this;
    java_anon->testInputInterface = testInputInterface;
    return java_anon;
}

static void* TestingInputSingleton_Anon4_initFields(void* java_self) {
    TestingInputSingleton_Anon4* java_anon = java_self;
    (void) java_anon;
    TestingInputSingleton* this = java_anon->outer_this;
    (void) this;
    TestInputInterface* testInputInterface = java_anon->testInputInterface;
    (void) testInputInterface;
    return java_anon;
}


static void TestingInputSingleton_Anon5_processEvent(void* java_self, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent) {
    TestingInputSingleton_Anon5* java_anon = java_self;
    (void) java_anon;
    TestingInputSingleton* this = java_anon->outer_this;
    (void) this;
    TestInputInterface* testInputInterface = java_anon->testInputInterface;
    (void) testInputInterface;
                TestInputInterface_strafeLeft(testInputInterface);
}

static void TestingInputSingleton_Anon5_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TestingInputSingleton_Anon5", "GameInputProcessor");
    java_register_method("TestingInputSingleton_Anon5", "processEvent", (void*) TestingInputSingleton_Anon5_processEvent);
}

static void* TestingInputSingleton_Anon5_alloc(void* outer_this, TestInputInterface* testInputInterface) {
    TestingInputSingleton_Anon5_register();
    TestingInputSingleton_Anon5* java_anon = java_object_alloc(sizeof(TestingInputSingleton_Anon5), "TestingInputSingleton_Anon5");
    java_anon->outer_this = outer_this;
    java_anon->testInputInterface = testInputInterface;
    return java_anon;
}

static void* TestingInputSingleton_Anon5_initFields(void* java_self) {
    TestingInputSingleton_Anon5* java_anon = java_self;
    (void) java_anon;
    TestingInputSingleton* this = java_anon->outer_this;
    (void) this;
    TestInputInterface* testInputInterface = java_anon->testInputInterface;
    (void) testInputInterface;
    return java_anon;
}


static void TestingInputSingleton_Anon6_processEvent(void* java_self, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent) {
    TestingInputSingleton_Anon6* java_anon = java_self;
    (void) java_anon;
    TestingInputSingleton* this = java_anon->outer_this;
    (void) this;
    TestInputInterface* testInputInterface = java_anon->testInputInterface;
    (void) testInputInterface;
                TestInputInterface_strafeRight(testInputInterface);
}

static void TestingInputSingleton_Anon6_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TestingInputSingleton_Anon6", "GameInputProcessor");
    java_register_method("TestingInputSingleton_Anon6", "processEvent", (void*) TestingInputSingleton_Anon6_processEvent);
}

static void* TestingInputSingleton_Anon6_alloc(void* outer_this, TestInputInterface* testInputInterface) {
    TestingInputSingleton_Anon6_register();
    TestingInputSingleton_Anon6* java_anon = java_object_alloc(sizeof(TestingInputSingleton_Anon6), "TestingInputSingleton_Anon6");
    java_anon->outer_this = outer_this;
    java_anon->testInputInterface = testInputInterface;
    return java_anon;
}

static void* TestingInputSingleton_Anon6_initFields(void* java_self) {
    TestingInputSingleton_Anon6* java_anon = java_self;
    (void) java_anon;
    TestingInputSingleton* this = java_anon->outer_this;
    (void) this;
    TestInputInterface* testInputInterface = java_anon->testInputInterface;
    (void) testInputInterface;
    return java_anon;
}

