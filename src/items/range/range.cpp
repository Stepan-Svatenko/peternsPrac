
#include "../weapon.h"
#include "range.h"

#include <iostream>

void Bow::attack()
{
    std::cout << "Shoot arrow\n";
}

Weapon *ArcherFactory::createWeapon()
{
    return new Bow();
}