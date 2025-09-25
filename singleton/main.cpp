#include "logger.hpp"

int main() {
    auto& logger = Logger::get();
    logger.log("Hello, World!");

    return 0;
}
