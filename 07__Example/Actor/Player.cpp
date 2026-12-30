#include "Player.h"

Player::Player(const std::string& name, int level)
	:name(name), level (level)
{
}

std::ostream& operator<<(std::ostream& os, const Player& p)
{
	os << "이름" << p.name << "레벨:" << p.level << " \n";
	return os;
}
