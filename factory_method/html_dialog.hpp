#ifndef HTML_DIALOG_HPP_
#define HTML_DIALOG_HPP_

#include <memory>
#include "dialog.hpp"
#include "html_button.hpp"

class HtmlDialog : public Dialog {
public:
    std::unique_ptr<Button> createButton() override {
        return std::make_unique<HtmlButton>();
    };
};

#endif // HTML_DIALOG_HPP_
