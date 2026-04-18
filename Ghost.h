
#ifndef TASK5_GHOST_H
#define TASK5_GHOST_H
#include "Enemy.h"

class Ghost: public Enemy {
public:
    /**
     * builder for ghost according to it's default values
     */
    Ghost();
    /**
     * a function that makes a fight between player and ghost
     * @param p player fighting the enemy
     * @param turndata turndata holds the data of the current turn and is updated during the fight
     */
    void fightEnemy(const Player& p,Turndata& turndata )const override;

};


#endif //TASK5_GHOST_H
