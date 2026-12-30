#pragma once

#include <string>
#include <iostream>

//이름 레벨을 관리하는 플레이어 클래스.
class Player
{
public:
	Player(const std::string& name, int level);
	~Player() = default;

	//출력 함수. (연산자 오버로딩). <- 위치가 안맞음. 멤버함수? 이거 알아보자. friend는 외부함수. 친구선언했으니까 내부에서 가져다 쓰게 할 거야.로 파악하면 된다.
	//외부함수 구현하고 등록하는거 작성 가능. 즉 외부에서 생략가능. 그럼에도 불구하고 외부함수 처리한다. 이해해보기.
	friend std::ostream& operator<< (std::ostream& os, const Player& p);

private:
	//변수는 감춘다. 예외는 존재하긴함. 원칙.
	std::string name;
	int level = 1;
};

//출력을 위한 연산자 오버로딩. friend 함수끼리 가능. <- 생략가능.
//std::ostream& operator<< (std::ostream&, const Player& p);