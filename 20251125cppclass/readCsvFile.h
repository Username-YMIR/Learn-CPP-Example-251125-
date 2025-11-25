#pragma once
#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>

using namespace std;

// 사람 정보를 담는 구조체
struct Person
{
	string name;
	int age;
	double height;
};

int readCsvFile()
{
	ifstream inFile("data.csv");

	// 오류 처리
	if(!inFile)
	{
		cerr << "파일을 열 수 없습니다." << endl;
		return 1;
	}

	// Person 구조체 벡터 생성
	vector<Person> people;
	string line;

	//첫번째 라인은 생략
	getline(inFile, line);
	while (getline(inFile, line))
	{
		stringstream ss(line);
		string token;

		Person p;

		//name 이름
		//getline 함수를 사용하여 콤마(,)를 구분자로 문자열을 분리 
		getline(ss, p.name, ',');
		//age 나이
		getline(ss, token, ',');
		//stoi (string to int) 함수를 사용하여 문자열을 정수로 변환
		p.age = stoi(token);
		//height 키
		getline(ss, token, ',');
		//stod (string to double) 함수를 사용하여 문자열을 실수로 변환
		p.height= stod(token);

		// 벡터에 데이터 추가
		people.push_back(p);
	}

	// 읽어온 데이터 출력
	for (auto& p : people)
	{
		cout << "Name: " << p.name << ", Age: " << p.age << ", Height: " << p.height << endl;
	}

	return 0;
}