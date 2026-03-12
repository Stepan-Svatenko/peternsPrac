#include "../weapon.h"
#include "melle.h"
#include <iostream>

void Sword::attack()
{
    std::cout << "Slash with sword\n";
}

Weapon *KnightFactory::createWeapon()
{
    return new Sword();
}