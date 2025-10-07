#include "window.hpp"

Window::Window(const std::string& title) :
    m_impl{priv::WindowImpl::create(title)}
{}

void Window::setTitle(const std::string& title) {
    if (m_impl) {
        m_impl->setTitle(title);
    }
}

void Window::display() {
    if (m_impl) {
        m_impl->display();
    }
}
