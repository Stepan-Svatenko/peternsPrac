#pragma once

#include "character/character.h"

class Warrior : public Character
{
public:
    Warrior() { health = 150; }
    Character *clone() override
    {
        return new Warrior(*this);
    };
};