#ifndef ios_button_hpp_
#define ios_button_hpp_

#include "button.hpp"

#include <iostream>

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

#endif // ios_button_hpp_
