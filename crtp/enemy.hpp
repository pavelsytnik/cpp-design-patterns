#ifndef enemy_hpp_
#define enemy_hpp_

#include "game_object.hpp"

#include <iostream>

class Enemy : public GameObject<Enemy> {

    friend class GameObject<Enemy>;

private:
    void updateImpl() {
        std::cout << "Enemy updated\n";
    }

    void renderImpl() {
        std::cout << "Enemy rendered\n";
    }
};

#endif // enemy_hpp_
