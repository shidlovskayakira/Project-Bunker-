#pragma once
#include <string>
using namespace std;

int peopleOnExpedition(int characterTeam[]);		//выбор (на каждый третий день!), кого игрок хочет отправить на экспедицию
void goOnExpedition(int& food, int& water, int& medkits, string characterTeam[]);