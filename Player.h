#pragma once
#include <iostream>
using namespace std;

class Player
{
public : 
	Player(string nickname);
	virtual void attack()= 0 ;
	void printPlayerStatus();

	string getjob_name();
	string getnickname();
	int getlevel();
	int getHP();
	int getMP();
	int getpower();
	int getdefence();
	int getaccuracy();
	int getspeed();

	//string setnickname(string nickname);
	void setHP(int HP);
	void setMP(int MP);
	void setpower(int power);
	void setdefence(int defence);
	void setaccuracy(int accurarcy);
	void setspeed(int speed);

protected :
	string job_name;
	string nickname;
	int level;
	int HP;
	int MP;
	int power;
	int defence;
	int accuracy;
	int speed;
};

