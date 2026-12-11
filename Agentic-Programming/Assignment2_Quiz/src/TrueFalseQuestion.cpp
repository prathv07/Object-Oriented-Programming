#include "TrueFalseQuestion.h"

#include <cctype>
#include <iostream>
#include <utility>

TrueFalseQuestion::TrueFalseQuestion(std::string prompt, bool correctAnswer)
    : prompt(std::move(prompt)), correctAnswer(correctAnswer)
{
}

void TrueFalseQuestion::display() const
{
    std::cout << prompt << "\n"
              << "  T) True\n"
              << "  F) False\n";
}

bool TrueFalseQuestion::checkAnswer(const std::string& answer) const
{
    const char choice = static_cast<char>(std::toupper(static_cast<unsigned char>(answer[0])));
    return (choice == 'T') == correctAnswer;
}

bool TrueFalseQuestion::isValidAnswer(const std::string& answer) const
{
    if (answer.size() != 1) {
        return false;
    }
    const char choice = static_cast<char>(std::toupper(static_cast<unsigned char>(answer[0])));
    return choice == 'T' || choice == 'F';
}

std::string TrueFalseQuestion::answerPrompt() const
{
    return "Answer (T/F): ";
}
