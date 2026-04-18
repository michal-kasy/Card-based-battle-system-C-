

#include "Dragon.h"
#include "Player.h"

Dragon::Dragon() : Enemy(75,10){}

void Dragon::fightEnemy(const Player& p, Turndata &turndata) const {
    p.fightDragon(turndata);
}
