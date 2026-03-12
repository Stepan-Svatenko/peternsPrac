#pragma once

class GameSettings
{
private:
    GameSettings() {};

public:
    static GameSettings *getInstance();
    int difficulty = 1;
    static GameSettings *instance;
};