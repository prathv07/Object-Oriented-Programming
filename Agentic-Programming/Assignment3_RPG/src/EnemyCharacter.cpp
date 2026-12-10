#include "EnemyCharacter.h"

EnemyCharacter::EnemyCharacter()
    : Combatant("Training Goblin", 24, 5)
{
}

int EnemyCharacter::attackDamage() const
{
    return attackPower;
}

std::string EnemyCharacter::roleName() const
{
    return "Enemy";
}
