#include "InputHelper.h"

#include <iostream>
#include <sstream>

int InputHelper::readInt(const std::string& prompt, int defaultValue,
                         int minimum, int maximum)
{
    while (true) {
        std::cout << prompt;
        std::string input;
        std::getline(std::cin, input);
        if (input.empty()) {
            return defaultValue;
        }

        std::stringstream parser(input);
        int value = 0;
        char extra = '\0';
        if ((parser >> value) && !(parser >> extra) &&
            value >= minimum && value <= maximum) {
            return value;
        }
        std::cout << "Invalid number. Enter a value from " << minimum
                  << " to " << maximum << ".\n";
    }
}
