#include "Battle.h"
#include "PlayerCharacter.h"
#include "EnemyCharacter.h"

#include <iostream>
#include <string>

int main()
{
    std::string playerName;
    std::cout << "Enter your character name: ";
    std::getline(std::cin, playerName);
    if (playerName.empty()) {
        playerName = "Hero";
    }

    PlayerCharacter player(playerName);
    EnemyCharacter enemy;
    Battle battle(player, enemy);
    battle.run();
    return 0;
}
