

#include "Ghost.h"
#include "Player.h"
Ghost::Ghost() : Enemy(50,15){}

void Ghost::fightEnemy(const Player& p, Turndata &turndata) const {
    p.fightGhost(turndata);
}
