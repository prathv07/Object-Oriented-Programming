#include "Combatant.h"

#include <algorithm>
#include <utility>

Combatant::Combatant(std::string name, int maxHealth, int attackPower)
    : name(std::move(name)), health(maxHealth), maxHealth(maxHealth), attackPower(attackPower)
{
}

void Combatant::takeDamage(int amount)
{
    const int reducedDamage = defending ? (amount + 1) / 2 : amount;
    health = std::max(0, health - std::max(0, reducedDamage));
    defending = false;
}

void Combatant::defend()
{
    defending = true;
}

bool Combatant::isAlive() const
{
    return health > 0;
}

const std::string& Combatant::getName() const
{
    return name;
}

int Combatant::getHealth() const
{
    return health;
}

int Combatant::getMaxHealth() const
{
    return maxHealth;
}
