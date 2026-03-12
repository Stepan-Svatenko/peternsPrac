#pragma once

#include <string>
#include <vector>

#include "items/weapon.h"

// #include "class/warrior/warrior

class Character
{
public:
    std::string name;
    Weapon *weapon;

    int health;
    virtual Character *clone() = 0;
    void setName(std::string name) { this->name = name; }
};

class CharacterFactory
{
public:
    static Character *create(std::string type);
};

class CharacterBuilder
{
private:
    Character *character;

public:
    CharacterBuilder(std::string type) { character = CharacterFactory::create(type); }

    CharacterBuilder &setName(std::string name);

    CharacterBuilder &setHealth(int h);

    CharacterBuilder &addWeapon(Weapon *weapon);

    Character *build()
    {
        return character;
    }
};