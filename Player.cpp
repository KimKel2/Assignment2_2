#include "Player.h"
#include <iostream>
using namespace std;

Player::Player(string nickname) {
    this-> job_name = "Beginner";
    this -> nickname = nickname;
    this-> level = 1;
    this-> HP = 100;
    this-> MP = 100;
    this-> power = 5;
    this-> defence = 5;
    this-> accuracy = 5;
    this-> speed = 5;
}
void Player::printPlayerStatus() {
    cout << "------------------------------------" << endl;
    cout << "* 현재 능력치" << endl;
    cout << "닉네임: " << nickname << endl;
    cout << "Lv. " << level << endl;
    cout << "HP: " << HP << endl;
    cout << "MP: " << MP << endl;
    cout << "공격력: " << power << endl;
    cout << "방어력: " << defence << endl;
    cout << "정확도: " << accuracy << endl;
    cout << "속도: " << speed << endl;
    cout << "------------------------------------" << endl;
}

string Player::getjob_name() 
{ 
    return job_name; 
}
string Player::getnickname() 
{ 
    return nickname; 
}
int Player::getlevel() 
{ 
    return level; 
}
int Player::getHP() 
{ 
    return HP; 
}
int Player::getMP() 
{
    return MP; 
}
int Player::getpower() 
{
    return power;
}
int Player::getdefence() 
{
    return defence;
}
int Player::getaccuracy() 
{
    return accuracy;
}
int Player::getspeed() 
{
    return speed;
}

//string setnickname(string nickname);
void Player::setHP(int HP)
{
    this->HP = HP;
}
void Player::setMP(int MP)
{
    this->MP = MP;
}
void Player::setpower(int power)
{
    this->power = power;
}
void Player::setdefence(int defence)
{
    this->defence = defence;
}
void Player::setaccuracy(int accurarcy)
{
    this->accuracy = accurarcy;
}
void Player::setspeed(int speed)
{
    this->speed = speed;
}
