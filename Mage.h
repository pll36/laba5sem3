#ifndef MAGE_H
#define MAGE_H

#include "Character.h"

class Mage : public Character {
private:
    int spellPower;

public:
    Mage(const string& name, const string& faction,
         int health, int attack, int defense, int mana, int spellPower);

    string getClassName() const override;
    void showInfo() const override;
};

#endif
