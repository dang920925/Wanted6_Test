//내부
#include <Actor/Player.h>

//외부
#include <iostream>
#include <vector> //실행하면 알아서 크기가 변하는 배열.

//WinMain() <- 알아보기. 그래픽스 인프런 DirextX11에 있음. 이거 시간되면 수업 들어보면 됨.
int main()
{
	//플레이어 배열
	std::vector<Player> playerList;


	//프로그램 루프
	//다운됨 이대로 while true 무한루프를 돌려버리면. <- 탈출조건을 만들어야함.
	while (true) 
	{
		// Todo: 탈출 조건 적용 안됨.
		//입력받기
		//입력안내
		std::cout << 
			"생성할 플레이어의 이름을 입력하세요(q로 종료): ";

		//입력처리
		std::string name;
		std::cin >> name;

		// 종료 여부 확인.
		if (name.size() == 1 && std::tolower(name[0]) == 'q')
		{
			break;
		}

		//레벨 입력.
		//콘솔 입력은 기본적으로 문자열로 추정. 그래서 바꿔줘야함.
		int level = 0;
		while (true) {
			std::string levelString;
			std::cout << "플레이어의 레벨을 입력하세요 (1이상의 숫자만 가능): ";
			std::cin >> levelString;

			//atoi() //숫자로 받아주는 함수. 
			if (level = atoi(levelString.c_str()))
			{
				break;
			}
			else {
				std::cout << "숫자만 입력 가능합니다. \n";
			}
		}
		//플레이어 생성
		//Player player(name, level);
		playerList.emplace_back(Player(name, level));
	}
	//종료되기 전에 생성된 플레이어 정보를 출력.
	std::cout << "생성된 플레이어:  \n";
	//Range Based Loop(aka: foreach)
	for (const Player& player : playerList) 
	{
	std::cout<<player;
	}
}

//.bat <- 배치프로그램 
//게임 개발은 목적 프레임을 유지하는것에 의미를 둔다. 2~3000프레임을 뽑을수 있어도 일부러 제한을 둔다. 하드웨어가 일정하게 유지하게 하기 위함. ex) GTA6 30프레임