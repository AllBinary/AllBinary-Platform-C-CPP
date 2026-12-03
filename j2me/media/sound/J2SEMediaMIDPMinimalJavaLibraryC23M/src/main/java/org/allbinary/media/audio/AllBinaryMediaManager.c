// Generated Code Do Not Modify
#include "org/allbinary/media/audio/AllBinaryMediaManager.h"
#include "javax/microedition/media/Manager.h"
#include "javax/microedition/media/MediaException.h"
#include "javax/microedition/media/Player.h"
#include "org/allbinary/TsUtil.h"
#include "org/allbinary/audio/AudioContentTypeDataFactory.h"
#include "org/allbinary/data/resource/ResourceUtil.h"
#include "org/allbinary/game/configuration/feature/Features.h"
#include "org/allbinary/game/configuration/feature/GameFeatureFactory.h"
#include "org/allbinary/graphics/canvas/transition/progress/ProgressCanvasFactory.h"
#include "org/allbinary/logic/NullUtil.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/string/CommonStrings.h"
#if __has_include("org/allbinary/media/audio/Sounds.h")
#include "org/allbinary/media/audio/Sounds.h"
#endif
#if __has_include("org/allbinary/media/audio/SoundsFactoryInterface.h")
#include "org/allbinary/media/audio/SoundsFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/audio/NoPlayer.h")
#include "org/allbinary/media/audio/NoPlayer.h"
#endif
#if __has_include("org/allbinary/media/audio/PCClipWavPlayer.h")
#include "org/allbinary/media/audio/PCClipWavPlayer.h"
#endif
#if __has_include("org/allbinary/media/audio/ProgressCanvas.h")
#include "org/allbinary/media/audio/ProgressCanvas.h"
#endif
#if __has_include("javax/microedition/media/ProgressCanvas.h")
#include "javax/microedition/media/ProgressCanvas.h"
#endif
#if __has_include("javax/microedition/media/ProgressCanvas.h")
#include "javax/microedition/media/ProgressCanvas.h"
#endif
#if __has_include("javax/microedition/media/ProgressCanvas.h")
#include "javax/microedition/media/ProgressCanvas.h"
#endif
#if __has_include("org/allbinary/ProgressCanvas.h")
#include "org/allbinary/ProgressCanvas.h"
#endif
#if __has_include("org/allbinary/audio/ProgressCanvas.h")
#include "org/allbinary/audio/ProgressCanvas.h"
#endif
#if __has_include("org/allbinary/data/resource/ProgressCanvas.h")
#include "org/allbinary/data/resource/ProgressCanvas.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/ProgressCanvas.h")
#include "org/allbinary/game/configuration/feature/ProgressCanvas.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/ProgressCanvas.h")
#include "org/allbinary/game/configuration/feature/ProgressCanvas.h"
#endif
#if __has_include("org/allbinary/graphics/canvas/transition/progress/ProgressCanvas.h")
#include "org/allbinary/graphics/canvas/transition/progress/ProgressCanvas.h"
#endif
#if __has_include("org/allbinary/logic/ProgressCanvas.h")
#include "org/allbinary/logic/ProgressCanvas.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/ProgressCanvas.h")
#include "org/allbinary/logic/communication/log/ProgressCanvas.h"
#endif
#if __has_include("org/allbinary/string/ProgressCanvas.h")
#include "org/allbinary/string/ProgressCanvas.h"
#endif
#if __has_include("org/allbinary/graphics/canvas/transition/progress/ProgressCanvas.h")
#include "org/allbinary/graphics/canvas/transition/progress/ProgressCanvas.h"
#endif
#if __has_include("org/allbinary/TsUtil.h")
#include "org/allbinary/TsUtil.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/Features.h")
#include "org/allbinary/game/configuration/feature/Features.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/GameFeatureFactory.h")
#include "org/allbinary/game/configuration/feature/GameFeatureFactory.h"
#endif
#if __has_include("org/allbinary/data/resource/ResourceUtil.h")
#include "org/allbinary/data/resource/ResourceUtil.h"
#endif
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif
#if __has_include("org/allbinary/audio/AudioContentTypeDataFactory.h")
#include "org/allbinary/audio/AudioContentTypeDataFactory.h"
#endif


static const char* AllBinaryMediaManager_THIS = "AllBinaryMediaManagerPC";
static const char* AllBinaryMediaManager_CREATE_PLAYER = "createPlayer";











void AllBinaryMediaManager_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void AllBinaryMediaManager_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("AllBinaryMediaManager", nullptr);
    java_register_method("AllBinaryMediaManager", "<new>", (void*) AllBinaryMediaManager_new);
}


void AllBinaryMediaManager_init(AllBinaryMediaManager* this) {
    AllBinaryMediaManager_register();
}

AllBinaryMediaManager* AllBinaryMediaManager_new(void) {
    AllBinaryMediaManager* this = java_object_alloc(sizeof(AllBinaryMediaManager), "AllBinaryMediaManager");
    AllBinaryMediaManager_init(this);
    return this;
}


bool AllBinaryMediaManager_isMuted(void) {
        return false;
}


void AllBinaryMediaManager_setMuted(bool aMuted) {
}


bool AllBinaryMediaManager_update(void) {
        return true;
}


// throws Exception
void AllBinaryMediaManager_initMethod(SoundsFactoryInterface* soundsFactoryInterface) {
        LogUtil* logUtil = LogUtil_getInstance();
        CommonStrings* commonString = CommonStrings_getInstance();
        LogUtil_putF(logUtil, commonString->START, AllBinaryMediaManager_THIS, commonString->INIT);
        ProgressCanvas_addNormalPortion(ProgressCanvasFactory_getInstance(), 50, "Media Manager");
        Sounds_initMethod(Sounds_new(soundsFactoryInterface));
}


// throws Exception
void AllBinaryMediaManager_shutdown(SoundsFactoryInterface* soundsFactoryInterface) {
        Sounds_stopAll(Sounds_new(soundsFactoryInterface));
        Sounds_closeAll(Sounds_new(soundsFactoryInterface));
        TsUtil_gc(TsUtil_getInstance());
}


// throws Exception
Player* AllBinaryMediaManager_createPlayer(const char* resource) {
        if ((strncmp(resource, (Manager_staticInit(), Manager_TONE_DEVICE_LOCATOR), strlen((Manager_staticInit(), Manager_TONE_DEVICE_LOCATOR))) == 0)) {
            return AllBinaryMediaManager_createPlayerFromInputStream(ByteArrayInputStream_new(NullUtil_getInstance()->NULL_BYTE_ARRAY), AudioContentTypeData_getName(AudioContentTypeDataFactory_getInstance()->MIME_AUDIO_TONE));
        } else if (Features_isFeature(Features_getInstance(), GameFeatureFactory_getInstance()->SOUND)) {
            JAVA_TRY {
                InputStream* inputStream = ResourceUtil_getResourceAsStream(ResourceUtil_getInstance(), resource);
                BufferedInputStream* bufferedInputStream = BufferedInputStream_new(inputStream);
                return PCClipWavPlayer_new(bufferedInputStream);
            } JAVA_CATCH(Exception, e) {
                LogUtil* logUtil = LogUtil_getInstance();
                CommonStrings* commonString = CommonStrings_getInstance();
                LogUtil_put(logUtil, commonString->EXCEPTION, AllBinaryMediaManager_THIS, AllBinaryMediaManager_CREATE_PLAYER, e);
                return (NoPlayer_staticInit(), NoPlayer_NO_PLAYER);
            } JAVA_END_TRY;
        } else {
            return (NoPlayer_staticInit(), NoPlayer_NO_PLAYER);
        }
}


// throws IOException, MediaException
Player* AllBinaryMediaManager_createPlayerFromInputStream(InputStream* stream, const char* type) {
        java_throw(MediaException_new1("No Impl"));
}


// throws MediaException
// synchronized
void AllBinaryMediaManager_playTone(int32_t frequency, int32_t time, int32_t volume) {
        java_throw(MediaException_new1("No Impl"));
}


bool AllBinaryMediaManager_isInitialized(void) {
        return true;
}

