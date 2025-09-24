#ifndef windows_dialog_hpp_
#define windows_dialog_hpp_

#include "dialog.hpp"
#include "windows_button.hpp"

class WindowsDialog : public Dialog {
protected:
    std::unique_ptr<Button> createButton() override {
        return std::make_unique<WindowsButton>();
    };
};

#endif // windows_dialog_hpp_
