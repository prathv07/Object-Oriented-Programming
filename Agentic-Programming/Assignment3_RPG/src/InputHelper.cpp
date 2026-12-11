#include "InputHelper.h"

#include <cctype>
#include <iostream>

std::string InputHelper::readNonEmpty(const std::string& prompt,
                                      const std::string& defaultValue)
{
    std::string value;
    std::cout << prompt;
    std::getline(std::cin, value);
    if (value.empty()) {
        return defaultValue;
    }
    return value;
}

char InputHelper::readChoice(const std::string& prompt, const std::string& choices)
{
    std::string value;
    while (true) {
        std::cout << prompt;
        std::getline(std::cin, value);
        if (value.size() == 1) {
            const char choice = static_cast<char>(
                std::toupper(static_cast<unsigned char>(value[0])));
            for (const char allowed : choices) {
                if (choice == allowed) {
                    return choice;
                }
            }
        }
        std::cout << "Invalid choice. Please select one of the displayed options.\n";
    }
}
