#ifndef WINDOWS_BUTTON_HPP_
#define WINDOWS_BUTTON_HPP_

#include "button.hpp"

#include <iostream>

class WindowsButton : public Button {
public:
    void render() override {
        std::cout
            << "+----------------+\n"
            << "| Windows Button |\n"
            << "+----------------+\n";
    }
    void onClick() override {
        std::cout << "Windows button has been clicked!\n";
    }
};

#endif // WINDOWS_BUTTON_HPP_
