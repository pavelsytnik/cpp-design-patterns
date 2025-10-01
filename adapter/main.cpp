#include "celsius_sensor.hpp"
#include "fahrenheit_sensor.hpp"
#include "fahrenheit_to_celsius_adapter.hpp"
#include "weather_station.hpp"

#include <memory>
#include <utility>

int main() {
    auto fahrenheitSensor = std::make_unique<FahrenheitSensor>();
    auto fahrenheitSensorAdapter =
        std::make_unique<FahrenheitToCelsiusAdapter>(
            std::move(fahrenheitSensor)
        );

    WeatherStation northernStation{std::move(fahrenheitSensorAdapter)};
    WeatherStation southernStation{std::make_unique<CelsiusSensor>()};

    northernStation.displayTemperature();
    southernStation.displayTemperature();

    return 0;
}
