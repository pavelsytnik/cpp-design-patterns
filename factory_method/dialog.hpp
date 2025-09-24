#ifndef DIALOG_HPP_
#define DIALOG_HPP_

#include "button.hpp"

#include <memory>

class Dialog {
public:
    void renderWindow() {
        auto button = createButton();
        button->render();
    }
    virtual std::unique_ptr<Button> createButton() = 0;
};

#endif // DIALOG_HPP_
