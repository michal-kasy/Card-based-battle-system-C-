

#ifndef TASK5_FIGHTER_H
#define TASK5_FIGHTER_H
#include "Player.h"
class Turndata;

class Fighter:public Player {
public:
    /**
     * builder for fighter according to it's default values
     */
    Fighter();
    /**
     * the function receives the turn data and changes it according to troll's influence on fighter
     * @param turndata turndata holds the data of the current turn and is updated during the fight
     */
    void fightTroll(Turndata& turndata)const override;
    /**
     * the function receives the turn data and changes it according to ghost's influence on fighter
     * @param turndata turndata holds the data of the current turn and is updated during the fight
     */
    void fightGhost(Turndata& turndata)const override;
    /**
     * the function receives the turn data and changes it according to dragon's influence on fighter
     * @param turndata turndata holds the data of the current turn and is updated during the fight
     */
    void fightDragon(Turndata& turndata)const override;

};


#endif //TASK5_FIGHTER_H
