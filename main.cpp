#include "Player.h"
#include "Warrior.h"
#include "Magician.h"
#include "Thief.h"
#include "Archer.h"
#include <iostream>
using namespace std;

int main()
{
	string nickname;
	int choice;
	Player* player = nullptr;

	cout << "닉네임을 입력하세요 : ";
	cin >> nickname;
	cout << "<전직 시스템>" << endl;
	cout << nickname << "님, 환영합니다! \n *원하시는 직업을 선택해주세요." << endl;
	cout << "1. 전사 \n2. 마법사 \n3. 도적 \n4. 궁수 \n선택 : ";
	cin >> choice;

	switch (choice)
	{
		case 1: player = new Warrior(nickname);
			break;
		case 2: player = new Magician(nickname);
			break;
		case 3: player = new Thief(nickname);
			break;
		case 4: player = new Archer(nickname);
			break;
		default: cout << "잘못된 선택입니다." << endl;
	}

	player->attack();
	player->printPlayerStatus();
	return 0;
}