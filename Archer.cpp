#include "Archer.h"
#include <iostream>
using namespace std;

Archer::Archer(string nickname) : Player(nickname)
{
	job_name = "±Ã¼ö";
	cout << "±Ã¼ö·Î ÀüÁ÷ÇÏ¿´½À´Ï´Ù." << endl;
	setaccuracy(150);
}
void Archer::attack()
{
	cout << "±Ã¼ö°¡ È°À» ½ú½À´Ï´Ù." << endl;
}
