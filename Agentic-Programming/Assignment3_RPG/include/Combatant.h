#ifndef ASSIGNMENT3_COMBATANT_H
#define ASSIGNMENT3_COMBATANT_H

#include <string>

class Combatant
{
public:
    Combatant(std::string name, int maxHealth, int attackPower);
    virtual ~Combatant() = default;

    virtual int attackDamage() const = 0;
    virtual std::string roleName() const = 0;

    void takeDamage(int amount);
    void defend();
    bool isAlive() const;
    const std::string& getName() const;
    int getHealth() const;
    int getMaxHealth() const;

protected:
    std::string name;
    int health;
    int maxHealth;
    int attackPower;
    bool defending = false;
};

#endif
