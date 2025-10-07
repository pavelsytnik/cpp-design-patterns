#ifndef window_hpp_
#define window_hpp_

#include "window_impl.hpp"

#include <memory>
#include <string>

class Window {

public:
    explicit Window(const std::string& title);
    void setTitle(const std::string& title);
    void display();

private:
    std::unique_ptr<priv::WindowImpl> m_impl;
};

#endif // window_hpp_
