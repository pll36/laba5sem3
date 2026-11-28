#include <iostream>
#include <memory>
#include <string>
#include <limits>

#ifdef _WIN32
#include <windows.h>
#endif

#include "CharacterFactory.h"
#include "EarthCharFactory.h"
#include "WaterCharFactory.h"

using namespace std;

// Чтение целого числа из диапазона [minV, maxV] с повторным запросом при ошибке
int readChoice(int minV, int maxV) {
    int value;
    while (true) {
        cout << "Ваш выбор: ";
        if (cin >> value && value >= minV && value <= maxV) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
        if (cin.eof()) {
            cout << "\nВвод завершён." << endl;
            exit(1);
        }
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Ошибка: введите число от " << minV << " до " << maxV << "." << endl;
    }
}

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif

    unique_ptr<CharacterFactory> factory;
    unique_ptr<Character> character;

    cout << "=== СОЗДАНИЕ ПЕРСОНАЖА ===" << endl;

    cout << "\nВыберите группировку:" << endl;
    cout << "1. Земля" << endl;
    cout << "2. Вода" << endl;
    int factionChoice = readChoice(1, 2);

    if (factionChoice == 1) {
        factory = make_unique<EarthCharFactory>();
    }
    else {
        factory = make_unique<WaterCharFactory>();
    }

    cout << "\nВыберите класс персонажа:" << endl;
    cout << "1. Маг" << endl;
    cout << "2. Воин" << endl;
    int classChoice = readChoice(1, 2);

    string name;
    do {
        cout << "\nВведите имя персонажа: ";
        if (!getline(cin, name)) {
            cout << "\nВвод завершён." << endl;
            return 1;
        }
        if (name.empty()) {
            cout << "Имя не может быть пустым." << endl;
        }
    } while (name.empty());

    if (classChoice == 1) {
        character = factory->createMage(name);
    }
    else {
        character = factory->createWarrior(name);
    }

    cout << "\nПерсонаж успешно создан!" << endl;
    character->showInfo();

    return 0;
}
