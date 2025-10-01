cmake_minimum_required(VERSION 3.10)
project(design-patterns)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

add_executable(abstract-factory abstract_factory/main.cpp)
add_executable(builder builder/main.cpp builder/locale.cpp)
add_executable(crtp crtp/main.cpp)
add_executable(factory-method factory_method/main.cpp)
add_executable(prototype prototype/main.cpp)
add_executable(singleton singleton/main.cpp)
