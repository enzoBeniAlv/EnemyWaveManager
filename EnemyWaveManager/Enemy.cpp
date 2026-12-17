#include "Enemy.h"
#include <iostream>

using namespace std;

Enemy::Enemy(EnemyStats enemyStats) : stats(enemyStats){}

void Enemy::TakeDamage(float amount) {
	if (!IsAlive() || amount <= 0.0f) {
		return;
	}

	stats.Health -= amount;

	if (stats.Health <= 0.0f) {
		stats.Health = 0.0f;
	}

	cout << "Enemy health: " << stats.Health << endl;
}

bool Enemy::IsAlive() const {
	return stats.Health > 0.0f;
}