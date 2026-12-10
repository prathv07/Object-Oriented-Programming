#include "Quiz.h"
#include "MultipleChoiceQuestion.h"

#include <array>
#include <cctype>
#include <fstream>
#include <iostream>
#include <sstream>

bool Quiz::loadFromFile(const std::string& filename)
{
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
        std::string type;
        std::string prompt;
        std::array<std::string, 4> options;
        std::string answer;
        std::getline(parser, type, '|');
        std::getline(parser, prompt, '|');
        for (std::string& option : options) {
            std::getline(parser, option, '|');
        }
        std::getline(parser, answer, '|');

        if (type != "MC" || prompt.empty() || answer.size() != 1 ||
            answer[0] < 'A' || answer[0] > 'D') {
            std::cerr << "Error: Malformed quiz record on line " << lineNumber << '\n';
            return false;
        }

        questions.push_back(std::make_unique<MultipleChoiceQuestion>(
            prompt, options, answer[0]));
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
            std::cout << "Answer (A-D): ";
            std::getline(std::cin, answer);
            if (answer.size() != 1 ||
                std::toupper(static_cast<unsigned char>(answer[0])) < 'A' ||
                std::toupper(static_cast<unsigned char>(answer[0])) > 'D') {
                std::cout << "Invalid answer. Please enter A, B, C, or D.\n";
            }
        } while (answer.size() != 1 ||
                 std::toupper(static_cast<unsigned char>(answer[0])) < 'A' ||
                 std::toupper(static_cast<unsigned char>(answer[0])) > 'D');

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
