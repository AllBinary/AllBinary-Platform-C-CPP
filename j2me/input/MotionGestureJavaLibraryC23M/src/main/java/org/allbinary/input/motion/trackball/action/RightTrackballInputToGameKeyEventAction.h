#ifndef ORG_ALLBINARY_INPUT_MOTION_TRACKBALL_ACTION_RIGHTTRACKBALLINPUTTOGAMEKEYEVENTACTION_H
#define ORG_ALLBINARY_INPUT_MOTION_TRACKBALL_ACTION_RIGHTTRACKBALLINPUTTOGAMEKEYEVENTACTION_H
/*
 *
 * AllBinary Open License Version 1
 * Copyright (c) 2011 AllBinary
 * 
 * By agreeing to this license you and any business entity you represent are
 * legally bound to the AllBinary Open License Version 1 legal agreement.
 * 
 * You may obtain the AllBinary Open License Version 1 legal agreement from
 * AllBinary or the root directory of AllBinary's AllBinary Platform repository.
 * 
 * Created By: Travis Berthelot
 *  
 */
// Generated Code Do Not Modify
// package org.allbinary.input.motion.trackball.action

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct PlatformInputMappingFactory PlatformInputMappingFactory;
typedef struct GameKeyCompleteMotionGestureInputEvent GameKeyCompleteMotionGestureInputEvent;
typedef struct TrackballMotionGestureFactory TrackballMotionGestureFactory;
typedef struct NullUtil NullUtil;
#include "org/allbinary/game/input/motion/action/GameKeyCompleteMotionGestureInputEvent.h"

typedef struct RightTrackballInputToGameKeyEventAction RightTrackballInputToGameKeyEventAction;
struct RightTrackballInputToGameKeyEventAction {
    GameKeyCompleteMotionGestureInputEvent base;
};


RightTrackballInputToGameKeyEventAction* RightTrackballInputToGameKeyEventAction_new(void);

GameKeyCompleteMotionGestureInputEvent* RightTrackballInputToGameKeyEventAction_getInstance(void);

void RightTrackballInputToGameKeyEventAction_init(RightTrackballInputToGameKeyEventAction* this);
#define RightTrackballInputToGameKeyEventAction_new0 RightTrackballInputToGameKeyEventAction_new
#define RightTrackballInputToGameKeyEventAction_init0 RightTrackballInputToGameKeyEventAction_init
#ifndef RightTrackballInputToGameKeyEventAction_getSourceId
#define RightTrackballInputToGameKeyEventAction_getSourceId GameKeyCompleteMotionGestureInputEvent_getSourceId
#endif
#ifndef RightTrackballInputToGameKeyEventAction_update
#define RightTrackballInputToGameKeyEventAction_update GameKeyCompleteMotionGestureInputEvent_update
#endif
#ifndef RightTrackballInputToGameKeyEventAction_setGameKeyEvent
#define RightTrackballInputToGameKeyEventAction_setGameKeyEvent GameKeyCompleteMotionGestureInputEvent_setGameKeyEvent
#endif
#ifndef RightTrackballInputToGameKeyEventAction_getGameKeyEvent
#define RightTrackballInputToGameKeyEventAction_getGameKeyEvent GameKeyCompleteMotionGestureInputEvent_getGameKeyEvent
#endif
#ifndef RightTrackballInputToGameKeyEventAction_setGameKey
#define RightTrackballInputToGameKeyEventAction_setGameKey GameKeyCompleteMotionGestureInputEvent_setGameKey
#endif
#ifndef RightTrackballInputToGameKeyEventAction_getGameKey
#define RightTrackballInputToGameKeyEventAction_getGameKey GameKeyCompleteMotionGestureInputEvent_getGameKey
#endif
#ifndef RightTrackballInputToGameKeyEventAction_setName
#define RightTrackballInputToGameKeyEventAction_setName CompleteMotionGestureInputEvent_setName
#endif
#ifndef RightTrackballInputToGameKeyEventAction_getName
#define RightTrackballInputToGameKeyEventAction_getName CompleteMotionGestureInputEvent_getName
#endif
#ifndef RightTrackballInputToGameKeyEventAction_setMotionGestureInput
#define RightTrackballInputToGameKeyEventAction_setMotionGestureInput CompleteMotionGestureInputEvent_setMotionGestureInput
#endif
#ifndef RightTrackballInputToGameKeyEventAction_getMotionGestureInput
#define RightTrackballInputToGameKeyEventAction_getMotionGestureInput CompleteMotionGestureInputEvent_getMotionGestureInput
#endif
#ifndef RightTrackballInputToGameKeyEventAction_getSource
#define RightTrackballInputToGameKeyEventAction_getSource AllBinaryEventObject_getSource
#endif
#ifndef RightTrackballInputToGameKeyEventAction_setSource
#define RightTrackballInputToGameKeyEventAction_setSource AllBinaryEventObject_setSource
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RightTrackballInputToGameKeyEventAction_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RightTrackballInputToGameKeyEventAction_register(void);


#if __has_include("org/allbinary/game/input/motion/action/GameKeyCompleteMotionGestureInputEvent.h")
#include "org/allbinary/game/input/motion/action/GameKeyCompleteMotionGestureInputEvent.h"
#endif

#endif // ORG_ALLBINARY_INPUT_MOTION_TRACKBALL_ACTION_RIGHTTRACKBALLINPUTTOGAMEKEYEVENTACTION_H
