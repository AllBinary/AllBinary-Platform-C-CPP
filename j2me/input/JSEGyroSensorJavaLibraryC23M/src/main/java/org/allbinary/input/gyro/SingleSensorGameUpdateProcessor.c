// Generated Code Do Not Modify
#include "org/allbinary/input/gyro/SingleSensorGameUpdateProcessor.h"
#include "org/allbinary/canvas/Processor.h"
#if __has_include("org/allbinary/input/gyro/SensorGameUpdateProcessor.h")
#include "org/allbinary/input/gyro/SensorGameUpdateProcessor.h"
#endif
#if __has_include("org/allbinary/input/gyro/AccelerometerSensorUpdateProcessor.h")
#include "org/allbinary/input/gyro/AccelerometerSensorUpdateProcessor.h"
#endif
#if __has_include("org/allbinary/input/gyro/GyroSensorUpdateProcessor.h")
#include "org/allbinary/input/gyro/GyroSensorUpdateProcessor.h"
#endif





void SingleSensorGameUpdateProcessor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void SingleSensorGameUpdateProcessor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SingleSensorGameUpdateProcessor", "SensorGameUpdateProcessor");
    java_register_method("SingleSensorGameUpdateProcessor", "<new>", (void*) SingleSensorGameUpdateProcessor_new);
    java_register_method("SingleSensorGameUpdateProcessor", "process", (void*) SingleSensorGameUpdateProcessor_process);
    java_register_method("SingleSensorGameUpdateProcessor", "sendNotifications", (void*) SingleSensorGameUpdateProcessor_sendNotifications);
}

static void SingleSensorGameUpdateProcessor_initFields(SingleSensorGameUpdateProcessor* this) {
    this->accelerometerSensorUpdateProcessor = AccelerometerSensorUpdateProcessor_new();
    this->gyroSensorUpdateProcessor = GyroSensorUpdateProcessor_new();
}

void SingleSensorGameUpdateProcessor_init(SingleSensorGameUpdateProcessor* this) {
    SingleSensorGameUpdateProcessor_register();
    SensorGameUpdateProcessor_init(&this->base);
    SingleSensorGameUpdateProcessor_initFields(this);
}

SingleSensorGameUpdateProcessor* SingleSensorGameUpdateProcessor_new(void) {
    SingleSensorGameUpdateProcessor* this = java_object_alloc(sizeof(SingleSensorGameUpdateProcessor), "SingleSensorGameUpdateProcessor");
    SingleSensorGameUpdateProcessor_init(this);
    return this;
}


// throws Exception
void SingleSensorGameUpdateProcessor_process(SingleSensorGameUpdateProcessor* this, void* anyType) {
        SensorGameUpdateProcessor_setNoSensors((void*) this);
}


// throws Exception
void SingleSensorGameUpdateProcessor_sendNotifications(SingleSensorGameUpdateProcessor* this, void* anyType) {
}

