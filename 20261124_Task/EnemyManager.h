#pragma once
#include <vector>
#include <memory>
#include "Enemy.h"

class EnemyManager
{
private:
    // unique_ptr‚Å“G‚ğŠÇ—
    std::vector<std::unique_ptr<Enemy>> enemies;

    // HP‚ª0‚Ì“G‚ğíœ
    void RemoveDefeatedEnemies();

public:
    // “G‚ğ¶¬
    void CreateEnemies();

    // “Gˆê——‚ğ•\¦
    void DisplayEnemies() const;

    // w’è‚µ‚½“G‚ğUŒ‚
    bool AttackEnemy(int number, int damage);

    // “G‚ª‚¢‚È‚­‚È‚Á‚½‚©Šm”F
    bool IsEmpty() const;
};