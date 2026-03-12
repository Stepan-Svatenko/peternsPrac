#include "items/armor/armor.h"
#include "items/melle/melle.h"
#include "items/range/range.h"
#include "items.h"

Weapon *KnightFactoryEq::createWeapon()
{
    return new Sword();
}

Armor *KnightFactoryEq::createArmor()
{
    return new IronArmor();
}

Weapon *ArcherFactoryEq::createWeapon()
{
    return new Bow();
}

Armor *ArcherFactoryEq::createArmor()
{
    return new LeatherArmor();
}

EquipmentFactory *AbstractFactory::createEquipmentFactory(int type)
{
    switch (type)
    {
    case 0:
        return new KnightFactoryEq();
    case 1:
        return new ArcherFactoryEq();
    default:
        return nullptr;
    }
}