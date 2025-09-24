#ifndef dialog_template_hpp_
#define dialog_template_hpp_

#include "dialog.hpp"

template <typename TButton>
class DialogTemplate : public Dialog {
public:
    std::unique_ptr<Button> createButton() override {
        return std::make_unique<TButton>();
    };
};

#endif // dialog_template_hpp_
