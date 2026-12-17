#include "Enemy.h"

int main() {

	EnemyStats goblinStats{
		100.0f,
		5.0f,
		10.0f,
		50,
		AttackType::Melee
	};

	Enemy goblin(goblinStats);

	goblin.TakeDamage(25.0f);

	return 0;
}