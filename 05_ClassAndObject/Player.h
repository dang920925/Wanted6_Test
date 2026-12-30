#pragma once
#include <iostream>
#include <string>

// Value Category. 로 학습하기.

//이름, 레벨, 최대 레벨 값을 가지는 클래스.


class Player
{
	//친구 등록. 친구가 프라이빗에 접근 가능해짐.
	friend class PlayerCreator; // <- PlayerCreator 클래스가 Player 클래스의 private 멤버에 접근 가능하도록 허용.

public:
	~Player();
	//Player(const std::string& name, int level);
	Player(const char* name, int level);
	//복사 생성자
	Player(const Player& other); // delete를 붙이면 복사 생성자 호출 불가. <- 복사방지. <- 복사생성자와 복사대입 연산자는 세트로 가져감.

	//이동(Move) 생성자 <- 이후에 자세히 배워봐야할 듯. 깊은복사 얕은복사에 대해서. 알아오기.
	//Player(Player&& other);

	//복사 대입 연산자. 클래스하나 복사생성자 대입연산자 3Rule
	Player& operator=(const Player& other); // <- delete를 붙이면 복사 대입 연산자 호출 불가. <- 복사방지. <- 복사생성자와 복사대입 연산자는 세트로 가져감.

	//이거까지 5Rule 이동처리까지해서. 제대로 수명관리하려면 5개가 필요.
	//Player& operator=(const Player&& other);

	//정보 출력 함수
public:
	void Print();


private:
	//std::string name;
	char* name = nullptr;
	int level = 1;
	const int maxLevel = 100;

};

//C++은 순서가 중요. 위에있으면 Player를 못읽어 옴.
//class PlayerCreator
//{
//public:
//	static Player* CreatePlayer(const std::string& name, int level)
//	{
//		return new Player(name, level);
//	}
//};