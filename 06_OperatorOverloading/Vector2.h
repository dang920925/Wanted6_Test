#pragma once

//객체 (Object -> GameObject / Actor / Entity) 지향
// 1층에 오브젝트(조용호) 설명하는 책 <- 시간날 때 보기.
// 객체: 데이터와 함수를 묶은 것. 
//소프트웨어는 어떤 문제를 해결하기 위함.
//큰 문제를 절차로 나눠서 잘게 나뉜 절차를 해결함.  (C언어 방식).
//엄청 큰 문제를 여러 덩어리로 나눔. 여러 덩어리 (객체)가 서로 협력(소통)해서 해결. (객체지향)
// : 객체지향에서 가장 기본적인 것은 무엇인가요? 강사님 답: 메세지. <- 서로 소통을 해서 문제를 해결해야하기 때문에.
//메세지: 공개 메소드 (함수). public 함수.
//원칙: 공개가 필요한 것만 공개 (SOLID 패턴. 공부해보기)
//요청된 메세지를 구현하는 구체적 방법이 메소드 (private 함수).
//요청을 처리하기 위해서 필요한 데이터를 선언. (공개할 필요 없음).
// 데이터는 감추고, 필요한 정도만 공개한다.
//유니온 체크. 언리얼에서 연산자 쓰는 것 확인 유니온은 주로 수학적 코드에서 만듬. Dot,Product 내적 외적 | ^ 순서대로임.

//2차원 벡터 클래스.
class Vector2
{
public:
	float x = 0.0f;
	float y = 0.0f;

	//생성자
	Vector2(float x = 0.0f, float y = 0.0f);

	//소멸자
	~Vector2() = default;

	//덧셈 연산자 오버로딩;
	//덧셈은 2항 연산자 - 기본적으로 하나는 자기자신이라, 파라미터는 하나만.
	Vector2 operator+(const Vector2& other);

	//인덱스 연산자 오버로딩. <-  벡터라 생각해보고 만들어보기.
	//float& operator[](int index);
};

//비멤버 함수로 연산자 오버로딩. 인라인은 안쓰는데, 우선 급하게 수업진도 빠르게 나가기 위해서 씀.
inline Vector2 operator* (float scalar, const Vector2& vector)
{
	return Vector2(vector.x * scalar, vector.y * scalar);
}