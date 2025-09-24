#ifndef dialog_for_hpp_
#define dialog_for_hpp_

#include "dialog.hpp"

template <typename TButton>
class DialogFor : public Dialog {
protected:
    std::unique_ptr<Button> createButton() override {
        return std::make_unique<TButton>();
    };
};

#endif // dialog_for_hpp_
