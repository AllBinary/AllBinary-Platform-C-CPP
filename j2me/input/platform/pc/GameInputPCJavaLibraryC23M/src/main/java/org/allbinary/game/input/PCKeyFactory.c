// Generated Code Do Not Modify
#include "org/allbinary/game/input/PCKeyFactory.h"
#include "org/allbinary/math/PositionStrings.h"
#include "org/allbinary/string/CommonPhoneStrings.h"
#include "org/allbinary/string/CommonSeps.h"
#if __has_include("org/allbinary/game/input/ABKeyEventWrapper.h")
#include "org/allbinary/game/input/ABKeyEventWrapper.h"
#endif
#if __has_include("org/allbinary/game/input/PCGameKey.h")
#include "org/allbinary/game/input/PCGameKey.h"
#endif
#if __has_include("org/allbinary/game/input/Input.h")
#include "org/allbinary/game/input/Input.h"
#endif
#if __has_include("org/allbinary/math/PositionStrings.h")
#include "org/allbinary/math/PositionStrings.h"
#endif
#if __has_include("org/allbinary/math/PositionStrings.h")
#include "org/allbinary/math/PositionStrings.h"
#endif
#if __has_include("org/allbinary/string/CommonPhoneStrings.h")
#include "org/allbinary/string/CommonPhoneStrings.h"
#endif
#if __has_include("org/allbinary/string/CommonPhoneStrings.h")
#include "org/allbinary/string/CommonPhoneStrings.h"
#endif
#if __has_include("org/allbinary/string/CommonPhoneStrings.h")
#include "org/allbinary/string/CommonPhoneStrings.h"
#endif
#if __has_include("org/allbinary/string/CommonPhoneStrings.h")
#include "org/allbinary/string/CommonPhoneStrings.h"
#endif
#if __has_include("org/allbinary/string/CommonPhoneStrings.h")
#include "org/allbinary/string/CommonPhoneStrings.h"
#endif
#if __has_include("org/allbinary/string/CommonPhoneStrings.h")
#include "org/allbinary/string/CommonPhoneStrings.h"
#endif
#if __has_include("org/allbinary/string/CommonPhoneStrings.h")
#include "org/allbinary/string/CommonPhoneStrings.h"
#endif
#if __has_include("org/allbinary/string/CommonPhoneStrings.h")
#include "org/allbinary/string/CommonPhoneStrings.h"
#endif
#if __has_include("org/allbinary/string/CommonPhoneStrings.h")
#include "org/allbinary/string/CommonPhoneStrings.h"
#endif
#if __has_include("org/allbinary/string/CommonPhoneStrings.h")
#include "org/allbinary/string/CommonPhoneStrings.h"
#endif
#if __has_include("org/allbinary/string/CommonPhoneStrings.h")
#include "org/allbinary/string/CommonPhoneStrings.h"
#endif
#if __has_include("org/allbinary/string/CommonPhoneStrings.h")
#include "org/allbinary/string/CommonPhoneStrings.h"
#endif
#if __has_include("org/allbinary/string/CommonPhoneStrings.h")
#include "org/allbinary/string/CommonPhoneStrings.h"
#endif
#if __has_include("org/allbinary/string/CommonPhoneStrings.h")
#include "org/allbinary/string/CommonPhoneStrings.h"
#endif
#if __has_include("org/allbinary/string/CommonPhoneStrings.h")
#include "org/allbinary/string/CommonPhoneStrings.h"
#endif
#if __has_include("org/allbinary/string/CommonSeps.h")
#include "org/allbinary/string/CommonSeps.h"
#endif


static PCKeyFactory* PCKeyFactory_SINGLETON;










void PCKeyFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    PCKeyFactory_SINGLETON = PCKeyFactory_new();
}

void PCKeyFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PCKeyFactory", nullptr);
    java_register_method("PCKeyFactory", "<new>", (void*) PCKeyFactory_new);
    java_register_method("PCKeyFactory", "isSubmission", (void*) PCKeyFactory_isSubmission);
    java_register_method("PCKeyFactory", "isDelete", (void*) PCKeyFactory_isDelete);
    java_register_method("PCKeyFactory", "isBackSpace", (void*) PCKeyFactory_isBackSpace);
    java_register_method("PCKeyFactory", "isUp", (void*) PCKeyFactory_isUp);
    java_register_method("PCKeyFactory", "isDown", (void*) PCKeyFactory_isDown);
    java_register_method("PCKeyFactory", "isLeft", (void*) PCKeyFactory_isLeft);
    java_register_method("PCKeyFactory", "isRight", (void*) PCKeyFactory_isRight);
    java_register_method("PCKeyFactory", "isEnter", (void*) PCKeyFactory_isEnter);
}

static void PCKeyFactory_initFields(PCKeyFactory* this) {
    this->keyEventWrapper = ABKeyEventWrapper_getInstance();
    this->UNKNOWN = PCGameKey_new(this->keyEventWrapper->VK_UNDEFINED, "UNKNOWN");
    this->ENTER = PCGameKey_new(5, "Enter");
    this->_A_ = PCGameKey_new(this->keyEventWrapper->VK_A, "A");
    this->_B_ = PCGameKey_new(this->keyEventWrapper->VK_B, "B");
    this->_C_ = PCGameKey_new(this->keyEventWrapper->VK_C, "C");
    this->_D_ = PCGameKey_new(this->keyEventWrapper->VK_D, "D");
    this->_E_ = PCGameKey_new(this->keyEventWrapper->VK_E, "E");
    this->_F_ = PCGameKey_new(this->keyEventWrapper->VK_F, "F");
    this->_G_ = PCGameKey_new(this->keyEventWrapper->VK_G, "G");
    this->_H_ = PCGameKey_new(this->keyEventWrapper->VK_H, "H");
    this->_I_ = PCGameKey_new(this->keyEventWrapper->VK_I, "I");
    this->_J_ = PCGameKey_new(this->keyEventWrapper->VK_J, "J");
    this->_K_ = PCGameKey_new(this->keyEventWrapper->VK_K, "K");
    this->_L_ = PCGameKey_new(this->keyEventWrapper->VK_L, "L");
    this->_M_ = PCGameKey_new(this->keyEventWrapper->VK_M, "M");
    this->_N_ = PCGameKey_new(this->keyEventWrapper->VK_N, "N");
    this->_O_ = PCGameKey_new(this->keyEventWrapper->VK_O, "O");
    this->_P_ = PCGameKey_new(this->keyEventWrapper->VK_P, "P");
    this->_Q_ = PCGameKey_new(this->keyEventWrapper->VK_Q, "Q");
    this->_R_ = PCGameKey_new(this->keyEventWrapper->VK_R, "R");
    this->_S_ = PCGameKey_new(this->keyEventWrapper->VK_S, "S");
    this->_T_ = PCGameKey_new(this->keyEventWrapper->VK_T, "T");
    this->_U_ = PCGameKey_new(this->keyEventWrapper->VK_U, "U");
    this->_V_ = PCGameKey_new(this->keyEventWrapper->VK_V, "V");
    this->_W_ = PCGameKey_new(this->keyEventWrapper->VK_W, "W");
    this->_X_ = PCGameKey_new(this->keyEventWrapper->VK_X, "X");
    this->_Y_ = PCGameKey_new(this->keyEventWrapper->VK_Y, "Y");
    this->_Z_ = PCGameKey_new(this->keyEventWrapper->VK_Z, "Z");
    this->a = PCGameKey_new(97, "a");
    this->b = PCGameKey_new(98, "b");
    this->c = PCGameKey_new(99, "c");
    this->d = PCGameKey_new(100, "d");
    this->e = PCGameKey_new(101, "e");
    this->f = PCGameKey_new(102, "f");
    this->g = PCGameKey_new(103, "g");
    this->h = PCGameKey_new(104, "h");
    this->i = PCGameKey_new(105, "i");
    this->j = PCGameKey_new(106, "j");
    this->k = PCGameKey_new(107, "k");
    this->l = PCGameKey_new(108, "l");
    this->m = PCGameKey_new(109, "m");
    this->n = PCGameKey_new(110, "n");
    this->o = PCGameKey_new(111, "o");
    this->p = PCGameKey_new(112, "p");
    this->q = PCGameKey_new(113, "q");
    this->r = PCGameKey_new(114, "r");
    this->s = PCGameKey_new(115, "s");
    this->t = PCGameKey_new(116, "t");
    this->u = PCGameKey_new(117, "u");
    this->v = PCGameKey_new(118, "v");
    this->w = PCGameKey_new(119, "w");
    this->x = PCGameKey_new(120, PositionStrings_getInstance()->X);
    this->y = PCGameKey_new(121, PositionStrings_getInstance()->Y);
    this->z = PCGameKey_new(122, "z");
    this->ZERO = PCGameKey_new(this->keyEventWrapper->VK_0, CommonPhoneStrings_getInstance()->ZERO);
    this->ONE = PCGameKey_new(this->keyEventWrapper->VK_1, CommonPhoneStrings_getInstance()->ONE);
    this->TWO = PCGameKey_new(this->keyEventWrapper->VK_2, CommonPhoneStrings_getInstance()->TWO);
    this->THREE = PCGameKey_new(this->keyEventWrapper->VK_3, CommonPhoneStrings_getInstance()->THREE);
    this->FOUR = PCGameKey_new(this->keyEventWrapper->VK_4, CommonPhoneStrings_getInstance()->FOUR);
    this->FIVE = PCGameKey_new(this->keyEventWrapper->VK_5, CommonPhoneStrings_getInstance()->FIVE);
    this->SIX = PCGameKey_new(this->keyEventWrapper->VK_6, CommonPhoneStrings_getInstance()->SIX);
    this->SEVEN = PCGameKey_new(this->keyEventWrapper->VK_7, CommonPhoneStrings_getInstance()->SEVEN);
    this->EIGHT = PCGameKey_new(this->keyEventWrapper->VK_8, CommonPhoneStrings_getInstance()->EIGHT);
    this->NINE = PCGameKey_new(this->keyEventWrapper->VK_9, CommonPhoneStrings_getInstance()->NINE);
    this->DPAD_UP = PCGameKey_new(this->keyEventWrapper->VK_UP, CommonPhoneStrings_getInstance()->UP);
    this->DPAD_DOWN = PCGameKey_new(this->keyEventWrapper->VK_DOWN, CommonPhoneStrings_getInstance()->DOWN);
    this->DPAD_LEFT = PCGameKey_new(this->keyEventWrapper->VK_LEFT, CommonPhoneStrings_getInstance()->LEFT);
    this->DPAD_RIGHT = PCGameKey_new(this->keyEventWrapper->VK_RIGHT, CommonPhoneStrings_getInstance()->RIGHT);
    this->DPAD_UP2 = this->DPAD_UP;
    this->DPAD_DOWN2 = this->DPAD_DOWN;
    this->DPAD_LEFT2 = this->DPAD_LEFT;
    this->DPAD_RIGHT2 = this->DPAD_RIGHT;
    this->COMMA = PCGameKey_new(this->keyEventWrapper->VK_COMMA, "COMMA");
    this->SPACE = PCGameKey_new(this->keyEventWrapper->VK_SPACE, "SPACE");
    this->DEL = PCGameKey_new(this->keyEventWrapper->VK_DELETE, "DEL");
    this->STAR = PCGameKey_new(42, CommonPhoneStrings_getInstance()->STAR);
    this->QUESTION = PCGameKey_new(47, "?");
    this->PERIOD = PCGameKey_new(this->keyEventWrapper->VK_PERIOD, CommonSeps_getInstance()->PERIOD);
    this->ESCAPE = PCGameKey_new(this->keyEventWrapper->VK_ESCAPE, "Esc");
    this->BACK_SPACE = PCGameKey_new(this->keyEventWrapper->VK_BACK_SPACE, "Backspace");
}

void PCKeyFactory_init(PCKeyFactory* this) {
    PCKeyFactory_register();
    PCKeyFactory_initFields(this);
}

PCKeyFactory* PCKeyFactory_new(void) {
    PCKeyFactory* this = java_object_alloc(sizeof(PCKeyFactory), "PCKeyFactory");
    PCKeyFactory_init(this);
    return this;
}


PCKeyFactory* PCKeyFactory_getInstance(void) {
        return (PCKeyFactory_staticInit(), PCKeyFactory_SINGLETON);
}


bool PCKeyFactory_isSubmission(PCKeyFactory* this, Input* input) {
        if (input == this->ENTER) {
            return true;
        }
        return false;
}


bool PCKeyFactory_isDelete(PCKeyFactory* this, Input* input) {
        if (input == this->DEL) {
            return true;
        }
        return false;
}


bool PCKeyFactory_isBackSpace(PCKeyFactory* this, Input* input) {
        if (input == this->BACK_SPACE) {
            return true;
        }
        return false;
}


bool PCKeyFactory_isUp(PCKeyFactory* this, Input* input) {
        if (input == this->DPAD_UP || input == this->DPAD_UP2) {
            return true;
        }
        return false;
}


bool PCKeyFactory_isDown(PCKeyFactory* this, Input* input) {
        if (input == this->DPAD_DOWN || input == this->DPAD_DOWN2) {
            return true;
        }
        return false;
}


bool PCKeyFactory_isLeft(PCKeyFactory* this, Input* input) {
        if (input == this->DPAD_LEFT || input == this->DPAD_LEFT2) {
            return true;
        }
        return false;
}


bool PCKeyFactory_isRight(PCKeyFactory* this, Input* input) {
        if (input == this->DPAD_RIGHT || input == this->DPAD_RIGHT2) {
            return true;
        }
        return false;
}


bool PCKeyFactory_isEnter(PCKeyFactory* this, Input* input) {
        if (input == this->ENTER) {
            return true;
        }
        return false;
}

