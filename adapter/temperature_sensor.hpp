#ifndef temperature_sensor_hpp_
#define temperature_sensor_hpp_

class TemperatureSensor {
public:
    [[nodiscard]] virtual double getTemperature() const = 0;
};

#endif // temperature_sensor_hpp_
