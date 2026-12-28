#include "main.h"
using namespace std;

int main() {
	setlocale(LC_CTYPE, "Russian");

	system("mode con cols=80 lines=40");
	SetConsoleTitleA("Bunker");

    system("color 0A");
    
    //----------------------- НАЧАЛО ИГРЫ -----------------------

    int choiceInMenu = 0;
    do {
        system("cls");
        showMainMenu();

        choiceInMenu = choiceOnStart();

        switch (choiceInMenu) {
        case 1: {
            system("cls");
            StartGame();

            int day = 1, food = 0, water = 0, medkit = 0, hp[3];
            string characterTeam[3];

            descriptionCharacters(characterTeam, hp);
            resourceGeneration(food, water, medkit);

            while (day <= 10) {
                bool usedEvents[10] = { false };

                dayCount(day);
                resourceCount(food, water, medkit);
                HPCount(hp, characterTeam);
                cout << "\n\n\n                                                      ПЕРЕЙТИ К СОБЫТИЮ ДНЯ ==> \n\n\n";
                system("pause");

                eventOfDay(food, water, medkit, hp, characterTeam, usedEvents);

                system("cls");
                day--;
                dayCount(day);
                resourceCount(food, water, medkit);
                HPCount(hp, characterTeam);

                if (day - 1 == 3 || day - 1 == 6 || day - 1 == 9) {
                    goOnExpedition(food, water, medkit, characterTeam, hp);
                    //обновление
                    system("cls");
                    day--;
                    dayCount(day);
                    resourceCount(food, water, medkit);
                    HPCount(hp, characterTeam);
                }

                char1Choice(food, water, characterTeam, hp);

                //обновление
                system("cls");
                day--;
                dayCount(day);
                resourceCount(food, water, medkit);
                HPCount(hp, characterTeam);
                char2Choice(food, water, characterTeam, hp);

                //обновление
                system("cls");
                day--;
                dayCount(day);
                resourceCount(food, water, medkit);
                HPCount(hp, characterTeam);
                char3Choice(food, water, characterTeam, hp);


                //обновление
                system("cls");
                day--;
                dayCount(day);
                resourceCount(food, water, medkit);
                HPCount(hp, characterTeam);
                useMedkit(medkit, characterTeam, hp);

                //обновление
                system("cls");
                day--;
                dayCount(day);
                resourceCount(food, water, medkit);
                HPCount(hp, characterTeam);

                if (!deathOfChar(hp, characterTeam) || checkEnd(hp, day - 1, characterTeam)) {
                    break;
                }

                cout << "\n\n\n                                                   ПЕРЕЙТИ К СЛЕДУЮЩЕМУ ДНЮ ==> \n\n\n";

                system("pause");
            }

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
        if (hp[i] > 100) hp[i] = 100;

        cout << "                  " << left<< setw(20) << setfill(' ') << characterTeam[i];

        if (hp[i] > 0) {
            cout << right << setw(3) << setfill(' ') << hp[i] << " HP   [ " << setw(hp[i] / 10) << setfill(symbolHP) << symbolHP;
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