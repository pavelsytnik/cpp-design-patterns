#ifndef weather_station_hpp_
#define weather_station_hpp_

#include "temperature_sensor.hpp"

#include <iostream>
#include <memory>

class WeatherStation {

public:
    WeatherStation(std::unique_ptr<TemperatureSensor> sensor);
    void displayTemperature() const;

private:
    std::unique_ptr<TemperatureSensor> sensor;
};

inline WeatherStation::WeatherStation(
    std::unique_ptr<TemperatureSensor> sensor
) :
    sensor{std::move(sensor)}
{}

inline void WeatherStation::displayTemperature() const {
    std::cout << "Temperature: " << sensor->getTemperature() << "`C\n";
}

#endif // weather_station_hpp_
