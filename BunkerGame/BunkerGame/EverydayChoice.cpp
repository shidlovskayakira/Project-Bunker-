#include <iostream>
#include "EverydayChoice.h"
#include "GetValidInt.h"
using namespace std;


void everydayChoice(int& food, int& water, string characterTeam[], int hp[])
{
    char1Choice(food, water, characterTeam, hp);
    char2Choice(food, water, characterTeam, hp);
    char3Choice(food, water, characterTeam, hp);
}


void char1Choice(int& food, int& water, string characterTeam[], int hp[])
{
    if (hp[0] <= 0)
    {
        cout << characterTeam[0] << " выбыл из игры.\n";
        return;
    }

    int choice;

    cout << "\n" << characterTeam[0] << ", пора решить, чем подкрепиться!\n";
    cout << "1. Еда и вода (+10 HP)\n";
    cout << "2. Только еда (0 HP)\n";
    cout << "3. Только вода (0 HP)\n";
    cout << "4. Ничего (-20 HP)\n";

    while (true)
    {
        cout << "Ваш выбор: ";
        choice = getValidInt(1, 4);

        if ((choice == 1 || choice == 2) && food <= 0)
            cout << "Еды нет!\n";
        else if ((choice == 1 || choice == 3) && water <= 0)
            cout << "Воды нет!\n";
        else
            break;
    }

    if (choice == 1)
    {
        food--;
        water--;
        hp[0] += 10;
    }
    else if (choice == 2)
        food--;
    else if (choice == 3)
        water--;
    else
        hp[0] -= 20;

    if (hp[0] > 100) hp[0] = 100;
    if (hp[0] <= 0) hp[0] = 0;
}


void char2Choice(int& food, int& water, string characterTeam[], int hp[])
{
    if (hp[1] <= 0)
    {
        cout << characterTeam[1] << " выбыла из игры.\n";
        return;
    }

    int choice;

    cout << "\n" << characterTeam[1] << ", пора решить, чем подкрепиться!\n";
    cout << "1. Еда и вода (+10 HP)\n";
    cout << "2. Только еда (0 HP)\n";
    cout << "3. Только вода (0 HP)\n";
    cout << "4. Ничего (-20 HP)\n";

    while (true)
    {
        cout << "Ваш выбор: ";
        choice = getValidInt(1, 4);

        if ((choice == 1 || choice == 2) && food <= 0)
            cout << "Еды нет!\n";
        else if ((choice == 1 || choice == 3) && water <= 0)
            cout << "Воды нет!\n";
        else
            break;
    }

    if (choice == 1)
    {
        food--;
        water--;
        hp[1] += 10;
    }
    else if (choice == 2)
        food--;
    else if (choice == 3)
        water--;
    else
        hp[1] -= 20;

    if (hp[1] > 100) hp[1] = 100;
    if (hp[1] <= 0) hp[1] = 0;
}


void char3Choice(int& food, int& water, string characterTeam[], int hp[])
{
    if (hp[2] <= 0)
    {
        cout << characterTeam[2] << " выбыл из игры.\n";
        return;
    }

    int choice;

    cout << "\n" << characterTeam[2] << ", пора решить, чем подкрепиться!\n";
    cout << "1. Еда и вода (+10 HP)\n";
    cout << "2. Только еда (0 HP)\n";
    cout << "3. Только вода (0 HP)\n";
    cout << "4. Ничего (-20 HP)\n";

    while (true)
    {
        cout << "Ваш выбор: ";
        choice = getValidInt(1, 4);

        if ((choice == 1 || choice == 2) && food <= 0)
            cout << "Еды нет!\n";
        else if ((choice == 1 || choice == 3) && water <= 0)
            cout << "Воды нет!\n";
        else
            break;
    }

    if (choice == 1)
    {
        food--;
        water--;
        hp[2] += 10;
    }
    else if (choice == 2)
        food--;
    else if (choice == 3)
        water--;
    else
        hp[2] -= 20;

    if (hp[2] > 100) hp[2] = 100;
    if (hp[2] <= 0) hp[2] = 0;
}