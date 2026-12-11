#include "RPG.h"

#include <iomanip>
#include <iostream>
#include <utility>

RPG::RPG(std::string name)
    : name(std::move(name))
{
}

bool RPG::isAlive() const
{
    return hitsTaken < maxHitsTaken;
}

bool RPG::attack(RPG& opponent, std::mt19937& generator)
{
    if (!isAlive()) {
        return false;
    }

    std::uniform_real_distribution<float> distribution(0.0F, 1.0F);
    const bool hit = distribution(generator) > 0.05F * opponent.luck;
    if (hit) {
        ++opponent.hitsTaken;
    }
    return hit;
}

void RPG::defeat()
{
    hitsTaken = maxHitsTaken;
}

void RPG::resetForNextRound()
{
    hitsTaken = 0;
}

void RPG::updateExpLevel()
{
    exp += 50.0F;
    if (exp >= 100.0F) {
        ++level;
        exp -= 100.0F;
        luck += 0.1F;
    }
}

void RPG::printStats() const
{
    std::cout << std::fixed << std::setprecision(2)
              << "Name: " << name
              << " | Hits taken: " << hitsTaken
              << " | Luck: " << luck
              << " | Exp: " << exp
              << " | Level: " << level
              << " | Status: " << (isAlive() ? "Alive" : "Defeated") << '\n';
}

const std::string& RPG::getName() const
{
    return name;
}

int RPG::getHitsTaken() const
{
    return hitsTaken;
}

float RPG::getLuck() const
{
    return luck;
}

float RPG::getExp() const
{
    return exp;
}

int RPG::getLevel() const
{
    return level;
}
