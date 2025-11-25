#pragma once
#include <iostream>
#include <exception>
using namespace std;

// 예외 처리 예제

// 사용자 정의 예외 클래스
class MyException : public exception
{
public:
	// 예외 메시지를 반환하는 what() 메서드 재정의
	const char* what() const noexcept override
	{
		//noexcept와 안정성 보장 기법
		//noexcept 키워드는 함수가 예외를 발생시키지 않는다는 것을 명시하는 데 사용됩니다. 이는 성능 최적화에 도움이 됩니다.

		return "MyException 발생";
	}
};

void safeFunction() noexcept
{
	// 이 함수는 예외를 발생시키지 않음
	cout << "안전한 함수 실행" << endl;
}

int tryCatchExceptionClass()
{
	try
	{
		throw MyException();

	}


	catch (const MyException& e)
	{
		cout << e.what() << endl;
	}
	return 0;
}