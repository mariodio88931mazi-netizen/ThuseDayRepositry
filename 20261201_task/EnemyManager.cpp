#include "EnemyManager.h"
#include <iostream>

void EnemyManager::Initialize()
{
    enemies.push_back(
        std::make_shared<Enemy>("スライム", 100));

    enemies.push_back(
        std::make_shared<Enemy>("ゴブリン", 100));

    enemies.push_back(
        std::make_shared<Enemy>("オーク", 100));
}

void EnemyManager::DisplayEnemies()
{
    std::cout << "\n--- 敵一覧 ---\n";

    for (int i = 0; i < enemies.size(); i++)
    {
        std::cout << i + 1 << " : "
            << enemies[i]->GetName()
            << " HP : "
            << enemies[i]->GetHP()
            << "\n";
    }
}

std::shared_ptr<Enemy> EnemyManager::GetEnemy(int index)
{
    if (index < 0 || index >= enemies.size())
    {
        return nullptr;
    }

    return enemies[index];
}

void EnemyManager::RemoveDefeatedEnemies()
{
    for (auto it = enemies.begin(); it != enemies.end();)
    {
        if ((*it)->GetHP() <= 0)
        {
            it = enemies.erase(it);
        }
        else
        {
            ++it;
        }
    }
}

bool EnemyManager::IsGameClear() const
{
    return enemies.empty();
}
