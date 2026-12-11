#ifndef ASSIGNMENT4_INPUT_HELPER_H
#define ASSIGNMENT4_INPUT_HELPER_H

#include <string>

class InputHelper
{
public:
    static int readInt(const std::string& prompt, int defaultValue,
                       int minimum, int maximum);
};

#endif
