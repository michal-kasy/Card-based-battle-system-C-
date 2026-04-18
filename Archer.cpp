
#include "Archer.h"

Archer::Archer():Player(50,7){}

void Archer::fightTroll(Turndata &turndata) const {
    turndata._multy=1;
}

void Archer::fightGhost(Turndata &turndata) const {
    turndata._block=0;
}

void Archer::fightDragon(Turndata &turndata) const {
    turndata._heal=0;
}

