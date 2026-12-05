#include "Game.h"
#include <iostream>
#include <limits>

// ƒQ[ƒ€ŠJn
void Game::Run()
{
    std::cout << "===== ƒQ[ƒ€ŠJn ====="
        << std::endl;

    // “G‚ğ¶¬
    enemyManager.CreateEnemies();

    // “G‚ª‘S–Å‚·‚é‚Ü‚ÅŒJ‚è•Ô‚·
    while (!enemyManager.IsEmpty())
    {
        // “Gˆê——‚ğ•\¦
        enemyManager.DisplayEnemies();

        int number;

        std::cout << "\nUŒ‚‚·‚é“G‚Ì”Ô†‚ğ“ü—Í‚µ‚Ä‚­‚¾‚³‚¢F";

        if (!(std::cin >> number))
        {
            std::cout << "”š‚ğ“ü—Í‚µ‚Ä‚­‚¾‚³‚¢B"
                << std::endl;

            std::cin.clear();
            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(),
                '\n'
            );

            continue;
        }

        // UŒ‚
        enemyManager.AttackEnemy(number, 30);
    }

    // “G‚ª‘S–Å‚µ‚½
    std::cout << "\n===== GAME CLEAR! ====="
        << std::endl;
}