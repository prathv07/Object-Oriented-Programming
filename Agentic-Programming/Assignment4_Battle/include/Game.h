#ifndef ASSIGNMENT4_GAME_H
#define ASSIGNMENT4_GAME_H

#include "RPG.h"

#include <memory>
#include <random>
#include <set>
#include <vector>

class Game
{
public:
    explicit Game(unsigned int seed = 42);

    void generatePlayers(int count);
    void gameLoop();
    void printFinalResults() const;

private:
    static constexpr int maxBattleTurns = 50;

    int selectPlayer();
    void battleRound(int roundNumber);
    void endRound(RPG& winner, int loserIndex, int roundNumber);

    std::vector<std::unique_ptr<RPG>> players;
    std::set<int> livePlayers;
    std::mt19937 generator;
};

#endif
