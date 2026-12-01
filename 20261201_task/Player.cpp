#include "Player.h"
#include <iostream>

void Player::SelectTarget(std::shared_ptr<Enemy> enemy)
{
    target = enemy;
}

void Player::Attack()
{
    if (target == nullptr)
    {
        std::cout << "攻撃対象がいません。\n";
        return;
    }

    target->TakeDamage(30);

    std::cout << target->GetName()
        << "に30ダメージ！\n";
}

void Player::ReleaseTarget()
{
    target.reset();
}
