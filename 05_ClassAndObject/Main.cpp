//내가 만든 헤더. 꺽새는 알 + 상태 <>
#include "Player.h"

//외부 헤더.
#include <iostream>


//진입점 (Entry Point) .
int main()
{
	//Player a("knight", 5);
	//Player b("healer", 10);
	//a.Print();
	//b.Print();

	//Player* player = nullptr; //안되는 이유
	Player* player = new Player("mick",5);
	player->Print(); // C언어로는 어떻게 바꿀 수 있을까?
	//Print(player); <- 자기 정보를 넘김. 그래서 문제가 안됨.
	player = nullptr;
	return 0;
}