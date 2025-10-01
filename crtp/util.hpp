#ifndef util_hpp_
#define util_hpp_

#include "game_object.hpp"

#include <iostream>

template <typename T>
void printPos(GameObject<T>& obj) {
    auto [x, y] = obj.getPos();
    std::cout << "pos(x: " << x << ", y: " << y << ")\n";
}

#endif // util_hpp_
