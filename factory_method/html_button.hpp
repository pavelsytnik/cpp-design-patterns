#ifndef html_button_hpp_
#define html_button_hpp_

#include "button.hpp"

#include <iostream>

class HtmlButton : public Button {

public:
    void render() override {
        std::cout << "<button>HTML Button</button>\n";
    }

    void onClick() override {
        std::cout << "HTML button has been clicked!\n";
    }
};

#endif // html_button_hpp_
