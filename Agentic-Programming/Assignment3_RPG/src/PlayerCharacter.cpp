#include "PlayerCharacter.h"

PlayerCharacter::PlayerCharacter(const std::string& name)
    : Combatant(name, 30, 8)
{
}

int PlayerCharacter::attackDamage() const
{
    return attackPower;
}

std::string PlayerCharacter::roleName() const
{
    return "Player";
}
