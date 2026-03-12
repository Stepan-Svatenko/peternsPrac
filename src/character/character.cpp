#include <string>
#include "character.h"

#include "class/warrior/warrior.h"
#include "class/mage/mage.h"

Character *CharacterFactory::create(std::string type)
{
    if (type == "warrior")
        return new Warrior();
    if (type == "mage")
        return new Mage();
    return nullptr;
}

Character *Character::clone() { return nullptr; }

CharacterBuilder &CharacterBuilder::setHealth(int h)
{
    character->health = h;
    return *this;
}
CharacterBuilder &CharacterBuilder::setName(std::string name)
{
    character->name = name;
    return *this;
}
CharacterBuilder &CharacterBuilder::addWeapon(Weapon *weapon)
{
    character->weapon = weapon;
    return *this;
}