#pragma once
#include <iostream>
#include <windows.h>
#include <cstdlib>
#include <iomanip>
#include <string>
#include "MainMenu.h"
#include "StartGame.h"
#include "CheckEnd.h"
#include "DescriptionCharacters.h"
#include "GoOnExpedition.h"
#include "UseMedkit.h"
#include "EventOfDay.h"
#include "EverydayChoice.h"
#include "GetValidInt.h"
#include "DeathOfChar.h"
using namespace std;

void dayCount(int& day);
void resourceCount(int& food, int& water, int& medkit);
void HPCount(int hp[], string characterTeam[]);
