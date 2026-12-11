#include "Game.h"

int main()
{
    Game game;
    game.generatePlayers(10);
    game.gameLoop();
    game.printFinalResults();
    return 0;
}
