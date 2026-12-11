#include "Battle.h"
#include "InputHelper.h"

#include <iostream>

Battle::Battle(Combatant& player, Combatant& enemy)
    : player(player), enemy(enemy)
{
}

void Battle::run()
{
    constexpr int maxTurns = 20;

    std::cout << "\n=== Assignment 3: RPG Battle ===\n";
    std::cout << player.getName() << " vs. " << enemy.getName() << '\n';

    for (int turn = 1; turn <= maxTurns && player.isAlive() && enemy.isAlive(); ++turn) {
        std::cout << "\nTurn " << turn << '\n'
                  << player.getName() << " HP: " << player.getHealth() << '/'
                  << player.getMaxHealth() << " | " << enemy.getName() << " HP: "
                  << enemy.getHealth() << '/' << enemy.getMaxHealth() << '\n';

        const char action = InputHelper::readChoice(
            "Choose action: (A)ttack or (D)efend: ", "AD");

        if (action == 'D') {
            player.defend();
            std::cout << player.getName() << " prepares to defend.\n";
        } else {
            const int damage = player.attackDamage();
            enemy.takeDamage(damage);
            std::cout << player.getName() << " attacks for " << damage << " damage.\n";
        }

        if (!enemy.isAlive()) {
            break;
        }

        const int enemyDamage = enemy.attackDamage();
        player.takeDamage(enemyDamage);
        std::cout << enemy.getName() << " attacks for " << enemyDamage
                  << " damage. " << player.getName() << " has "
                  << player.getHealth() << " HP remaining.\n";
    }

    if (player.isAlive() && !enemy.isAlive()) {
        std::cout << "Winner: " << player.getName() << "\n";
    } else if (!player.isAlive() && enemy.isAlive()) {
        std::cout << "Winner: " << enemy.getName() << "\n";
    } else {
        std::cout << "The battle reached the turn limit.\n";
    }
}
