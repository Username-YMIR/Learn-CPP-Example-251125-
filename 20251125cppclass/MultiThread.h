#pragma once
#include <iostream>
#include <thread>
using namespace std;

	//멀티쓰레딩 (병렬처리)
	//cpu의 여러 코어를 활용하여 동시에 여러 작업을 수행하는 기술
	//cpu는 하나의 일만	처리할 수 있지만, 멀티쓰레딩을 통해 여러 작업을 병렬로 처리할 수 있음 
	//예: 웹 서버가 동시에 여러 클라이언트 요청을 처리할 때
	//장점: 성능 향상, 응답 시간 단축
	//단점: 동기화 문제, 디버깅 어려움
	//실행할 때 여러가지 시간값이 생김, 해당되는 쓰레드를 제어할 수 있어야 함. (우선순위를 조정할 수 있어야 함)
	//높은 순위 쓰레드의 안정성 보장

// 쓰레드가 실행할 함수
void counter(int id, int count)
{
	for (int i = 0; i < count; ++i)
	{
		cout << "Counter : " << id << "  |  has value : " << i << endl;
	}
}

int MultiThreading()
{
	// 여러 쓰레드 생성
	thread t1(counter, 1, 600);
	thread t2(counter, 2, 400);
	thread t3(counter, 3, 1000);
	thread t4(counter, 4, 800);
	thread t5(counter, 5, 300);

	t1.join(); // 메인 쓰레드가 t1이 끝날 때까지 기다림
	t2.join();
	t3.join();
	t4.join();
	t5.join();
	// 모든 쓰레드가 완료된 후 메인 쓰레드 종료

	// 실제 게임 멀티쓰레딩 사용 예
	// t1 background에서 데이터를 읽고 있고
	// t2 ui의 프로그레스가 애니메이션 o->게임의 용법 (동시에 실행하는 것 처럼 구현)
	//워커쓰레드, 렌더링 쓰레드, 메인 쓰레드 등으로 나누어 작업을 병렬로 처리 (게임 성능 향상) (언리얼)
	// 예: 물리 연산, AI 계산, 네트워크 통신 등을 별도의 쓰레드에서 처리

	return 0;
}