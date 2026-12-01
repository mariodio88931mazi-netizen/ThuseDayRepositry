#include "Enemy.h"
#include <iostream>

Enemy::Enemy(std::string name, int hp)
{
    this->name = name;
    this->hp = hp;
    std::cout << name << "が生成されました。\n";
}

Enemy::~Enemy()
{
    std::cout << "が破棄されました。\n";
}

void Enemy::TakeDamage(int damage)
{
    hp -= damage;

    if (hp < 0)
    {
        hp = 0;
    }
    std::cout << name << "は" << damage << "ダメージを"
}

std::string Enemy::GetName() const
{
    return name;
}

int Enemy::GetHP() const
{
    return hp;
}
