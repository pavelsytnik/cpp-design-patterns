#ifndef dialog_hpp_
#define dialog_hpp_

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

#endif // dialog_hpp_
