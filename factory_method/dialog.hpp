#ifndef dialog_hpp_
#define dialog_hpp_

#include "button.hpp"

#include <memory>

class Dialog {

public:
    virtual ~Dialog() = default;

    void renderWindow() {
        ensureButton();
        m_button->render();
    }

    void click() {
        ensureButton();
        m_button->onClick();
    }

protected:
    virtual std::unique_ptr<Button> createButton() = 0;

private:
    std::unique_ptr<Button> m_button;

    void ensureButton() {
        if (!m_button) {
            m_button = createButton();
        }
    }
};

#endif // dialog_hpp_
