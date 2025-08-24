#include "Thief.h"
#include <iostream>
using namespace std;

Thief::Thief(string nickname) : Player(nickname)
{
	job_name = "도적";
	cout << "도적으로 전직하였습니다." << endl;
	setspeed(150);
}
void Thief::attack()
{
	cout << "도적이 표창을 던졌습니다." << endl;
}
