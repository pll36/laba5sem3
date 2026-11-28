#ifndef CHARACTER_H
#define CHARACTER_H

#include <string>

using namespace std;

// Абстрактный базовый класс всех персонажей (абстрактный продукт)
class Character {
protected:
    string name;
    string faction;
    int health;
    int attack;
    int defense;
    int mana;

public:
    Character(const string& name, const string& faction,
              int health, int attack, int defense, int mana);

    virtual ~Character();

    virtual string getClassName() const = 0;
    virtual void showInfo() const;
};

#endif
