#ifndef LIDAR_SENSOR_H
#define LIDAR_SENSOR_H

#include "sensor.h"

class LidarSensor : public Sensor {
    double noiseFactor;

public:
    LidarSensor(int id)
        : Sensor(id, "LidarSensor", "Lidar", "m"), noiseFactor(0.1) {}

    double readData() override {
        double base = randomDouble(0.1, 50.0);
        double noisy = base + noiseFactor * base;
        lastReading = noisy;

        if (noisy <= 0)
            status = SensorStatus::ERROR;
        else
            status = SensorStatus::OK;

        return lastReading;
    }

    void calibrate() override {
        std::cout << "Calibrating Lidar sensor...\n";
    }
};

#endif
