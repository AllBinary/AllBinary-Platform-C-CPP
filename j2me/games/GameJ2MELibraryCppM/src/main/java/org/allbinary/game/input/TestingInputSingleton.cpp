
        /*
                * 
                *  AllBinary Open License Version 1
                *  Copyright (c) 2011 AllBinary
                *  
                *  By agreeing to this license you and any business entity you represent are
                *  legally bound to the AllBinary Open License Version 1 legal agreement.
                *  
                *  You may obtain the AllBinary Open License Version 1 legal agreement from
                *  AllBinary or the root directory of AllBinary's AllBinary Platform repository.
                *  
                *  Created By: Travis Berthelot  
        */
        
        /* Generated Code Do Not Modify */
        



        #ifndef ORG_ALLBINARY_GAME_INPUT_TESTINGINPUTSINGLETON_CPP
        #define ORG_ALLBINARY_GAME_INPUT_TESTINGINPUTSINGLETON_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/input/TestingInputSingleton.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
#include <javax/microedition/lcdui/Canvas.h>

      
#include <javax/microedition/lcdui/Graphics.h>

      
#include <org/allbinary/game/input/event/GameKeyEvent.h>

      
#include <org/allbinary/game/layer/AllBinaryGameLayer.h>

      
#include <org/allbinary/graphics/RectangleFactory.h>

      
#include <org/allbinary/graphics/paint/NullPaintable.h>

      
#include <org/allbinary/graphics/paint/PaintableInterface.h>

      
#include <org/allbinary/layer/AllBinaryLayerManager.h>

      
#include <org/allbinary/logic/string/StringUtil.h>

      
#include <org/allbinary/util/BasicArrayList.h>

      
#include <org/allbinary/view/ViewPosition.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/input/GameInputInterface.h")
#include "org/allbinary/game/input/GameInputInterface.h"
#elif __has_include("GameInputInterface.h")
#include "GameInputInterface.h"
#endif
#if __has_include("org/allbinary/game/input/InputFactory.h")
#include "org/allbinary/game/input/InputFactory.h"
#elif __has_include("InputFactory.h")
#include "InputFactory.h"
#endif
#if __has_include("org/allbinary/game/input/GameInputProcessor.h")
#include "org/allbinary/game/input/GameInputProcessor.h"
#elif __has_include("GameInputProcessor.h")
#include "GameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/GameInputProcessorUtil.h")
#include "org/allbinary/game/input/GameInputProcessorUtil.h"
#elif __has_include("GameInputProcessorUtil.h")
#include "GameInputProcessorUtil.h"
#endif
#if __has_include("org/allbinary/game/input/TestInputInterface.h")
#include "org/allbinary/game/input/TestInputInterface.h"
#elif __has_include("TestInputInterface.h")
#include "TestInputInterface.h"
#endif

auto TestingInputSingleton::instance_owner() -> TestingInputSingleton* { static std::unique_ptr<TestingInputSingleton> value(new TestingInputSingleton()); return value.get(); }
TestingInputSingleton* TestingInputSingleton::instance = TestingInputSingleton::instance_owner();

    auto TestingInputSingleton::getInstance() -> TestingInputSingleton*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return TestingInputSingleton::instance;
}


TestingInputSingleton::TestingInputSingleton() : AllBinaryGameLayer(StringUtil::getInstance()->EMPTY_STRING, RectangleFactory::SINGLETON, ViewPosition::getInstanceD()), inputProcessorArray(std::vector<GameInputProcessor*>(InputFactory::getInstance()->MAX)), testInputPaintable(NullPaintable::getInstance()){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
GameInputProcessorUtil::init(this->inputProcessorArray);
    
}


    auto TestingInputSingleton::initInputProcessors() -> void{
}


    auto TestingInputSingleton::initInputProcessorsForTestInput(TestInputInterface* aTestInputInterface) -> void{

    TestInputInterface* testInputInterface = aTestInputInterface;;
    
this->testInputPaintable= testInputInterface;
    
this->inputProcessorArray[Canvas::UP]= [&]() {
    static thread_local TestingInputSingleton* anonymousOuter0 = nullptr;
    anonymousOuter0 = this;
    static thread_local TestInputInterface* anonymous0_testInputInterface{};
    anonymous0_testInputInterface = testInputInterface;
    class Anonymous0 : public GameInputProcessor {
    public:
    using GameInputProcessor::GameInputProcessor;
    TestingInputSingleton* outer = anonymousOuter0;
    TestInputInterface* testInputInterface = anonymous0_testInputInterface;

                //@Throws(Exception.constructor)
            
    public: void processEvent(AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent){
testInputInterface->up();
    
}

    };
    return new Anonymous0();
}();
    
this->inputProcessorArray[Canvas::DOWN]= [&]() {
    static thread_local TestingInputSingleton* anonymousOuter0 = nullptr;
    anonymousOuter0 = this;
    static thread_local TestInputInterface* anonymous0_testInputInterface{};
    anonymous0_testInputInterface = testInputInterface;
    class Anonymous0 : public GameInputProcessor {
    public:
    using GameInputProcessor::GameInputProcessor;
    TestingInputSingleton* outer = anonymousOuter0;
    TestInputInterface* testInputInterface = anonymous0_testInputInterface;

                //@Throws(Exception.constructor)
            
    public: void processEvent(AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent){
testInputInterface->down();
    
}

    };
    return new Anonymous0();
}();
    
this->inputProcessorArray[Canvas::LEFT]= [&]() {
    static thread_local TestingInputSingleton* anonymousOuter0 = nullptr;
    anonymousOuter0 = this;
    static thread_local TestInputInterface* anonymous0_testInputInterface{};
    anonymous0_testInputInterface = testInputInterface;
    class Anonymous0 : public GameInputProcessor {
    public:
    using GameInputProcessor::GameInputProcessor;
    TestingInputSingleton* outer = anonymousOuter0;
    TestInputInterface* testInputInterface = anonymous0_testInputInterface;

                //@Throws(Exception.constructor)
            
    public: void processEvent(AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent){
testInputInterface->left();
    
}

    };
    return new Anonymous0();
}();
    
this->inputProcessorArray[Canvas::RIGHT]= [&]() {
    static thread_local TestingInputSingleton* anonymousOuter0 = nullptr;
    anonymousOuter0 = this;
    static thread_local TestInputInterface* anonymous0_testInputInterface{};
    anonymous0_testInputInterface = testInputInterface;
    class Anonymous0 : public GameInputProcessor {
    public:
    using GameInputProcessor::GameInputProcessor;
    TestingInputSingleton* outer = anonymousOuter0;
    TestInputInterface* testInputInterface = anonymous0_testInputInterface;

                //@Throws(Exception.constructor)
            
    public: void processEvent(AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent){
testInputInterface->right();
    
}

    };
    return new Anonymous0();
}();
    
this->inputProcessorArray[Canvas::KEY_NUM7]= [&]() {
    static thread_local TestingInputSingleton* anonymousOuter0 = nullptr;
    anonymousOuter0 = this;
    static thread_local TestInputInterface* anonymous0_testInputInterface{};
    anonymous0_testInputInterface = testInputInterface;
    class Anonymous0 : public GameInputProcessor {
    public:
    using GameInputProcessor::GameInputProcessor;
    TestingInputSingleton* outer = anonymousOuter0;
    TestInputInterface* testInputInterface = anonymous0_testInputInterface;

                //@Throws(Exception.constructor)
            
    public: void processEvent(AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent){
testInputInterface->strafeLeft();
    
}

    };
    return new Anonymous0();
}();
    
this->inputProcessorArray[Canvas::KEY_NUM9]= [&]() {
    static thread_local TestingInputSingleton* anonymousOuter0 = nullptr;
    anonymousOuter0 = this;
    static thread_local TestInputInterface* anonymous0_testInputInterface{};
    anonymous0_testInputInterface = testInputInterface;
    class Anonymous0 : public GameInputProcessor {
    public:
    using GameInputProcessor::GameInputProcessor;
    TestingInputSingleton* outer = anonymousOuter0;
    TestInputInterface* testInputInterface = anonymous0_testInputInterface;

                //@Throws(Exception.constructor)
            
    public: void processEvent(AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent){
testInputInterface->strafeRight();
    
}

    };
    return new Anonymous0();
}();
    
GameInputProcessorUtil::init(this->inputProcessorArray);
    
}


                //@Throws(Exception.constructor)
            //@Synchronized //TWB - This is not allowed for CPP native. Instead use Coroutine logic instead.

    auto TestingInputSingleton::processInputList(AllBinaryLayerManager* allbinaryLayerManager, BasicArrayList* list) -> void{

    int32_t key = 0;;
    

    GameKeyEvent* gameKeyEvent;;
    

    int32_t size = list->size();;
    



        
                        for (
    int32_t index = 0;index < size; index++)
        {
gameKeyEvent= (dynamic_cast<GameKeyEvent*>(list->objectArray[index]));
    
key= gameKeyEvent->getKey();
    
this->inputProcessorArray[key]->processEvent(allbinaryLayerManager, GameKeyEvent::NONE);
    
}

}


                //@Throws(Exception.constructor)
            //@Synchronized //TWB - This is not allowed for CPP native. Instead use Coroutine logic instead.

    auto TestingInputSingleton::processInput(AllBinaryLayerManager* allbinaryLayerManager) -> void{
this->processInputList(allbinaryLayerManager, this->getGameKeyEventList());
    
this->getGameKeyEventList()->clear();
    
}


    auto TestingInputSingleton::paint(Graphics* graphics) -> void{
this->testInputPaintable->paint(graphics);
    
}


    auto TestingInputSingleton::implmentsGameInputInterface() -> bool{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return true;
}




        #endif //ORG_ALLBINARY_GAME_INPUT_TESTINGINPUTSINGLETON_CPP
