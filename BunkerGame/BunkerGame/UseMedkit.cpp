#include <iostream>
#include <string>
#include "UseMedkit.h"
#include "GetValidInt.h"
using namespace std;

void useMedkit(int& medkit, string characterTeam[], int hp[])
{
    if (medkit <= 0)
    {
        cout << "\n\n    Аптечек, к сожалению, нет, поэтому никого вылечить не получится...\n";
        return;
    }

    cout << "\n\n        Кому дать аптечку?\n    0 - никому\n";
    for (int i = 0; i < 3; i++)
    {
        if (hp[i] > 0)
            cout << "    " << i + 1 << ". " << characterTeam[i] << " (здоровье: " << hp[i] << ")\n";
    }

    cout << "    Ваш выбор: "; 
    int choice = getValidInt(0, 3);
    if (choice == 0)
        return;

    if (hp[choice - 1] <= 0)
    {
        cout << "    Этот персонаж погиб\n";
        return;
    }

    hp[choice - 1] += 30;
    if (hp[choice - 1] > 100)
        hp[choice - 1] = 100;
    medkit--;
    cout << "    " << characterTeam[choice - 1] << ": здоровье " << hp[choice - 1] << "\n";
}
