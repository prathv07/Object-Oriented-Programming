#include "Game.h"

#include <iostream>
#include <iterator>
#include <string>

Game::Game(unsigned int seed)
    : generator(seed)
{
}

void Game::generatePlayers(int count)
{
    players.clear();
    livePlayers.clear();

    for (int i = 0; i < count; ++i) {
        players.push_back(std::make_unique<RPG>("NPC_" + std::to_string(i)));
        livePlayers.insert(i);
    }
}

int Game::selectPlayer()
{
    if (livePlayers.empty()) {
        return -1;
    }

    std::uniform_int_distribution<std::size_t> distribution(0, livePlayers.size() - 1);
    auto selected = livePlayers.begin();
    std::advance(selected, static_cast<std::ptrdiff_t>(distribution(generator)));
    return *selected;
}

void Game::endRound(RPG& winner, int loserIndex, int roundNumber)
{
    winner.resetForNextRound();
    winner.updateExpLevel();
    livePlayers.erase(loserIndex);

    std::cout << "Round " << roundNumber << " result: " << winner.getName()
              << " defeated NPC_" << loserIndex << ". "
              << livePlayers.size() << " combatants remain.\n";
}

void Game::battleRound(int roundNumber)
{
    int firstIndex = selectPlayer();
    int secondIndex = selectPlayer();

    while (secondIndex == firstIndex && livePlayers.size() > 1) {
        secondIndex = selectPlayer();
    }

    RPG& first = *players.at(firstIndex);
    RPG& second = *players.at(secondIndex);
    std::cout << "\nRound " << roundNumber << ": " << first.getName()
              << " vs. " << second.getName() << '\n';

    int turn = 0;
    while (first.isAlive() && second.isAlive() && turn < maxBattleTurns) {
        ++turn;
        const bool firstHit = first.attack(second, generator);
        std::cout << "  Turn " << turn << ": " << first.getName()
                  << (firstHit ? " hit " : " missed ") << second.getName();
        if (firstHit) {
            std::cout << " (hits taken: " << second.getHitsTaken() << ')';
        }
        std::cout << '\n';

        if (!second.isAlive()) {
            break;
        }

        const bool secondHit = second.attack(first, generator);
        std::cout << "  Turn " << turn << ": " << second.getName()
                  << (secondHit ? " hit " : " missed ") << first.getName();
        if (secondHit) {
            std::cout << " (hits taken: " << first.getHitsTaken() << ')';
        }
        std::cout << '\n';
    }

    int loserIndex = -1;
    RPG* winner = nullptr;
    if (first.isAlive() && !second.isAlive()) {
        winner = &first;
        loserIndex = secondIndex;
    } else if (second.isAlive() && !first.isAlive()) {
        winner = &second;
        loserIndex = firstIndex;
    } else {
        winner = first.getHitsTaken() <= second.getHitsTaken() ? &first : &second;
        loserIndex = winner == &first ? secondIndex : firstIndex;
        players.at(loserIndex)->defeat();
        std::cout << "  Turn limit reached; lower damage determines the winner.\n";
    }

    endRound(*winner, loserIndex, roundNumber);
}

void Game::gameLoop()
{
    int roundNumber = 1;
    while (livePlayers.size() > 1) {
        battleRound(roundNumber++);
    }

    if (!livePlayers.empty()) {
        std::cout << "\nTournament champion: " << players[*livePlayers.begin()]->getName() << '\n';
    }
}

void Game::printFinalResults() const
{
    std::cout << "\n=== Final Tournament Results ===\n";
    for (const auto& player : players) {
        player->printStats();
    }
}
