#include <iostream>
#include <string>
#include "DescriptionCharacters.h"
#include "GetValidInt.h"
using namespace std;

void descriptionCharacters(string characterTeam[], int hp[])
{
    characterTeam[0] = "Борис";
    characterTeam[1] = "Марина";
    characterTeam[2] = "Игорь";
    hp[0] = 100;
    hp[1] = 100;
    hp[2] = 100;

    cout << "Ваша команда:\n";
    cout << "1. Борис - военный, добывает еду\n";
    cout << "2. Марина - врач, добывает аптечки\n";
    cout << "3. Игорь - инженер, добывает воду\n";
    cout << "Здоровье каждого: 100\n";
}
