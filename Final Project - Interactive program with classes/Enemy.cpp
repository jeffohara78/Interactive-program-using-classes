#include "Enemy.h"
//Source for Enemy
Enemy::Enemy() :
	m_Damage(10)
{}

void Enemy::Attack() const
{
	cout << "Enemy attack inflicts " << m_Damage << " for the win!\n";
}