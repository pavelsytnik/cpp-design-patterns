#include "enemy.hpp"
#include "player.hpp"
#include "util.hpp"

int main() {
    {
        Enemy enemy;

        enemy.setPos({-45.7, 94.18});
        enemy.update();
        enemy.render();

        printPos(enemy);
    }
    {
        Player player;

        player.setPos({11.0, 69.3});
        player.update();
        player.render();

        printPos(player);
    }

    return 0;
}
