#include "Quiz.h"
#include "MultipleChoiceQuestion.h"
#include "TrueFalseQuestion.h"

#include <array>
#include <fstream>
#include <iostream>
#include <sstream>
#include <vector>

bool Quiz::loadFromFile(const std::string& filename)
{
    questions.clear();
    std::ifstream input(filename);
    if (!input) {
        std::cerr << "Error: Could not open quiz file: " << filename << '\n';
        return false;
    }

    std::string line;
    int lineNumber = 0;
    while (std::getline(input, line)) {
        ++lineNumber;
        if (line.empty()) {
            continue;
        }

        std::stringstream parser(line);
        std::vector<std::string> fields;
        std::string field;
        while (std::getline(parser, field, '|')) {
            fields.push_back(field);
        }

        if (fields.size() == 7 && fields[0] == "MC" && !fields[1].empty() &&
            fields[6].size() == 1 && fields[6][0] >= 'A' && fields[6][0] <= 'D') {
            std::array<std::string, 4> options{fields[2], fields[3], fields[4], fields[5]};
            questions.push_back(std::make_unique<MultipleChoiceQuestion>(
                fields[1], options, fields[6][0]));
        } else if (fields.size() == 3 && fields[0] == "TF" && !fields[1].empty() &&
                   (fields[2] == "T" || fields[2] == "F")) {
            questions.push_back(std::make_unique<TrueFalseQuestion>(
                fields[1], fields[2] == "T"));
        } else {
            std::cerr << "Error: Malformed quiz record on line " << lineNumber << '\n';
            return false;
        }
    }

    if (questions.empty()) {
        std::cerr << "Error: Quiz file contains no questions.\n";
        return false;
    }
    return true;
}

void Quiz::run() const
{
    int score = 0;
    std::string answer;

    std::cout << "\n--- Quiz ---\n";
    for (std::size_t i = 0; i < questions.size(); ++i) {
        std::cout << "\nQuestion " << (i + 1) << " of " << questions.size() << '\n';
        questions[i]->display();
        do {
            std::cout << questions[i]->answerPrompt();
            std::getline(std::cin, answer);
            if (!questions[i]->isValidAnswer(answer)) {
                std::cout << "Invalid answer. Please use the choices shown.\n";
            }
        } while (!questions[i]->isValidAnswer(answer));

        if (questions[i]->checkAnswer(answer)) {
            ++score;
            std::cout << "Correct.\n";
        } else {
            std::cout << "Incorrect.\n";
        }
    }

    std::cout << "Final score: " << score << '/' << questions.size() << "\n";
}

std::size_t Quiz::size() const
{
    return questions.size();
}
