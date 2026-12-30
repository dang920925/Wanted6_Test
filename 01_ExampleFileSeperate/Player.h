#pragma once
#include <iostream>
#include "GameConfig.h";

class Player
{
public:
    Player(const std::string & name);
    ~Player() = default;

    void TakeDamage(int damage);

    bool IsDead();

private:
    std::string name;
    int hp = MaxHp;
};

