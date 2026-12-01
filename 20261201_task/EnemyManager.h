#pragma once
#include "Enemy.h"
#include <vector>
#include <memory>

class EnemyManager
{
private:
    std::vector<std::shared_ptr<Enemy>> enemies;

public:
    void Initialize();

    void DisplayEnemies();

    std::shared_ptr<Enemy> GetEnemy(int index);

    void RemoveDefeatedEnemies();

    bool IsGameClear() const;
};
