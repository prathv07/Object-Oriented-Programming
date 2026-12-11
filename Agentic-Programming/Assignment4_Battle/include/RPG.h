#ifndef ASSIGNMENT4_RPG_H
#define ASSIGNMENT4_RPG_H

#include <random>
#include <string>

class RPG
{
public:
    static constexpr int maxHitsTaken = 3;

    explicit RPG(std::string name);

    bool isAlive() const;
    bool attack(RPG& opponent, std::mt19937& generator);
    void defeat();
    void resetForNextRound();
    void updateExpLevel();
    void printStats() const;

    const std::string& getName() const;
    int getHitsTaken() const;
    float getLuck() const;
    float getExp() const;
    int getLevel() const;

private:
    std::string name;
    int hitsTaken = 0;
    float luck = 0.1F;
    float exp = 50.0F;
    int level = 1;
};

#endif
