#ifndef window_impl_hpp_
#define window_impl_hpp_

#include <memory>
#include <string>

namespace priv {

class WindowImpl {

public:
    static std::unique_ptr<WindowImpl> create(const std::string& title);

    virtual ~WindowImpl() = default;

    virtual void setTitle(const std::string& title) = 0;
    virtual void display() = 0;
};

} // namespace priv

#endif // window_impl_hpp_
