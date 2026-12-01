
#include <iostream>
#include "EnemyManager.h"
#include "Player.h"

int main()
{
    EnemyManager manager;
    Player player;

    // “G‚ğ¶¬
    manager.Initialize();

    while (!manager.IsGameClear())
    {
        // “Gˆê——•\¦
        manager.DisplayEnemies();

        int number;

        std::cout << "\nUŒ‚‚·‚é“G‚Ì”Ô†‚ğ“ü—ÍF";
        std::cin >> number;

        // “G‚ğæ“¾
        std::shared_ptr<Enemy> enemy =
            manager.GetEnemy(number - 1);

        if (enemy == nullptr)
        {
            std::cout << "³‚µ‚¢”Ô†‚ğ“ü—Í‚µ‚Ä‚­‚¾‚³‚¢B\n";
            continue;
        }

        // Player‚ªUŒ‚‘ÎÛ‚ğ•Û
        player.SelectTarget(enemy);

        // UŒ‚
        player.Attack();

        // Player‚ªŠ—LŒ ‚ğè•ú‚·
        player.ReleaseTarget();

        // “|‚³‚ê‚½“G‚ğŠÇ—ƒŠƒXƒg‚©‚çíœ
        manager.RemoveDefeatedEnemies();
    }

    std::cout << "\nƒQ[ƒ€ƒNƒŠƒAI\n";

    return 0;
}
