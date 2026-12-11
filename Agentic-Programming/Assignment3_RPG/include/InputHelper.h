#ifndef ASSIGNMENT3_INPUT_HELPER_H
#define ASSIGNMENT3_INPUT_HELPER_H

#include <string>

class InputHelper
{
public:
    static std::string readNonEmpty(const std::string& prompt,
                                    const std::string& defaultValue);
    static char readChoice(const std::string& prompt, const std::string& choices);
};

#endif
