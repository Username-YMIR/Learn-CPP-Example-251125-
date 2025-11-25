#pragma once
#include <iostream>
#include <mutex>
#include <thread>
#include <vector>
using namespace std;

void worker(int& counter)
{
	
	for(int i=0; i < 10000; ++i)
	{
		counter++;
	}
}

void mutexWorker(int& counter, mutex& m)
{

	for (int i = 0; i < 10000; ++i)
	{
		m.lock(); // 뮤텍스 잠금
		counter++;
		m.unlock(); // 뮤텍스 잠금 해제
	}
}

int MutexExample()
{
	int counter = 0;

	vector<thread> workers;
	for (int i=0;i<4;i++)
	{
		// 4개의 워커 쓰레드 생성
		// 각 쓰레드는 worker 함수를 실행하며, counter를 참조로 전달
		// ref(counter): counter 변수를 참조로 전달하여 모든 쓰레드가 동일한 변수에 접근하도록 함
		// 이렇게 하면 각 쓰레드가 counter 값을 증가시킬 수 있음
		//  ref: 참조를 전달할 때 사용하는 함수
		// 예: thread t(ref(variable));
		// 결과: counter 값이 4000이 되어야 하지만, 동기화 문제로 인해 예상치 못한 값이 나올 수 있음
		workers.push_back(thread(worker, ref(counter)));
	}

	for (int i = 0; i < 4; i++)
	{
		// 모든 워커 쓰레드가 완료될 때까지 대기
		workers[i].join();
	}

	cout << "counter 최종 값: " << counter << endl;
	

	mutex m;


	for (int i = 0; i < 4; i++)
	{

		workers.push_back(thread(mutexWorker, ref(counter), ref(m)));
	}

	for (int i = 0; i < 4; i++)
	{
		// 모든 워커 쓰레드가 완료될 때까지 대기
		workers[i].join();
	}

	cout << "counter 최종 값: " << counter << endl;

	return 0;
}