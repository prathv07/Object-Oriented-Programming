#include "Game.h"
#include "InputHelper.h"

int main()
{
    const int playerCount = InputHelper::readInt(
        "Number of NPCs (2-20) [10]: ", 10, 2, 20);
    const int seed = InputHelper::readInt(
        "Random seed (0-1000000) [42]: ", 42, 0, 1000000);

    Game game(static_cast<unsigned int>(seed));
    game.generatePlayers(playerCount);
    game.gameLoop();
    game.printFinalResults();
    return 0;
}
