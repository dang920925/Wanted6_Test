#include "Vector2.h"
#include <iostream>

// Vector2를 std::cout << 에서 출력 가능하도록 연산자 오버로딩. 코드에 작성 이유를 생각해보자.
std::ostream& operator<<(std::ostream& os, const Vector2& vector)
{
	os << "(" << vector.x << ", " << vector.y << ")";
	return os;
}

//main함수만 예외로 자동으로 리턴을 해주기때문에 이렇게 써도 된다. 생략이 가능하다.
int main()
{

	Vector2 a(1.0f, 2.0f);
	Vector2 b(3.0f, 4.0f);

	Vector2 c = a + b; //<- 가능하려면 연산자 오버로딩이 가능해야함. 왜? 찾아봐야함. a.operator+(b)랑 같음.
	c = 10.f * c; // 오버로딩 보면,  앞에꺼 스칼라 뒤에 벡터라 이거밖에 안됨. 반대로하려면 하나 함수 추가해야함.
	//c = c * 10.f;
	std::cout << c << "\n";

	return 0; //잘못된 종료에 관한 것에 대해서 하기 위한 리턴으로 생각하면 됨. 이걸로 오류메세지 파악.
}