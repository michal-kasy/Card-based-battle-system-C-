

#include "Player.h"
#include "Enemy.h"
Player::Player(int maxhealth, int maxcards) : Creature(maxhealth) {
    max_cards_hand=maxcards;
}


int Player::gainHealth(int amount) {
    if (_healthBar==_Max_health) return 0;
    if (amount+_healthBar>_Max_health){ //player cant heal above max health
        int healing_amount=_Max_health-_healthBar;
       _healthBar=_Max_health;
       return healing_amount;
    }
    else{
        _healthBar+=amount;
        return amount;
    }
}

int Player::get_max_cards() {
    return max_cards_hand;
}

void Player::fight(Enemy &e, Turndata &turndata) const {
    e.fightEnemy(*this,turndata);
}

void Player::playTurn(Enemy &enemy, Turndata &turndata) {
    int damage_points=turndata._damage*turndata._multy; // calculating the damage points according to multy
    enemy.hurtHealth(damage_points); // checking how many points its hurt for
    cout<<"Player dealt " <<damage_points<<" points of damage"<<endl;

    if(enemy.getHealth()==0) { // if enemy is dead return
        return;
    }
    int heal_points=turndata._heal*turndata._multy;// calculating the heal points according to multy
    int player_heal=this->gainHealth(heal_points);
    if (heal_points!=0) cout<<"Player healed "<<player_heal<<" points of damage"<<endl;

    int block_points=turndata._block*turndata._multy;// calculating the block points according to multy
    int damage_to_player=enemy.get_enemy_attack()-block_points;
    if (damage_to_player<0) damage_to_player=0; //cant take negative damage
    int player_hurt=this->hurtHealth(damage_to_player);
    cout<<"Player took "<<damage_to_player<<" points of damage"<<endl;
    if (this->getHealth()==0) { // if player is dead
        return;
    }
}


