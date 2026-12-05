#include "Enemy.h"
#include <iostream>

// コンストラクタ
Enemy::Enemy(std::string name, int hp)
{
    this->name = name;
    this->hp = hp;

    std::cout << name << "が生成されました！" << std::endl;
}

// デストラクタ
Enemy::~Enemy()
{
    std::cout << name << "が破棄されました。" << std::endl;
}

// 敵の情報を表示
void Enemy::Display() const
{
    std::cout << "名前：" << name
        << " HP：" << hp << std::endl;
}

// ダメージを受ける
void Enemy::TakeDamage(int damage)
{
    hp -= damage;

    if (hp <= 0)
    {
        hp = 0;
    }

    std::cout << name << "に"
        << damage << "ダメージ！" << std::endl;
}

// HPを取得
int Enemy::GetHP() const
{
    return hp;
}

// 名前を取得
std::string Enemy::GetName() const
{
    return name;
}