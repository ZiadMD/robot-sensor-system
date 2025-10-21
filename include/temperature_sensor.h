#ifndef TEMPERATURE_SENSOR_H
#define TEMPERATURE_SENSOR_H

#include "sensor.h"

class TemperatureSensor : public Sensor {
public:
    TemperatureSensor(int id)
        : Sensor(id, "TempSensor", "Temperature", "°C") {}

    double readData() override {
        lastReading = randomDouble(-20, 100);
        if (lastReading > 90)
            status = SensorStatus::ERROR;
        else if (lastReading > 70)
            status = SensorStatus::WARNING;
        else
            status = SensorStatus::OK;
        return lastReading;
    }

    void calibrate() override {
        std::cout << "Calibrating temperature sensor...\n";
    }
};

#endif
