
#include "Creature.h"


Creature::Creature(int Maxhealth) {
    _Max_health=Maxhealth;
    _healthBar=Maxhealth;
}

int Creature::hurtHealth(int amount) {
    if (amount>=_healthBar){ // if creature has died in the attack
        int temp_health=_healthBar;
        _healthBar=0;
        return temp_health;
    }
    else{
        _healthBar-=amount;
        return amount;
    }
}

int Creature::getHealth() const {
    return _healthBar;
}
