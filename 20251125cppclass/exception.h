#pragma once
#include <iostream>
using namespace std;

int tryCatch()
{
	try
	{
		int x = 0;
		if (x == 0)
		{
			throw runtime_error("0으로 나눌 수 없습니다.");
		}
		cout << 10 / x << endl;
		
	}
	
	
	catch (const exception& e)
	{
		cout << "예외 발생: " << e.what() << endl;
	}
	return 0;
}