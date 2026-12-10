#ifndef ASSIGNMENT3_BATTLE_H
#define ASSIGNMENT3_BATTLE_H

#include "Combatant.h"

class Battle
{
public:
    Battle(Combatant& player, Combatant& enemy);
    void run();

private:
    Combatant& player;
    Combatant& enemy;
};

#endif
