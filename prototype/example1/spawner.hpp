#ifndef spawner_hpp_
#define spawner_hpp_

#include "game_character.hpp"

#include <utility>

class Spawner {

private:
    std::unique_ptr<GameCharacter> m_character;

public:
    Spawner(std::unique_ptr<GameCharacter> character) :
        m_character{ std::move(character) }
    { }

    std::unique_ptr<GameCharacter> spawnCharacter() const {
        return m_character->clone();
    };
};

#endif // spawner_hpp_
