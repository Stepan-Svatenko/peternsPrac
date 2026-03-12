#include "character/character.h"

class Mage : public Character
{
public:
    Mage() { health = 150; }

    Character *clone() override
    {
        return new Mage(*this);
    }
};