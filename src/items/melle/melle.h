#pragma once

#include <iostream>
#include "../weapon.h"

class Sword : public Weapon
{
public:
    void attack() override;
};

class KnightFactory : public WeaponFactory
{
public:
    Weapon *createWeapon() override;
};