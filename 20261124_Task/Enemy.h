#include <string>
#pragma once
class Enemy
{
private:
	std::string name;
	int hp;

public:
	// コンストラクタ
	Enemy(std::string enemyName, int enemyHP);

	// デストラクタ
	~Enemy();

	// 敵の情報を表示
	void ShowStutas();

	// ダメージを受ける
	void TakeDamage(int damage);
};

