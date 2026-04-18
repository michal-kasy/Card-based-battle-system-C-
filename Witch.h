

#ifndef TASK5_WITCH_H
#define TASK5_WITCH_H
#include "Player.h"

class Witch:public Player {
public:
    /**
     * builder for witch according to it's default values
     */
    Witch();
    /**
     * the function receives the turn data and changes it according to troll's influence on witch
     * @param turndata turndata holds the data of the current turn and is updated during the fight
     */
    void fightTroll(Turndata& turndata)const override;

    /**
     * the function receives the turn data and changes it according to ghost's influence on witch
     * @param turndata turndata holds the data of the current turn and is updated during the fight
     */
    void fightGhost(Turndata& turndata)const override;
    /**
     * the function receives the turn data and changes it according to dragon's influence on witch
     * @param turndata turndata holds the data of the current turn and is updated during the fight
     */
    void fightDragon(Turndata& turndata)const override;
};


#endif //TASK5_WITCH_H
