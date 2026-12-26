#include "main.h"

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

            int day = 1, food = 0, water = 0, medkit = 0, hp[3] = { 100, 100, 0 };
            string characterTeam[3] = { "Макс", "Юля", "Андрей" };

            resourceGeneration(food, water, medkit);
            /*DescriptionCharacters(characterTeam, hp);*/

            dayCount(day);
            resourceCount(food, water, medkit);
            HPCount(hp, characterTeam);
            system("pause");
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

void dayCount(int& day) {
    system("cls");
    cout << "\n\n";
    cout << "================================================================================\n";
    cout << "                                   ДЕНЬ ";
    cout << day << "\n";
    cout << "================================================================================\n\n";
    day++;
}

void resourceCount(int& food, int& water, int& medkit) {
    cout << "      ПРИПАСЫ:        [ ЕДА: " << food << " ]        [ ВОДА: " << water << " ]        [ АПТЕЧКИ: " << medkit << " ]\n\n";
    cout << "--------------------------------------------------------------------------------\n\n\n";
}

void HPCount(int hp[], string characterTeam[]) {
    cout << "                             СОСТОЯНИЕ КОМАНДЫ: \n\n";

    deathOfChar(hp, characterTeam);
    
    char symbolHP = '+', symbolNoHP = '-';
    for (int i = 0; i < 3; i++) {
        cout << "                  " << characterTeam[i] << "\t\t";
        if (hp[i] > 0) {
            cout << hp[i] << " HP   [ " << setw(hp[i] / 10) << setfill(symbolHP) << symbolHP;
            if ((10 - hp[i] / 10) > 0) {
                cout << setw(10 - hp[i] / 10) << setfill(symbolNoHP) << symbolNoHP;
            }
            cout << " ]\n\n";
        }
        else {
            cout << " [ ПОГИБ... ]\n\n";
        }
    }
}