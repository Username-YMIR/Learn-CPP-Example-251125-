#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int readFile()
{
	//읽어올 파일에 정보 주입
	ifstream inFile("output.txt");
	if(!inFile)
	{
		cerr << "파일을 열 수 없습니다." << endl;
		return 1;
	}

	// 파일이 있을 경우
	//텍스트 파일에서 문자열 읽기
	string line; // 모든 문자열을 저장할 변수
	while (getline(inFile, line))
	{
		cout << line << endl; // 읽어온 문자열 출력
	}

	// 항상 파일은 사용한 후 닫기
	inFile.close();

	return 0;
}
// 결과 :
// 프로젝트 폴더에 output.txt 파일이 생성되고, 그 안에 "Hello, File I/O"라는 문자열이 저장됩니다.