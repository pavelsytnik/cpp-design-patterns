#ifndef player_hpp_
#define player_hpp_

#include "game_object.hpp"

#include <iostream>

class Player : public GameObject<Player> {

    friend class GameObject<Player>;

private:
    void updateImpl() {
        std::cout << "Player updated\n";
    }

    void renderImpl() {
        std::cout << "Player rendered\n";
    }
};

#endif // player_hpp_
