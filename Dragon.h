

#ifndef TASK5_DRAGON_H
#define TASK5_DRAGON_H
#include "Enemy.h"

class Dragon :public Enemy{
public:
    /**
     * builder for dragon according to it's default values
     */

    Dragon();
    /**
     * a function that makes a fight between player and dragon
     * @param p player fighting the enemy
     * @param turndata turndata holds the data of the current turn and is updated during the fight
     */
    void fightEnemy(const Player& p,Turndata& turndata )const override;
};


#endif //TASK5_DRAGON_H
