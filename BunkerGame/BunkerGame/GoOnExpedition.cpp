#include <iostream>
#include <string>
#include <cstdlib>
#include "GoOnExpedition.h"
#include "GetValidInt.h"
using namespace std;

// вызывать на 3, 6 и 9 день
void goOnExpedition(int& food, int& water, int& medkit, string characterTeam[], int hp[])
{
    cout << "    Кого отправить на вылазку?\n";
    for (int i = 0; i < 3; i++)
    {
        if (hp[i] > 0)
            cout << "    " << i + 1 << ". " << characterTeam[i] << " (здоровье: " << hp[i] << ")\n";
    }

    int choice = getValidInt(1, 3);
    while (hp[choice - 1] <= 0)
    {
        cout << "    Этот персонаж погиб, выберите другого\n";
        choice = getValidInt(1, 3);
    }

    if (choice == 1)
    {
        int found = rand() % 3 + 2; // 2-4
        food += found;
        cout << "    " << characterTeam[0] << " принес еду: " << found << "\n";
    }
    else if (choice == 2)
    {
        int found = rand() % 2 + 1; // 1-2
        medkit += found;
        cout << "    " << characterTeam[1] << " принесла аптечки: " << found << "\n";
    }
    else
    {
        int found = rand() % 3 + 2; // 2-4
        water += found;
        cout << "    " << characterTeam[2] << " принес воду: " << found << "\n";
    }

    hp[choice - 1] -= 20;
    if (hp[choice - 1] < 0)
        hp[choice - 1] = 0;
    cout << "    Здоровье: " << hp[choice - 1] << "\n";
}
