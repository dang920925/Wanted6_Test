#include <iostream>
#include <cstring>
#include <string>
int GetStringLength(const char* string)
{
	int count = 0;
	int index = 0;
	while (true)
	{
		if (string[index] == '\0')
		{
			return count;
		}

		++count;
		++index;
	}
}

//경량 문자열.
class SimpleString
{
public:
	//생성자(초기화자) 객체를 생성할 때 호출하는 함수.
	SimpleString(const char* value) 
	{
		size_t length = strlen(value) + 1;
		data = new char[length] {}; // 초기화 습관 들여놓기.
		strcpy_s(data, length, value);
	}
	//소멸자(파괴자) 객체가 소멸될 때 호출되는 함수,
	~SimpleString()
	{
		if (data)
		{
			delete[] data;
			data = nullptr;
		}
		
	}
	
	const char* getString() const
	{
		return data;
	}

private:
	//문자 데이터 저장 변수.
	char* data = nullptr;
};

int main()
{
	int a = 10;
	char b = 65; // <- A를 저장

	//문자열 리터럴, <- 상수성을 항상 가지고있음. 변경이 불가능함.
	// Roonie\0
	const char* name = "Roonie";

	//문자배열
	char nameArray[] = "Roonie";

	//글자수 확인 
	size_t length = strlen(name);
	//int test = GetStringLength(name);
	
	//문자열을 동적할당해서 관리.
	char* nameData = nullptr;

	//동적할당(공간확보).
	nameData = new char[length + 1] {};



	//메모리 셋 <- 이 전에는 제어용으로 썼다
	//memset(nameData, 0, length + 1);

	//메모리 복사 = 문자열 복사.
	//memcpy(nameData, name, length + 1);
	strcpy_s(nameData, length + 1, name);

	//메모리 해제
	delete[] nameData;

	//경량 문자열 테스트
	SimpleString string("Ronnie Jang");
	std::cout << string.getString() << "\n";

	// STL string 
	// Fname <- 검색용 자료구조 FText <- 언어 다국어 지원을 위한 것 - 언리얼 문자열 타입
	std::string nameString = "Ronnie Jang"; //벡터형태로 씀. 좀 더 용량을 더 먹는데, 좀 더 유연하게 다루기 위해서 더 먹음.
	const char* rawString = nameString.c_str();
	std::cin.get();
}