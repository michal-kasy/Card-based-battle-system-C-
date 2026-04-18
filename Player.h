

#ifndef LAB_PLAYER_H
#define LAB_PLAYER_H
#include "Creature.h"
#include "Turndata.h"
class Enemy;

class Player : public Creature {
protected:
    int max_cards_hand;
protected:
    /**
     * constructor for player
     * @param maxhealth the maximum health of the player
     * @param maxcards the maximum number of cards of the player
     */
    Player(int maxhealth, int maxcards);
public:
    /**
     * returns the maximum number of cards the player can hold
     * @return int, the maximum cards in hand
     */
    int get_max_cards();
    /**
     *  a function that makes a fight between the enemy and the player
     * @param e the enemy fighting the player
     * @param turndata holds the data of the current turn and is updated during the fight
     */
    void fight(Enemy& e,Turndata& turndata)const;
    /**
    *  a function that makes a fight between the player and a troll
    * @param turndata holds the data of the current turn and is updated during the fight
    */
    virtual void fightTroll(Turndata& turndata)const =0;
    /**
    *  a function that makes a fight between the player and a ghost
    * @param turndata holds the data of the current turn and is updated during the fight
    */
    virtual void fightGhost(Turndata& turndata)const =0;
    /**
    *  a function that makes a fight between the player and a dragon
    * @param turndata holds the data of the current turn and is updated during the fight
    */
    virtual void fightDragon(Turndata& turndata)const =0;
    /**
     * increases the player's health by the amount
     * @param amount the health points to add
     * @return int, the amount of health the player healed
     */
    int gainHealth(int amount);
    /**
     * plays a full turn against an enemy
     * @param enemy the enemy to fight
     * @param turndata holds the data of the current turn
     */
    void playTurn(Enemy& enemy,Turndata& turndata);
};


#endif //LAB_PLAYER_H
