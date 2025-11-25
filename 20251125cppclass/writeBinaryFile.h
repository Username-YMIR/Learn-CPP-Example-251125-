#pragma once

#include <iostream>
#include <fstream>
using namespace std;

struct Data
{
	int id;
	double value;
};

// 바이너리 쓰기
int writeBinaryFile()
{

	// 바이너리 파일 열기
	ofstream outFile("data.bin", ios::binary);
	// 오류 처리
	if (!outFile)
	{
		cerr << "파일을 열 수 없습니다." << endl;
		return 1;
	}
	// 구조체 데이터 작성
	// 구조체 Data의 인스턴스 생성 및 초기화
	// id는 1, value는 3.14로 설정
	Data dataToWrite = { 1, 3.14 };
	// 바이너리 형식으로 데이터 쓰기
	outFile.write(reinterpret_cast<const char*>(&dataToWrite), sizeof(Data));
	// 파일 닫기 (중요)
	outFile.close();

	//static_cast, const_cast, reinterpret_cast
	// reinterpret_cast: 포인터나 참조형을 다른 타입으로 변환할 때 사용
	// 예: int*를 char*로 변환할 때
	// const_cast: 객체의 상수성을 제거하거나 추가할 때 사용
	// 예: const int*를 int*로 변환할 때
	// static_cast: 기본 타입 간의 변환이나 클래스 계층 구조 내에서의 변환에 사용
	// 예: int를 double로 변환할 때
	// 결과:
	// 프로젝트 폴더에 data.bin 파일이 생성되고, 그 안에 구조체 Data의 바이너리 데이터가 저장됩니다.
	// 바이너리 파일은 텍스트 편집기로 열어도 사람이 읽을 수 없는 형식으로 저장됩니다.
	// " 쳌쳌蔟凫Ẹ䀉"
	// 바이너리 파일을 읽으려면 별도의 바이너리 읽기 코드를 작성해야 합니다.
	// 예: ifstream inFile("data.bin", ios::binary);


	return 0;
}