#include "Battle.h"
#include "InputHelper.h"
#include "PlayerCharacter.h"
#include "EnemyCharacter.h"

int main()
{
    const std::string playerName = InputHelper::readNonEmpty(
        "Enter your character name: ", "Hero");

    PlayerCharacter player(playerName);
    EnemyCharacter enemy;
    Battle battle(player, enemy);
    battle.run();
    return 0;
}
