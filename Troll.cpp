

#include "Troll.h"
#include "Player.h"
Troll::Troll() : Enemy(100,5){}


void Troll::fightEnemy(const Player& p, Turndata &turndata) const {
    p.fightTroll(turndata);
}
