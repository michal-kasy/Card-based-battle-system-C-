

#ifndef TASK5_ARCHER_H
#define TASK5_ARCHER_H

#include "Player.h"

class Archer:public Player {

public:
    /**
     * builder for archer according to it's default values
     */
    Archer();
    /**
     * the function receives the turn data and changes it according to troll's influence on archer
     * @param turndata turndata holds the data of the current turn and is updated during the fight
     */
    void fightTroll(Turndata& turndata)const override;
    /**
     * the function receives the turn data and changes it according to ghost's influence on archer
     * @param turndata turndata holds the data of the current turn and is updated during the fight
     */
    void fightGhost(Turndata& turndata)const override;
    /**
     * the function receives the turn data and changes it according to dragon's influence on archer
     * @param turndata turndata holds the data of the current turn and is updated during the fight
     */
    void fightDragon(Turndata& turndata)const override;
};


#endif //TASK5_ARCHER_H
