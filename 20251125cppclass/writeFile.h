#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int writeFile()
{
	// 파일은 생성과 동시에 명명
	ofstream outFile("output.txt");

	if (!outFile)
	{
		cerr << "파일을 열 수 없습니다." << endl;
		return 1;
	}

	//텍스트 파일에 문자열 쓰기
	outFile << "Hello, File I/O" << endl;
	outFile.close();

	return 0;
}
// 결과 :
// 프로젝트 폴더에 output.txt 파일이 생성되고, 그 안에 "Hello, File I/O"라는 문자열이 저장됩니다.