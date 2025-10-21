#ifndef CAMERA_SENSOR_H
#define CAMERA_SENSOR_H

#include "sensor.h"

class CameraSensor : public Sensor {
public:
    CameraSensor(int id)
        : Sensor(id, "CameraSensor", "Camera", "FPS") {}

    double readData() override {
        lastReading = randomDouble(15, 60);
        if (lastReading < 20)
            status = SensorStatus::WARNING;
        else
            status = SensorStatus::OK;
        return lastReading;
    }

    void calibrate() override {
        std::cout << "Calibrating camera sensor...\n";
    }
};

#endif
