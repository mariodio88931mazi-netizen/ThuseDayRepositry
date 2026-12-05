#include "EnemyManager.h"
#include <iostream>
#include <algorithm>

// “G‚ğ3‘Ì¶¬
void EnemyManager::CreateEnemies()
{
    enemies.push_back(
        std::make_unique<Enemy>("²“¡", 100)
    );

    enemies.push_back(
        std::make_unique<Enemy>("“c’†", 100)
    );

    enemies.push_back(
        std::make_unique<Enemy>("—é–Ø", 100)
    );
}

// “Gˆê——‚ğ•\¦
void EnemyManager::DisplayEnemies() const
{
    std::cout << "\n===== “Gˆê—— =====" << std::endl;

    for (int i = 0; i < enemies.size(); i++)
    {
        std::cout << i + 1 << "F";
        enemies[i]->Display();
    }

    std::cout << "==================" << std::endl;
}

// w’è‚µ‚½“G‚ğUŒ‚
bool EnemyManager::AttackEnemy(int number, int damage)
{
    // ”Ô†‚ÌŠm”F
    if (number < 1 || number > enemies.size())
    {
        std::cout << "³‚µ‚¢”Ô†‚ğ“ü—Í‚µ‚Ä‚­‚¾‚³‚¢B"
            << std::endl;
        return false;
    }

    // w’è‚µ‚½“G‚Éƒ_ƒ[ƒW
    enemies[number - 1]->TakeDamage(damage);

    // “|‚³‚ê‚½“G‚ğíœ
    RemoveDefeatedEnemies();

    return true;
}

// HP‚ª0‚Ì“G‚ğíœ
void EnemyManager::RemoveDefeatedEnemies()
{
    enemies.erase(
        std::remove_if(
            enemies.begin(),
            enemies.end(),
            [](const std::unique_ptr<Enemy>& enemy)
            {
                return enemy->GetHP() <= 0;
            }
        ),
        enemies.end()
    );
}

// “G‚ª‚¢‚È‚­‚È‚Á‚½‚©Šm”F
bool EnemyManager::IsEmpty() const
{
    return enemies.empty();
}