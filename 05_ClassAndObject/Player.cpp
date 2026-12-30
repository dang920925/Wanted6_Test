#include "Player.h"
#include "Player.h"
#include <iostream>
//Player::Player(const std::string& name, int level)
Player::Player(const char* name,  int level)
	: level(level) // <- 멤버 초기화 리스트, 생성자에서 멤버 변수 초기화 할 때 사용. 본문은 변수설정이 복잡할 때 사용. 동적할당시. 멤버 이니셜라이저.
{
	//4개 형변환
	// const_cast / static_cast / dynamic_cast - 찾아보기RTTI 와 엮여있음 / reinterpret_cast 

	//강제형변환. 이렇게 사용 절대 금지
	this->name = new char[strlen(name) + 1];
	this->name = const_cast<char*>(name);
	// 출력.
	std::cout << name << "생성 \n";
}

Player::Player(const std::string& name) {
	:name (name)
{
}

Player::~Player()
{
	std::cout << name << "소멸 \n";

	//if(name != nullptr)
	//if(nullptr != name)
	//if(!!name)
	if (name)
	{
		delete[] name;
	}
}

Player::Player(const Player& other)
	:name(other.name), level(other.level)
{
}

Player& Player::operator=(const Player& other)
{
	name = other.name;
	level = other.level;

	return *this;
}

void Player::Print()
{
	std::cout << "이름 : " << name << " | 레벨 : " << level << " | 최대 레벨 : " << maxLevel << "\n";
	//std::cout << "정보 출력\ n"; // 이거 나오는데? C++은 가능 자바 C#은 안됨. 이유는 내부 멤버의 데이터 접근이 가능해서.
}
