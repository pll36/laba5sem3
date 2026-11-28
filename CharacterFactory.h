#ifndef CHARACTERFACTORY_H
#define CHARACTERFACTORY_H

#include "Character.h"
#include <memory>

using namespace std;

// Абстрактная фабрика: создаёт семейство персонажей одной группировки
class CharacterFactory {
protected:
    // Случайный разброс характеристики +-10% от базового значения,
    // благодаря чему у каждого созданного персонажа набор характеристик уникален
    static int vary(int base);

public:
    virtual ~CharacterFactory();

    virtual unique_ptr<Character> createMage(const string& name) const = 0;
    virtual unique_ptr<Character> createWarrior(const string& name) const = 0;
};

#endif
