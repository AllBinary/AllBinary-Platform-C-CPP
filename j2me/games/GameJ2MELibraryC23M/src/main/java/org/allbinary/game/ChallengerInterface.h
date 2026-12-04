#ifndef ORG_ALLBINARY_GAME_CHALLENGERINTERFACE_H
#define ORG_ALLBINARY_GAME_CHALLENGERINTERFACE_H
/*
 * 
 * To change this license header, choose License Headers in Project Properties. 
 * To change this template file, choose Tools | Templates 
 * and open the template in the editor.  
 */
// Generated Code Do Not Modify
// package org.allbinary.game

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

typedef struct ChallengerInterface ChallengerInterface;
struct ChallengerInterface {
    void (*setWinner)(void* this, bool isWinner);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ChallengerInterface_staticInit(void);

static inline void ChallengerInterface_setWinner(void* this, bool isWinner) {
    ((__typeof__(((ChallengerInterface*) nullptr)->setWinner)) java_method_of(this, "setWinner"))(this, isWinner);
}


#endif // ORG_ALLBINARY_GAME_CHALLENGERINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_CHALLENGERINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_CHALLENGERINTERFACE_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GAME_CHALLENGERINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
