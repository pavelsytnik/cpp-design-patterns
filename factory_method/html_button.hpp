#ifndef HTML_BUTTON_HPP_
#define HTML_BUTTON_HPP_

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

#endif // HTML_BUTTON_HPP_
