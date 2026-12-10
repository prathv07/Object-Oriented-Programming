#include "Battle.h"

#include <iostream>
#include <string>

Battle::Battle(Combatant& player, Combatant& enemy)
    : player(player), enemy(enemy)
{
}

void Battle::run()
{
    constexpr int maxTurns = 20;
    std::string action;

    std::cout << "\n=== Assignment 3: RPG Battle ===\n";
    std::cout << player.getName() << " vs. " << enemy.getName() << '\n';

    for (int turn = 1; turn <= maxTurns && player.isAlive() && enemy.isAlive(); ++turn) {
        std::cout << "\nTurn " << turn << '\n'
                  << player.getName() << " HP: " << player.getHealth() << '/'
                  << player.getMaxHealth() << " | " << enemy.getName() << " HP: "
                  << enemy.getHealth() << '/' << enemy.getMaxHealth() << '\n';

        do {
            std::cout << "Choose action: (A)ttack or (D)efend: ";
            std::getline(std::cin, action);
            if (action != "A" && action != "a" && action != "D" && action != "d") {
                std::cout << "Invalid action. Enter A or D.\n";
            }
        } while (action != "A" && action != "a" && action != "D" && action != "d");

        if (action == "D" || action == "d") {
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
