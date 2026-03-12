#pragma once

class Bow : public Weapon
{
public:
    void attack() override;
};

class ArcherFactory : public WeaponFactory
{
public:
    Weapon *createWeapon() override;
};