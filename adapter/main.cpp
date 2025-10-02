#include "celsius_sensor.hpp"
#include "fahrenheit_sensor.hpp"
#include "fahrenheit_to_celsius_adapter.hpp"
#include "weather_station.hpp"

#include <memory>
#include <utility>

int main() {
    WeatherStation northernStation{
        std::make_unique<FahrenheitToCelsiusAdapter>(FahrenheitSensor{})
    };
    WeatherStation southernStation{
        std::make_unique<CelsiusSensor>()
    };

    northernStation.displayTemperature();
    southernStation.displayTemperature();

    return 0;
}
