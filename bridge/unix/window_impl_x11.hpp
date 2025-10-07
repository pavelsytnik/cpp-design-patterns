#ifndef unix_window_impl_x11_hpp_
#define unix_window_impl_x11_hpp_

#include "../window_impl.hpp"

namespace priv {

class WindowImplX11 : public WindowImpl {

public:
    explicit WindowImplX11(const std::string& title);
    void setTitle(const std::string& title) override;
    void display() override;

private:
    std::string m_title;
};

} // namespace priv

#endif // unix_window_impl_x11_hpp_
