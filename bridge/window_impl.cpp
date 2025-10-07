#include "window_impl.hpp"

#if defined(_WIN32)
#    include "windows/window_impl_win32.hpp"
#elif defined(__unix__)
#    include "unix/window_impl_x11.hpp"
#endif

namespace priv {

#if defined(_WIN32)

using WindowImplType = WindowImplWin32;

#elif defined(__unix__)

using WindowImplType = WindowImplX11;

#endif

std::unique_ptr<WindowImpl> WindowImpl::create(
    const std::string& title
) {
    return std::make_unique<WindowImplType>(title);
}

} // namespace priv
