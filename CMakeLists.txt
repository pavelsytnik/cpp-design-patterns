cmake_minimum_required(VERSION 3.10)
project(design-patterns)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

add_executable(abstract-factory abstract_factory/main.cpp)
add_executable(adapter adapter/main.cpp)
add_executable(bridge
    bridge/main.cpp
    bridge/window.cpp
    bridge/window_impl.cpp
    bridge/unix/window_impl_x11.cpp
    bridge/windows/window_impl_win32.cpp
)
add_executable(builder builder/main.cpp builder/locale.cpp)
add_executable(composite composite/main.cpp)
add_executable(crtp crtp/main.cpp)
add_executable(decorator decorator/main.cpp)
add_executable(factory-method factory_method/main.cpp)
add_executable(prototype-1 prototype/example1/main.cpp)
add_executable(prototype-2
    prototype/example2/contract.cpp
    prototype/example2/document_manager.cpp
    prototype/example2/main.cpp
    prototype/example2/resume.cpp
)
add_executable(singleton singleton/main.cpp)
