// Generated Code Do Not Modify
#include "org/allbinary/graphics/opengles/renderer/EmulatorCustomRenderer.h"
#include "javax/microedition/khronos/egl/EGLConfig.h"
#include "javax/microedition/khronos/opengles/GL10.h"
#include "org/allbinary/emulator/InitEmulatorFactory.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/logic/communication/log/PreLogUtil.h"
#if __has_include("org/allbinary/graphics/opengles/renderer/RendererStrings.h")
#include "org/allbinary/graphics/opengles/renderer/RendererStrings.h"
#endif




void EmulatorCustomRenderer_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void EmulatorCustomRenderer_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("EmulatorCustomRenderer", nullptr);
    java_register_method("EmulatorCustomRenderer", "<new>", (void*) EmulatorCustomRenderer_new);
    java_register_method("EmulatorCustomRenderer", "onSurfaceCreated", (void*) EmulatorCustomRenderer_onSurfaceCreated);
}

static void EmulatorCustomRenderer_initFields(EmulatorCustomRenderer* this) {
    this->logUtil = LogUtil_getInstance();
    this->commonStrings = CommonStrings_getInstance();
    this->renderStrings = RendererStrings_getInstance();
}

void EmulatorCustomRenderer_init(EmulatorCustomRenderer* this) {
    EmulatorCustomRenderer_register();
    EmulatorCustomRenderer_initFields(this);
}

EmulatorCustomRenderer* EmulatorCustomRenderer_new(void) {
    EmulatorCustomRenderer* this = java_object_alloc(sizeof(EmulatorCustomRenderer), "EmulatorCustomRenderer");
    EmulatorCustomRenderer_init(this);
    return this;
}


void EmulatorCustomRenderer_onSurfaceCreated(EmulatorCustomRenderer* this, GL10* gl, EGLConfig* eglConfig) {
        LogUtil_putF(this->logUtil, this->commonStrings->START, this, this->renderStrings->ON_SURFACE_CREATED);
        InitEmulatorFactory* initEmulatorFactory = InitEmulatorFactory_getInstance();
        if (!InitEmulatorFactory_isInitEmulator(initEmulatorFactory)) {
            JAVA_TRY {
                const char* WAIT_FOR_EMULATOR = "Waiting on Emulator Initialization";
                while (!InitEmulatorFactory_isInitEmulator(initEmulatorFactory)) {
                    PreLogUtil_put(WAIT_FOR_EMULATOR, this, this->renderStrings->ON_SURFACE_CREATED);
                    java_sleep(180);
                }
            } JAVA_CATCH(Exception, e) {
                LogUtil_put(this->logUtil, this->commonStrings->EXCEPTION, this, this->renderStrings->ON_SURFACE_CREATED, e);
            } JAVA_END_TRY;
        }
}

