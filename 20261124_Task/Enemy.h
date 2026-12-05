#pragma once
#include <string>

class Enemy
{
private:
    std::string name;
    int hp;

public:
    // コンストラクタ
    Enemy(std::string name, int hp);

    // デストラクタ
    ~Enemy();

    // 敵の情報を表示
    void Display() const;

    // ダメージを受ける
    void TakeDamage(int damage);

    // HPを取得
    int GetHP() const;

    // 名前を取得
    std::string GetName() const;
};