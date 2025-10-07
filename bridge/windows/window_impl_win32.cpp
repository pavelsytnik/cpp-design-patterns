#include "window_impl_win32.hpp"

#include <iostream>

namespace priv {

WindowImplWin32::WindowImplWin32(const std::string& title) :
    m_title{title}
{}

void WindowImplWin32::setTitle(const std::string& title) {
    m_title = title;
}

void WindowImplWin32::display() {
    std::cout << "[Windows]: " << m_title << "\n";
}

} // namespace priv
