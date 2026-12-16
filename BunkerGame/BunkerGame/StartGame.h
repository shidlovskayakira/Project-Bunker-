#pragma once
#include <string>
using namespace std;

void startTextMessage(int& food, int& water, int& medkit, int& day, int hp[], string characterTeam[]);
int resourceGeneration(int food, int water, int medkit);
int dayCount(int day);