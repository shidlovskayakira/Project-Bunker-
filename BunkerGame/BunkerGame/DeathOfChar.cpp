#include <iostream>
#include <string>
#include "DeathOfChar.h"
using namespace std;

bool deathOfChar(int hp[], const string characterTeam[]) {
    bool alive = false;
    for (int i = 0; i < 3; i++) {
        if (hp[i] <= 0) {
            hp[i] = 0;
        } else {
            alive = true;
        }
        /*cout << characterTeam[i] << ": " << hp[i] << " HP";
        if (hp[i] == 0) {
            cout << " — выбыл";
        }
        cout << endl;*/
    }
    return alive;
}