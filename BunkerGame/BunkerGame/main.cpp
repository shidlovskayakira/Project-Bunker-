#include <iostream>
#include <windows.h>
#include <cstdlib>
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

int main() {
	setlocale(LC_CTYPE, "Russian");

	system("mode con cols=80 lines=40");
	SetConsoleTitleA("Bunker");
    
    //----------------------- НАЧАЛО ИГРЫ -----------------------

    int choiceInMenu = 0;
    do {
        system("cls");
        showMainMenu();

        choiceInMenu = choiceOnStart();

        switch (choiceInMenu) {
        case 1: {
            //очищение окна
            system("cls");
            StartGame();
            
            break;
        }
        case 2:
            //очищение окна
            system("cls");
            showRules();
            system("pause");
            break;
        case 3:
            return 0;
        default:
            cout << "\n   Неверный выбор! Попробуйте снова.\n";
            system("pause");
            break;
        }
    } while (choiceInMenu != 3);

    //-----------------------------------------------------------

	system("pause");
	return 0;
}