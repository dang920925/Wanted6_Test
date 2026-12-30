//내가 만든 헤더. 꺽새는 알 + 상태 <>
#include "Player.h"

//외부 헤더.
#include <iostream>


//진입점 (Entry Point) .
int main()
{
	Player a("knight", 5);
	Player b("healer", 10);
	a.Print();
	b.Print();

	return 0;
}