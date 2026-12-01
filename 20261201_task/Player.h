#pragma once
#include "Enemy.h"
#include <memory>

class Player
{
private:
    std::shared_ptr<Enemy> target;

public:
    void SelectTarget(std::shared_ptr<Enemy> enemy);

    void Attack();

    void ReleaseTarget();
};
