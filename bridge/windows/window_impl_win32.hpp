#ifndef windows_window_impl_win32_hpp_
#define windows_window_impl_win32_hpp_

#include "../window_impl.hpp"

namespace priv {

class WindowImplWin32 : public WindowImpl {

public:
    explicit WindowImplWin32(const std::string& title);
    void setTitle(const std::string& title) override;
    void display() override;

private:
    std::string m_title;
};

} // namespace priv

#endif // windows_window_impl_win32_hpp_
