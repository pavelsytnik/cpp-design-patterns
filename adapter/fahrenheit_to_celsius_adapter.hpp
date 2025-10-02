#ifndef fahrenheit_to_celsius_adapter_hpp_
#define fahrenheit_to_celsius_adapter_hpp_

#include "fahrenheit_sensor.hpp"
#include "temperature_sensor.hpp"

#include <utility>

class FahrenheitToCelsiusAdapter : public TemperatureSensor {

public:
    FahrenheitToCelsiusAdapter(FahrenheitSensor&& sensor);
    [[nodiscard]] double getTemperature() const override;

private:
    FahrenheitSensor sensor;
};

inline FahrenheitToCelsiusAdapter::FahrenheitToCelsiusAdapter(
    FahrenheitSensor&& sensor
) :
    sensor{std::move(sensor)}
{}

inline double FahrenheitToCelsiusAdapter::getTemperature() const {
    return (sensor.readF() - 32.0) * 5.0 / 9.0;
}

#endif // fahrenheit_to_celsius_adapter_hpp_
