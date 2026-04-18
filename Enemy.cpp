
#include "Enemy.h"
#include "Player.h"
Enemy::Enemy(int maxhealth, int damage):Creature(maxhealth) {
    _damage=damage;
}

int Enemy::get_enemy_attack() {
    return _damage;
}
