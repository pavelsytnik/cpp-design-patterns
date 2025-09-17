#ifndef DIALOG_TEMPLATE_HPP_
#define DIALOG_TEMPLATE_HPP_

#include <memory>
#include "dialog.hpp"

template <typename TButton>
class DialogTemplate : public Dialog {
public:
    std::unique_ptr<Button> createButton() override {
        return std::make_unique<TButton>();
    };
};

#endif // DIALOG_TEMPLATE_HPP_
