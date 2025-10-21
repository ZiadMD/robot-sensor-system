#include "../include/sensor.h"

#include <iostream>
#include <random>

void Sensor::printInfo() const {
    std::cout << "[" << type << "] Id = " << id
                <<" | last Reading =" << lastReading
                <<" " << unit << std::endl;
}


double Sensor::randomReading(double min, double max) const {
    static std::random_device rd;
    static std::mt19937 gen(rd());
    std::uniform_real_distribution<> dis(min, max);
    return dis(gen);
}