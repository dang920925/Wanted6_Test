#include "Player.h"
#include <iostream>
Player::Player(const std::string& name, int level)
	: name(name), level(level) // <- 멤버 초기화 리스트, 생성자에서 멤버 변수 초기화 할 때 사용. 본문은 변수설정이 복잡할 때 사용. 동적할당시. 멤버 이니셜라이저.
{
	// 출력.
	std::cout << name << "생성 \n";
}

Player::~Player()
{
	std::cout << name << "소멸 \n";
}

void Player::Print()
{
	std::cout << "이름 : " << name << " | 레벨 : " << level << " | 최대 레벨 : " << maxLevel << "\n";
	//std::cout << "정보 출력\ n"; // 이거 나오는데? C++은 가능 자바 C#은 안됨. 이유는 내부 멤버의 데이터 접근이 가능해서.
}
