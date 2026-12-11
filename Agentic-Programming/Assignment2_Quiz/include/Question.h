#ifndef ASSIGNMENT2_QUESTION_H
#define ASSIGNMENT2_QUESTION_H

#include <string>

class Question
{
public:
    virtual ~Question() = default;
    virtual void display() const = 0;
    virtual bool checkAnswer(const std::string& answer) const = 0;
    virtual bool isValidAnswer(const std::string& answer) const = 0;
    virtual std::string answerPrompt() const = 0;
};

#endif
