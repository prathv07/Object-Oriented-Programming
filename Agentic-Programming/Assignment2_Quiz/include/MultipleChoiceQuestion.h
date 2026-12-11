#ifndef ASSIGNMENT2_MULTIPLE_CHOICE_QUESTION_H
#define ASSIGNMENT2_MULTIPLE_CHOICE_QUESTION_H

#include "Question.h"

#include <array>

class MultipleChoiceQuestion : public Question
{
public:
    MultipleChoiceQuestion(std::string prompt,
                           std::array<std::string, 4> options,
                           char correctAnswer);

    void display() const override;
    bool checkAnswer(const std::string& answer) const override;
    bool isValidAnswer(const std::string& answer) const override;
    std::string answerPrompt() const override;

private:
    std::string prompt;
    std::array<std::string, 4> options;
    char correctAnswer;
};

#endif
