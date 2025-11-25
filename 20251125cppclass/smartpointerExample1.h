#pragma once
#include <iostream>
using namespace std;

int ptr34()
{
	//값을 복사한 경우
	int* ptr3 = new int(10);
	cout << "ptr3의 주소값 : " << ptr3 << endl;
	cout << "ptr3의 변수값 : " << *ptr3 << endl;
	
	int* ptr4 = new int(10);
	cout << "ptr4의 주소값 : " << ptr4 << endl;
	cout << "ptr4의 변수값 : " << *ptr4 << endl;
	delete ptr3;

	cout << "ptr4의 주소값 : " << ptr4 << endl;
	cout << "ptr4의 변수값 : " << *ptr4 << endl;
	delete ptr4;
	
	return 0;
}