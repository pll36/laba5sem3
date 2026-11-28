#include "Character.h"
#include <iostream>

using namespace std;

Character::Character(const string& name, const string& faction,
                     int health, int attack, int defense, int mana)
    : name(name), faction(faction), health(health),
      attack(attack), defense(defense), mana(mana) {
}

Character::~Character() {
}

void Character::showInfo() const {
    cout << "\nИмя: " << name << endl;
    cout << "Группировка: " << faction << endl;
    cout << "Класс: " << getClassName() << endl;
    cout << "Здоровье: " << health << endl;
    cout << "Атака: " << attack << endl;
    cout << "Защита: " << defense << endl;
    cout << "Мана: " << mana << endl;
}
