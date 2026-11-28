#ifndef WATERCHARFACTORY_H
#define WATERCHARFACTORY_H

#include "CharacterFactory.h"

class WaterCharFactory : public CharacterFactory {
public:
    unique_ptr<Character> createMage(const string& name) const override;
    unique_ptr<Character> createWarrior(const string& name) const override;
};

#endif
