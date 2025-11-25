#pragma once
#include <iostream>
#include <memory>
using namespace std;

void MakeError(string ment)
{
	unique_ptr<int> ptr(new int(5));

	throw runtime_error(ment);
}

void RightCase()
{
	unique_ptr<int> ptr(new int(5)); // 스마트 포인터를 사용했을 때
	MakeError("올바른 예제");

	//자동으로 메모리를 해제해 메모리 누수가 발생하지 않음.
}


void WrongCase()
{
	int* ptr = new int(10); // 일반포인터를 사용했을 때

	MakeError("잘못된 메모리 해제로 인한 메모리 누수 발생");

	delete ptr;
}

void TestSmartPointError()
{
	try
	{
		WrongCase();
	}
	catch (const exception& e)
	{
		cout << "Cought exception : " << e.what() << endl;
	}
}