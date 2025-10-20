#ifndef LIDAR_SENSOR_H
#define LIDAR_SENSOR_H

#include "sensor.h"

class LidarSensor : public Sensor {
    double noiseFactor;
public:
    LidarSensor(int id) : Sensor(id, "LidarSensor", "Lidar", "m"), noiseFactor(0.1) {}

    double readData() override {
        double base = randomDouble(0.1, 50.0);
        double noisy = base + (base * randomDouble(-noiseFactor, noiseFactor));
        lastReading = noisy;
        status = (noisy <= 0) ? SensorStatus::ERROR : SensorStatus::OK;
        return lastReading;
    }

    void calibrate() override {
        noiseFactor = 0.1;
        std::cout << "[Calibration] Lidar noise reset.\n";
    }
};

#endif
