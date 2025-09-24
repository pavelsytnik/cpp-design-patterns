#include "game_character.hpp"
#include "spawner.hpp"

#include <memory>
#include <utility>

int main() {
    auto warriorPrototype = std::make_unique<GameCharacter>(
        "Warrior", 100, 15, 20
    );
    Spawner warriorSpawner(std::move(warriorPrototype));

    auto knight = warriorSpawner.spawnCharacter();
    knight->setName("Alexander");
    knight->setAttack(25);

    auto berserker = warriorSpawner.spawnCharacter();
    berserker->setName("Oleg");
    berserker->setDefense(25);
    berserker->setAttack(30);

    return 0;
}
