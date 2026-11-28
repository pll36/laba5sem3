#ifndef WARRIOR_H
#define WARRIOR_H

#include "Character.h"

class Warrior : public Character {
private:
    int armor;

public:
    Warrior(const string& name, const string& faction,
            int health, int attack, int defense, int mana, int armor);

    string getClassName() const override;
    void showInfo() const override;
};

#endif
