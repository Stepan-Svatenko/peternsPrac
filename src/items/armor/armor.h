#pragma once

#include "items/armor/armor.h"
#include <iostream>
// #pragma once

class Armor
{
public:
    virtual void defend() = 0;
    virtual ~Armor() = default;
};

class LeatherArmor : public Armor
{
public:
    void defend() override
    {
        std::cout << "Leather armor block\n";
    }
};

class IronArmor : public Armor
{
public:
    void defend() override
    {
        std::cout << "Iron armor block\n";
    }
};

// class LetherArmorFactory
// {
// public:
//     LetherArmor *createArmor();
// };