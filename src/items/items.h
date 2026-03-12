#pragma once
#include "armor/armor.h"
#include "weapon.h"

class EquipmentFactory
{
public:
    virtual Armor *createArmor() = 0;
    virtual Weapon *createWeapon() = 0;
    virtual ~EquipmentFactory() = default;
};
class KnightFactoryEq : public EquipmentFactory
{
public:
    Weapon *createWeapon() override;
    Armor *createArmor() override;
};
class ArcherFactoryEq : public EquipmentFactory
{
public:
    Weapon *createWeapon() override;
    Armor *createArmor() override;
};

class AbstractFactory
{
public:
    static EquipmentFactory *createEquipmentFactory(int type);
    virtual ~AbstractFactory() = default;
};