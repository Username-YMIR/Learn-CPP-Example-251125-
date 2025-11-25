#pragma once

#include <iostream>
#include <fstream>
using namespace std;

struct Data
{
	int id;
	double value;
};

// 바이너리 읽기
// data.bin 파일에서 Data 구조체 데이터를 읽어오는 함수
int readBinaryFile()
{
	// 바이너리 파일 열기
	ifstream inFile("data.bin", ios::binary);
	if(!inFile)
	{
		cerr << "파일을 열 수 없습니다." << endl;
	}

	// 구조체 데이터 작성
	Data d;
	// 바이너리 형식으로 데이터 읽기
	inFile.read(reinterpret_cast<char*>(&d), sizeof(Data));

	cout << "ID: " << d.id << ", Value: " << d.value << endl;

	return 0;
}