#ifndef fahrenheit_sensor_hpp_
#define fahrenheit_sensor_hpp_

class FahrenheitSensor {
public:
    [[nodiscard]] double readF() const;
};

inline double FahrenheitSensor::readF() const {
    return 98.6;
}

#endif // fahrenheit_sensor_hpp_
