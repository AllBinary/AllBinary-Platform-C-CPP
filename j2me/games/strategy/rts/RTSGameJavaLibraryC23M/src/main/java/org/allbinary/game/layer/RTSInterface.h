#ifndef ORG_ALLBINARY_GAME_LAYER_RTSINTERFACE_H
#define ORG_ALLBINARY_GAME_LAYER_RTSINTERFACE_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2003 AllBinary 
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
// package org.allbinary.game.layer

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSInterface RTSInterface;
struct RTSInterface {
    bool (*isSelfUpgradeable)(void* this);
    bool (*isCompleted)(void* this);
    int32_t (*getPercentComplete)(void* this);
    int32_t (*getLevel)(void* this);
    int32_t (*getMaxLevel)(void* this);
    int32_t (*getCost)(void* this);
    void (*downgrade)(void* this);
    int32_t (*getDowngradeCost)(void* this);
    bool (*isDowngradeable)(void* this);
    int32_t (*getUpgradeCost)(void* this);
    bool (*isUpgradeable)(void* this);
    void (*upgrade)(void* this);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSInterface_staticInit(void);

static inline bool RTSInterface_isSelfUpgradeable(void* this) {
    return ((__typeof__(((RTSInterface*) nullptr)->isSelfUpgradeable)) java_method_of(this, "isSelfUpgradeable"))(this);
}

static inline bool RTSInterface_isCompleted(void* this) {
    return ((__typeof__(((RTSInterface*) nullptr)->isCompleted)) java_method_of(this, "isCompleted"))(this);
}

static inline int32_t RTSInterface_getPercentComplete(void* this) {
    return ((__typeof__(((RTSInterface*) nullptr)->getPercentComplete)) java_method_of(this, "getPercentComplete"))(this);
}

static inline int32_t RTSInterface_getLevel(void* this) {
    return ((__typeof__(((RTSInterface*) nullptr)->getLevel)) java_method_of(this, "getLevel"))(this);
}

static inline int32_t RTSInterface_getMaxLevel(void* this) {
    return ((__typeof__(((RTSInterface*) nullptr)->getMaxLevel)) java_method_of(this, "getMaxLevel"))(this);
}

static inline int32_t RTSInterface_getCost(void* this) {
    return ((__typeof__(((RTSInterface*) nullptr)->getCost)) java_method_of(this, "getCost"))(this);
}

static inline void RTSInterface_downgrade(void* this) {
    ((__typeof__(((RTSInterface*) nullptr)->downgrade)) java_method_of(this, "downgrade"))(this);
}

static inline int32_t RTSInterface_getDowngradeCost(void* this) {
    return ((__typeof__(((RTSInterface*) nullptr)->getDowngradeCost)) java_method_of(this, "getDowngradeCost"))(this);
}

static inline bool RTSInterface_isDowngradeable(void* this) {
    return ((__typeof__(((RTSInterface*) nullptr)->isDowngradeable)) java_method_of(this, "isDowngradeable"))(this);
}

static inline int32_t RTSInterface_getUpgradeCost(void* this) {
    return ((__typeof__(((RTSInterface*) nullptr)->getUpgradeCost)) java_method_of(this, "getUpgradeCost"))(this);
}

static inline bool RTSInterface_isUpgradeable(void* this) {
    return ((__typeof__(((RTSInterface*) nullptr)->isUpgradeable)) java_method_of(this, "isUpgradeable"))(this);
}

static inline void RTSInterface_upgrade(void* this) {
    ((__typeof__(((RTSInterface*) nullptr)->upgrade)) java_method_of(this, "upgrade"))(this);
}


#endif // ORG_ALLBINARY_GAME_LAYER_RTSINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_RTSINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_RTSINTERFACE_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GAME_LAYER_RTSINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
