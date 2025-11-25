#pragma once
#include <iostream>
using namespace std;

int uniquePtr()
{
	//int 타입의 스마트 포인터	//동적으로 할당된 메모리
	unique_ptr<int> ptr(new int(5));
	unique_ptr<int> ptr2;

	ptr2 = move(ptr); // ptr의 소유권을 ptr2에게 이전 시킴.

	//ptr의 소유권 확인
	if (ptr.get() == nullptr)
	{
		cout << "ptr은 소유권을 가지고 있지 않습니다. (nullptr)" << endl;
	}
	else
	{
		cout << "ptr은 소유권을 가지고 있습니다." << endl;
	}

	if (ptr2.get() != nullptr)
	{
		cout << "ptr2가 ptr의 소유권을 가져왔습니다" << endl;
	}

	//메인 함수가 종료시 자동으로 메모리를 해제한다
	return 0;
}