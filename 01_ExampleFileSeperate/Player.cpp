#include "Player.h"
#include "Log.h"
#include <iostream>
#include <string>


Player::Player(const std::string& namel)
    :name(name)
{
}

void Player::TakeDamage(int damage)
{
    hp -= damage;
    if (hp < 0)
    {
        hp = 0;
    }
    Log(name + " HP " + std::to_string(hp) + "/" + std::to_string(MaxHp));
}

bool Player::IsDead()
{
    return hp == 0;
}
