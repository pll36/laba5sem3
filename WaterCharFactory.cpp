#include "WaterCharFactory.h"
#include "Mage.h"
#include "Warrior.h"

unique_ptr<Character> WaterCharFactory::createMage(const string& name) const {
    return make_unique<Mage>(name, "Вода",
        vary(95), vary(15), vary(12), vary(140), vary(32));
}

unique_ptr<Character> WaterCharFactory::createWarrior(const string& name) const {
    return make_unique<Warrior>(name, "Вода",
        vary(135), vary(24), vary(17), vary(50), vary(22));
}
