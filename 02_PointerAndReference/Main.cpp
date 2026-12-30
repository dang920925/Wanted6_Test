//#include <iostream>
////포인터/참조를 활용한 함수
//
////값복사
//void AddTen(int value)
//{
//	value += 10;
//}
//
////참조 활용
//void AddTenRef(int& value)
//{
//	value += 10;
//}
//
////포인터 활용
//void AddTenPtr(int* const value)
//{
//	//원본교체시는 레퍼런스 포인터는 원본이 없는데 생을 바랄 때 사용을 함.
//	//의도인지 실수인지 모르지만 value에 다른 값 저장 가능.
//	//value = nullptr;
//
//	//if (value == nullptr)
//	//if (nullptr == value) // -> 이렇게 쓰는게 안전하다. 실수로 =를 쓰면 nullptr이 들어가버린다.
//	if (!value) // -> 이게 어떻게 해석되는가?
//	{
//		std::cout << "포인터가 nullptr입니다.\n";
//		return;
//	}
//	*value += 10;
//}
//
//// 진입점 (Entry Point).
//// ???????
//int main()
//{
//	int health = 10;
//
//	AddTen(health);
//	std::cout << health << "\n";
//
//	AddTenRef(health);
//	std::cout << health << "\n";
//
//	//AddTenPtr(&health);
//	int* ptr = nullptr;
//	AddTenPtr(ptr);
//	std::cout << health << "\n";
//
//	//// 변수 .
//	//int number = 10;
//
//	//int number2 = 30;
//
//	////포인터 : 주소를 저장하는 변수.
//	////포인터 변수의 크기는 추정 금지. -> void일 경우 64비트일 경우 8바이트, 32비트일 경우 4바이트. 주소를 저장하기 때문이다.
//	//// 포인터 void로 할 경우, 힌트가 없어서 찾을 수 없다. 타입을 없애면 모든 변수는 다 저장 가능. 시스템적으로 쓰임.
//	//// const 두군데 부착 가능 -> 고정상수가 됨. 앞에다가 쓰면, 변경 불가능. 뒤에 붙이면 주소가 고정이 됨.
//	//// 앞에 붙이면, 포인터가 가리키는 값이 변경 불가능. 뒤에 붙이면, 포인터가 가리키는 주소가 변경 불가능.
//	////int* numberPtr = &number;
//	//// nullptr <- 윈도우에 접근을 하는 바람에 역참조가 안됨. 0번지 윈도우에 접근하는 바람에 역참조가 안됨. 0번지 윈도우에 접근하면 안됨.
//	//int*numberPtr = nullptr;
//	//numberPtr = &number2;
//	//// 역참조
//	//*numberPtr = 100;
//	////참조는 안전한 포인터라고 생각하면 된다
//	////참조 (Reference) : L-value Reference. 주소를 저장하는 변수. 포인터와 비슷하지만, 포인터는 주소를 저장하는 변수이고, 참조는 주소를 저장하는 변수가 아니다.
//	//int& numberRef = number;
//	////numberRef = number2;
//
//	////std::cout << numberRef << "\n";
//	////const int& 
//
//	////포인터와 레퍼런스의 차이점 특히 어셈블 단계에서.
//	//// 의미 없고 프로그램이 바로 종료되지 말라고 추가.
//	std::cin.get();
//}

//배열과 포인터
#include <iostream>

//배열을 전달 받아서 출력하는 함수

void Print(int* const values,int count)
{
	if (!values)
	{
		std::cout << "포인터가 nullptr입니다.\n";
		return;
	}
	//values = nullptr;
	for (int ix = 0; ix < count; ++ix)
	{
		std::cout << values[ix] << "\n";
	}
	//시도
	//auto size = sizeof(values);
	//근원적으로 배열과 포인터는 비슷하게제어가가능할 뿐 다른데
	// 컴파일러가 정보를 대할 때 배열정보를 더이상 관리하지 않고 포인터로 붕괴시켜서
	// 강제로 8바이트로 나오게 된다.
	// 배열이 아니라 포인터의 크기가 나옴. 8바이트가 나옴.
	//크기 출력.
	//std::cout << size << "\n";
}


int main()
{
	//배열
	int scores[5] = { 10, 20, 30, 40, 50 };
	scores[1] =100;
	//포인터
	//cpp는 연산자 오버로딩을 통해서 관리 가능. 체크해보기.
	int* pointer = scores;
	*(pointer + 1) = 300;

	//크기
	auto size = sizeof(scores);
	
	//원소수
	//const int count = size / sizeof(scores[0]);
	const int count = _countof(scores);
	Print(scores, count);
	// Todo: 출력 테스트 후 제거
	std::cout << size << "\n";

	std::cin.get();
	//Print(scores);
}