#include "window_impl_x11.hpp"

#include <iostream>

namespace priv {

WindowImplX11::WindowImplX11(const std::string& title) :
    m_title{title}
{}

void WindowImplX11::setTitle(const std::string& title) {
    m_title = title;
}

void WindowImplX11::display() {
    std::cout << "[Unix]: " << m_title << "\n";
}

} // namespace priv
