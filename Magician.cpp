#include "Magician.h"
#include <iostream>
using namespace std;

Magician::Magician(string nickname) : Player(nickname)
{
	job_name = "마법사";
	cout << "마법사로 전직하였습니다." << endl;
	setMP(150);
}
void Magician::attack()
{
	cout << "마법사가 지팡이를 휘둘렀습니다." << endl;
}
