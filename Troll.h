
#ifndef TASK5_TROLL_H
#define TASK5_TROLL_H
#include "Enemy.h"

class Troll:public Enemy {
public:
    /**
     * builder for troll according to it's default values
     */
    Troll();
    /**
     * a function that makes a fight between player and troll
     * @param p player fighting the enemy
     * @param turndata turndata holds the data of the current turn and is updated during the fight
     */
    void fightEnemy(const Player& p,Turndata& turndata)const override;
};


#endif //TASK5_TROLL_H
