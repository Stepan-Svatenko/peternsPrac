#include <stdio.h>
#include "items/weapon.h"
#include "items/items.h"
#include "items/range/range.h"
#include "items/melle/melle.h"
#include "character/character.h"
#include "configs/settings.h"
#include <iostream>

using namespace std;

int main(int argc, char const *argv[])

{

    GameSettings::getInstance()->difficulty = 2;

    cout << GameSettings::getInstance()->difficulty << endl;

    WeaponFactory *factory1 = new KnightFactory();
    factory1->useWeapon();

    WeaponFactory *factory2 = new ArcherFactory();
    factory2->useWeapon();
    EquipmentFactory *factory3 = new KnightFactoryEq();
    EquipmentFactory *factory4 = AbstractFactory::createEquipmentFactory(0);
    factory3->createWeapon()->attack();
    Character *char1 = CharacterFactory::create("warrior");
    CharacterBuilder *builder = new CharacterBuilder("mage");
    Character *char2 = builder->setName("Gandalf").setHealth(100).addWeapon(factory2->createWeapon()).build();
    char1->setName("Gimli");
    Character *char3 = char1->clone();
    cout << char1->name << endl;
    printf("Character %s has %d health\n", char1->name.c_str(), char1->health);
    printf("Character %s has %d health\n", char2->name.c_str(), char2->health);
    char2->weapon->attack();

    delete factory1;
    delete factory2;

    printf("Hello world");
    return 0;
}
