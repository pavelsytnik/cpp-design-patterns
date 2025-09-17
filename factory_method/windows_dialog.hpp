#ifndef WINDOWS_DIALOG_HPP_
#define WINDOWS_DIALOG_HPP_

#include <memory>
#include "dialog.hpp"
#include "windows_button.hpp"

class WindowsDialog : public Dialog {
public:
    std::unique_ptr<Button> createButton() override {
        return std::make_unique<WindowsButton>();
    };
};

#endif // WINDOWS_DIALOG_HPP_
