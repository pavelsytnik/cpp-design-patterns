#include "dialog.hpp"
#include "dialog_template.hpp"
#include "html_dialog.hpp"
#include "ios_button.hpp"
#include "windows_dialog.hpp"

#include <memory>

int main() {
    std::unique_ptr<Dialog> dialog;
    dialog = std::make_unique<HtmlDialog>();
    dialog->renderWindow();
    dialog = std::make_unique<WindowsDialog>();
    dialog->renderWindow();
    dialog = std::make_unique<DialogTemplate<IosButton>>();
    dialog->renderWindow();
}
