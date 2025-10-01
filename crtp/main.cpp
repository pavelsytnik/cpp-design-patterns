#include "enemy.hpp"
#include "player.hpp"

int main() {
    Enemy enemy;
    Player player;

    enemy.update();
    enemy.render();

    player.update();
    player.render();

    return 0;
}
