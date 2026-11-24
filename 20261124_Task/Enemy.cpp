#include "Enemy.h"
#include <iostream>

// コンストラクタ
Enemy::Enemy(std::string enemyName, int enemyHP)
{
	name = enemyName;
	hp = enemyHP;

	std::cout << name << "が生成されました。" << std::endl;
}

// デストラクタ
Enemy::~Enemy()
{
	std::cout << ""
}
// 敵の情報を表示

// ダメージを受ける

