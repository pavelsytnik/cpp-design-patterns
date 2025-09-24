#include "dialog.hpp"
#include "dialog_for.hpp"
#include "html_dialog.hpp"
#include "ios_button.hpp"
#include "windows_dialog.hpp"

#include <memory>

int main() {
    std::unique_ptr<Dialog> dialog;

    dialog = std::make_unique<HtmlDialog>();
    dialog->renderWindow();
    dialog->click();

    dialog = std::make_unique<WindowsDialog>();
    dialog->renderWindow();
    dialog->click();

    dialog = std::make_unique<DialogFor<IosButton>>();
    dialog->renderWindow();
    dialog->click();

    return 0;
}
