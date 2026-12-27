#include <iostream>
#include "UseMedkit.h"
#include "GetValidInt.h"
#include "DeathOfChar.h"
using namespace std;
void useMedkit(int& medkits, string characterTeam[], int hp[])
{
    if (medkits <= 0)
    {
        cout << "Аптечек нет\n";
        return;
    }

    cout << "Кому дать аптечку? 0 - никому\n";
    for (int i = 0; i < 3; i++)
    {
        if (hp[i] > 0)
            cout << i + 1 << ". " << characterTeam[i] << " (здоровье: " << hp[i] << ")\n";
    }

    int choice = getValidInt(0, 3);
    if (choice == 0)
        return;

    if (hp[choice - 1] <= 0)
    {
        cout << "Этот персонаж погиб\n";
        return;
    }

    hp[choice - 1] += 30;
    if (hp[choice - 1] > 100)
        hp[choice - 1] = 100;
    medkits--;
    cout << characterTeam[choice - 1] << ": здоровье " << hp[choice - 1] << "\n";
}
