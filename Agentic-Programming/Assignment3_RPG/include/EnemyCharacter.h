#ifndef ASSIGNMENT3_ENEMY_CHARACTER_H
#define ASSIGNMENT3_ENEMY_CHARACTER_H

#include "Combatant.h"

class EnemyCharacter : public Combatant
{
public:
    EnemyCharacter();

    int attackDamage() const override;
    std::string roleName() const override;
};

#endif
