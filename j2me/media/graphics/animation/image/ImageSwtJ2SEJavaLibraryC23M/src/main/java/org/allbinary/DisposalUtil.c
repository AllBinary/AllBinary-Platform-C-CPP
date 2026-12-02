// Generated Code Do Not Modify
#include "org/allbinary/DisposalUtil.h"
#include "javax/microedition/lcdui/Image.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/eclipse/swt/graphics/Resource.h"
#include "org/microemu/device/swt/SwtMutableImage.h"


static DisposalUtil* DisposalUtil_instance;




void DisposalUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    DisposalUtil_instance = DisposalUtil_new();
}

void DisposalUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("DisposalUtil", nullptr);
    java_register_method("DisposalUtil", "<new>", (void*) DisposalUtil_new);
    java_register_method("DisposalUtil", "disposeImage", (void*) DisposalUtil_disposeImage);
    java_register_method("DisposalUtil", "disposeResource", (void*) DisposalUtil_disposeResource);
}

static void DisposalUtil_initFields(DisposalUtil* this) {
    this->commonStrings = CommonStrings_getInstance();
}

void DisposalUtil_init(DisposalUtil* this) {
    DisposalUtil_register();
    DisposalUtil_initFields(this);
}

DisposalUtil* DisposalUtil_new(void) {
    DisposalUtil* this = java_object_alloc(sizeof(DisposalUtil), "DisposalUtil");
    DisposalUtil_init(this);
    return this;
}


DisposalUtil* DisposalUtil_getInstance(void) {
        return (DisposalUtil_staticInit(), DisposalUtil_instance);
}


void DisposalUtil_disposeImage(DisposalUtil* this, Image* image) {
        if (image == nullptr) {
            return;
        }
        if (Image_isMutable(image)) {
            SwtMutableImage* mutableImage = ((SwtMutableImage*) image);
            DisposalUtil_disposeResource(this, ((Resource*) SwtMutableImage_getImage(mutableImage)));
        } else {
        }
}


void DisposalUtil_disposeResource(DisposalUtil* this, Resource* resource) {
        if (!Resource_isDisposed(resource)) {
            puts(java_string_of(this->commonStrings->CLOSE));
            Resource_dispose(resource);
        }
}

