#ifndef html_dialog_hpp_
#define html_dialog_hpp_

#include "dialog.hpp"
#include "html_button.hpp"

class HtmlDialog : public Dialog {
protected:
    std::unique_ptr<Button> createButton() override {
        return std::make_unique<HtmlButton>();
    };
};

#endif // html_dialog_hpp_
