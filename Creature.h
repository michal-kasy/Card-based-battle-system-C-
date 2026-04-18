
#ifndef TASK5_CREATURE_H
#define TASK5_CREATURE_H
#include <string>
#include <iostream>
using namespace std;

class Creature {
protected:
    int _Max_health;
    int _healthBar;
public:
    /**
     * constructor for creature
     * @param Maxhealth the maximum health of the creature
     */
    Creature(int Maxhealth);
    /**
     * returns the health of the creature
     * @return int, the current health
     */
    int getHealth() const;
    /**
     * virtual destructor
     */
    virtual ~Creature()=default;
    /**
     * reduces the creature's health by the given amount
     * @param amount the damage to apply
     * @return int, the amount of damage done to the creature
     */
    int hurtHealth(int amount);
};


#endif //TASK5_CREATURE_H
