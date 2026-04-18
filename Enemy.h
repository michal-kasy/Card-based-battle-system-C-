

#ifndef TASK5_ENEMY_H
#define TASK5_ENEMY_H
#include "Creature.h"
#include "Turndata.h"
class Player;

class Enemy : public Creature{
private:
    int _damage;
public:
    /**
     * constructor for enemy
     * @param maxhealth the maximum health of the enemy
     * @param damage the attack of the enemy
     */
    Enemy(int maxhealth, int damage);
    /**
     * returns the attack of the enemy
     * @return int, the enemy attack value
     */
    int get_enemy_attack();
    /**
     *  a function that makes a fight between the enemy and the player
     * @param p the player fighting the enemy
     * @param turndata holds the data of the current turn and is updated during the fight
     */
    virtual void fightEnemy(const Player& p,Turndata& turndata)const=0;
};


#endif //TASK5_ENEMY_H
