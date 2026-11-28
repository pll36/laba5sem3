#include "Mage.h"
#include <iostream>

using namespace std;

Mage::Mage(const string& name, const string& faction,
           int health, int attack, int defense, int mana, int spellPower)
    : Character(name, faction, health, attack, defense, mana),
      spellPower(spellPower) {
}

string Mage::getClassName() const {
    return "Маг";
}

void Mage::showInfo() const {
    Character::showInfo();
    cout << "Сила заклинаний: " << spellPower << endl;
}
