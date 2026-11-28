#include "EarthCharFactory.h"
#include "Mage.h"
#include "Warrior.h"

unique_ptr<Character> EarthCharFactory::createMage(const string& name) const {
    return make_unique<Mage>(name, "Земля",
        vary(110), vary(12), vary(18), vary(100), vary(25));
}

unique_ptr<Character> EarthCharFactory::createWarrior(const string& name) const {
    return make_unique<Warrior>(name, "Земля",
        vary(160), vary(22), vary(25), vary(30), vary(35));
}
