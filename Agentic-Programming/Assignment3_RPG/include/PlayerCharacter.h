#ifndef ASSIGNMENT3_PLAYER_CHARACTER_H
#define ASSIGNMENT3_PLAYER_CHARACTER_H

#include "Combatant.h"

class PlayerCharacter : public Combatant
{
public:
    explicit PlayerCharacter(const std::string& name);

    int attackDamage() const override;
    std::string roleName() const override;
};

#endif
