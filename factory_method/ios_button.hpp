#ifndef IOS_BUTTON_HPP_
#define IOS_BUTTON_HPP_

#include <iostream>
#include "button.hpp"

class IosButton : public Button {
public:
    void render() override {
        std::cout
            << "* * * * * * * * *\n"
            << "*  iOS Button   *\n"
            << "* * * * * * * * *\n";
    }
    void onClick() override {
        std::cout << "iOS button has been clicked!\n";
    }
};

#endif // IOS_BUTTON_HPP_
