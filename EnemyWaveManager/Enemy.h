#ifndef ENEMY_H
#define ENEMY_H
#include "AttackType.h"

struct EnemyStats
{
    float Health;
    float Velocity;
    float Damage;
    int ScoreValue;
    AttackType AttackType;
};

class Enemy {
private:
    EnemyStats stats;

public:
    Enemy(EnemyStats enemyStats);

    void TakeDamage(float amount);
    bool IsAlive() const;

};

#endif;