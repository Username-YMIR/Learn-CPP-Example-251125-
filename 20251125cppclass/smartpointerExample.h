#pragma once
#include <iostream>
using namespace std;

int smartpointerExample()
{
	//주소를 공유한 경우
	int* ptr = new int(10);
	cout << "ptr의 주소값 : " << ptr << endl; //주소값
	cout << "ptr의 변수값 : " << *ptr << endl; //주소값

	int* ptr2 = ptr;
	cout << "ptr2의 주소값 : " << ptr2 << endl; //주소값
	cout << "ptr2의 변수값 : " << *ptr2 << endl; //주소값

	delete ptr;

	cout << "ptr2 메모리 해제 이후 주소값 : " << ptr2 << endl;
	cout << "ptr2 메모리 해제 이후 변수값 : " << *ptr2 << endl;
	
	ptr2 = nullptr; // 할당된 주소의 원본인 ptr이 메모리에서 해제가 됐으므로 포인터 초기화 진행
	cout << "ptr2 메모리 해제 이후 주소값 : " << ptr2 << endl;
	cout << "ptr2 메모리 해제 이후 변수값 : " << *ptr2 << endl;

	//cout << "ptr 메모리 해제 이후 주소값 : " << ptr << endl; // 초기화 되지 않은 메모리를 사용하고 있음 (경고)
	//cout << "ptr 메모리 해제 이후 변수값 : " << *ptr << endl;// 값이 없으므로 런타임 오류 발생

	return 0;
}