
#include "Fighter.h"
#include "Turndata.h"

Fighter::Fighter():Player(60,6){}

void Fighter::fightTroll(Turndata &turndata) const {
    turndata._heal=0;
}

void Fighter::fightGhost(Turndata &turndata) const {
    turndata._multy=1;
}

void Fighter::fightDragon(Turndata &turndata) const {
    turndata._block=0;
}
