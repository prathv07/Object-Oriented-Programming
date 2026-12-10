#ifndef ASSIGNMENT2_QUIZ_H
#define ASSIGNMENT2_QUIZ_H

#include "Question.h"

#include <memory>
#include <string>
#include <vector>

class Quiz
{
public:
    bool loadFromFile(const std::string& filename);
    void run() const;
    std::size_t size() const;

private:
    std::vector<std::unique_ptr<Question>> questions;
};

#endif
