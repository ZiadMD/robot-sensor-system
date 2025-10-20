#ifndef SENSOR_H
#define SENSOR_H

#include <iostream>
#include <string>
#include <random>

enum class sensorState { OK, WARNING, ERROR };

class Sensor {

protected:

    int id;
    std ::string name, type, unit;
    double lastReading;
    sensorState state;
    bool faulty;

public:
    Sensor(int id, std::string &name, std::string &type, std::string &unit)
        : id(id), name(name), type(type), unit(unit), lastReading(0.0), state(sensorState::OK), faulty(false) {}

    virtual ~Sensor() = default;

    virtual double readValue() = 0;
    virtual void callibrate() = 0;

    void setFaulty(bool f) { faulty = f; }
    bool isFaulty() const { return faulty; }

    double getLastReading() const { return lastReading; }
    std::string getType() const { return type; }
    int getId() const { return id; }

    virtual void printInfo() const;

protected:
    double randomReading(double min, double max) const;

};

#endif