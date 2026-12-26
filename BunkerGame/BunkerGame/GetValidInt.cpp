#include <iostream>
#include <sstream>
#include <string>
#include <stdexcept>
#include "GetValidInt.h"
using namespace std;

bool correctAnswer(int choice, int minNum, int maxNum) {
    return choice >= minNum && choice <= maxNum;
}

int getValidInt(int minNum, int maxNum) {
    string line;
    while (getline(cin, line)) {
        istringstream input(line);
        int choice;
        char extra;
        if (input >> choice && !(input >> extra) && correctAnswer(choice, minNum, maxNum)) {
            return choice;
        }
        cout << "       Введите целое число от " << minNum << " до " << maxNum << ": ";
    }
    throw runtime_error("Ввод завершён.");
}
