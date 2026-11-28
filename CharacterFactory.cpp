#include "CharacterFactory.h"
#include <random>
#include <algorithm>

CharacterFactory::~CharacterFactory() {
}

int CharacterFactory::vary(int base) {
    static mt19937 gen{ random_device{}() };
    int delta = max(1, base / 10);
    uniform_int_distribution<int> dist(-delta, delta);
    return max(1, base + dist(gen));
}
