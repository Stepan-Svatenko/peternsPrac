#pragma once
#include "armor/armor.h"
#include <iostream>
// #include "items/melle/melle.h"

class Weapon
{
public:
    virtual void attack() = 0;
    virtual ~Weapon() = default;
};

class WeaponFactory
{
public:
    virtual Weapon *createWeapon() = 0;

    void useWeapon()
    {
        Weapon *w = createWeapon();
        w->attack();
        delete w;
    }

    virtual ~WeaponFactory() = default;
};