#include "MultipleChoiceQuestion.h"

#include <cctype>
#include <iostream>
#include <utility>

MultipleChoiceQuestion::MultipleChoiceQuestion(std::string prompt,
                                               std::array<std::string, 4> options,
                                               char correctAnswer)
    : prompt(std::move(prompt)), options(std::move(options)), correctAnswer(correctAnswer)
{
}

void MultipleChoiceQuestion::display() const
{
    std::cout << prompt << '\n';
    for (std::size_t i = 0; i < options.size(); ++i) {
        std::cout << "  " << static_cast<char>('A' + i) << ") " << options[i] << '\n';
    }
}

bool MultipleChoiceQuestion::checkAnswer(const std::string& answer) const
{
    return answer.size() == 1 &&
           static_cast<char>(std::toupper(static_cast<unsigned char>(answer[0]))) == correctAnswer;
}

bool MultipleChoiceQuestion::isValidAnswer(const std::string& answer) const
{
    if (answer.size() != 1) {
        return false;
    }
    const char choice = static_cast<char>(std::toupper(static_cast<unsigned char>(answer[0])));
    return choice >= 'A' && choice <= 'D';
}

std::string MultipleChoiceQuestion::answerPrompt() const
{
    return "Answer (A-D): ";
}
