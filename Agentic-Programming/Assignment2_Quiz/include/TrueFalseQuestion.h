#ifndef ASSIGNMENT2_TRUE_FALSE_QUESTION_H
#define ASSIGNMENT2_TRUE_FALSE_QUESTION_H

#include "Question.h"

class TrueFalseQuestion : public Question
{
public:
    TrueFalseQuestion(std::string prompt, bool correctAnswer);

    void display() const override;
    bool checkAnswer(const std::string& answer) const override;
    bool isValidAnswer(const std::string& answer) const override;
    std::string answerPrompt() const override;

private:
    std::string prompt;
    bool correctAnswer;
};

#endif
