#include "Warrior.h"
#include <iostream>

using namespace std;

Warrior::Warrior(const string& name, const string& faction,
                 int health, int attack, int defense, int mana, int armor)
    : Character(name, faction, health, attack, defense, mana),
      armor(armor) {
}

string Warrior::getClassName() const {
    return "Воин";
}

void Warrior::showInfo() const {
    Character::showInfo();
    cout << "Броня: " << armor << endl;
}
