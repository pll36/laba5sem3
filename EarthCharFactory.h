#ifndef EARTHCHARFACTORY_H
#define EARTHCHARFACTORY_H

#include "CharacterFactory.h"

class EarthCharFactory : public CharacterFactory {
public:
    unique_ptr<Character> createMage(const string& name) const override;
    unique_ptr<Character> createWarrior(const string& name) const override;
};

#endif
