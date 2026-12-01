#pragma once
#include <string>

class Enemy
{
private:
    std::string name;
    int hp;

public:
    /// <summary>
    /// コンストラクタ
    /// </summary>
    /// <param name="name">敵の名前</param>
    /// <param name="hp">敵のHP</param>
    Enemy(std::string name, int hp);

    /// <summary>
    /// デストラクタ
    /// </summary>
    ~Enemy();

    /// <summary>
    /// ダメージを受ける
    /// </summary>
    /// <param name="damage">ダメージ</param>
    void TakeDamage(int damage);

    /// <summary>
    /// 名前受け取り
    /// </summary>
    /// <returns></returns>
    std::string GetName() const;

    /// <summary>
    /// HP渡し
    /// </summary>
    /// <returns></returns>
    int GetHP() const;
};
