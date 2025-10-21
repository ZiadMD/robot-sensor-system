#include "../include/temperature_sensor.h"
#include "../include/lidar_sensor.h"
#include "../include/camera_sensor.h"

int main() {
    TemperatureSensor t(1);
    LidarSensor l(2);
    CameraSensor c(3);

    t.readData(); 
    l.readData(); 
    c.readData();

    t.printInfo();
    l.printInfo();
    c.printInfo();

    return 0;
}
