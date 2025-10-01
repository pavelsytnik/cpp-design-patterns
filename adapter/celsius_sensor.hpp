#ifndef celsius_sensor_hpp_
#define celsius_sensor_hpp_

#include "temperature_sensor.hpp"

class CelsiusSensor : public TemperatureSensor {
public:
    [[nodiscard]] double getTemperature() const override;
};

inline double CelsiusSensor::getTemperature() const {
    return 36.6;
}

#endif // celsius_sensor_hpp_
