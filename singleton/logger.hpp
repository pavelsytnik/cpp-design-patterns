#ifndef logger_hpp_
#define logger_hpp_

#include <iostream>
#include <string_view>

class Logger {

private:
    inline static Logger* s_logger;

public:
    static Logger& get() {
        if (!s_logger) s_logger = new Logger;
        return *s_logger;
    }

private:
    Logger() = default;

public:
    Logger(const Logger&) = delete;
    Logger(Logger&&) = delete;

    Logger& operator=(const Logger&) = delete;
    Logger& operator=(Logger&&) = delete;

    ~Logger() = default;

    void log(std::string_view str) {
        std::cout << "[LOGGER]: " << str << "\n";
    }
};

#endif // logger_hpp_
