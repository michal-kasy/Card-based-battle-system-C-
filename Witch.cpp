
#include "Witch.h"
Witch::Witch():Player(40,8){}

void Witch::fightTroll(Turndata &turndata) const {
    turndata._block=0;
}

void Witch::fightGhost(Turndata &turndata) const {
    turndata._heal=0;
}

void Witch::fightDragon(Turndata &turndata) const {
    turndata._multy=1;
}
