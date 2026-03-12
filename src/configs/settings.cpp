#include "settings.h"

GameSettings *GameSettings::getInstance()
{
    if (!instance)
        instance = new GameSettings;
    return instance;
};

GameSettings *GameSettings::instance = nullptr;
