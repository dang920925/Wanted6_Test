//내가 만든 헤더. 꺽새는 알 + 상태 <>
#include "Player.h"

//외부 헤더.
#include <iostream>
#define _CRTDBG_MAP_ALLOC
#include <stdlib.h>
#include <crtdbg.h>


//진입점 (Entry Point) .
int main()
{
	_CrtSetDbgFlag(_CRTDBG_ALLOC_MEM_DF | _CRTDBG_LEAK_CHECK_DF);
	Player a("knight", 5);
	//Player b("healer", 10);
	//a.Print();
	//b.Print();
	////Player c(a);
	//// 복사방지를 함. <- 
	Player c = a; // <- 복사 생성자 호출. 왜냐하면 아직 완전히 생성되지 않았기 떄문에 그 전에 복사생성자가 호출이 됨.

	////복사 생성자와 복사 대입 연산자는 세트로 가져감.
	////복사생성자와 복사대입 연산자의 차이: 
	//Player d("Test", 50);
	////d = b;

	//Player* player = PlayerCreator::CreatePlayer("knight", 50);

	//delete player; // <- 소멸자 호출. 동적할당한 객체는 반드시 해제해야함. 안하면 메모리 누수 발생.
}