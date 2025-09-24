#ifndef windows_button_hpp_
#define windows_button_hpp_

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

#endif // windows_button_hpp_
