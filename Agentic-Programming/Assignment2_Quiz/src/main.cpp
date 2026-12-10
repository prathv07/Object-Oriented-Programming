#include "Quiz.h"

#include <fstream>
#include <iostream>
#include <random>
#include <string>
#include <vector>

bool readLines(const std::string& filename, std::vector<std::string>& lines)
{
    std::ifstream input(filename);
    if (!input) {
        std::cerr << "Error: Could not open file: " << filename << '\n';
        return false;
    }

    std::string line;
    while (std::getline(input, line)) {
        if (!line.empty()) {
            lines.push_back(line);
        }
    }
    return true;
}

bool generateStudentQuestionBank()
{
    std::vector<std::string> roster;
    std::vector<std::string> questions;
    if (!readLines("data/2310_F26_Rosters.csv", roster) ||
        !readLines("data/Questions.csv", questions) || questions.empty()) {
        return false;
    }

    std::mt19937 generator(std::random_device{}());
    std::uniform_int_distribution<std::size_t> distribution(0, questions.size() - 1);
    std::ofstream output("Student_question_bank.csv");
    if (!output) {
        std::cerr << "Error: Could not create Student_question_bank.csv\n";
        return false;
    }

    for (const std::string& student : roster) {
        output << student << ',' << questions[distribution(generator)] << '\n';
    }
    std::cout << "Student_question_bank.csv was created successfully.\n";
    return true;
}

int main()
{
    Quiz quiz;
    if (!quiz.loadFromFile("data/QuizQuestions.csv")) {
        return 1;
    }

    std::string choice;
    while (true) {
        std::cout << "\n=== Assignment 2: Quiz and Question Bank ===\n"
                  << "1. Take the quiz\n"
                  << "2. Generate the student question bank\n"
                  << "3. Exit\n"
                  << "Choose an option: ";
        std::getline(std::cin, choice);

        if (choice == "1") {
            quiz.run();
        } else if (choice == "2") {
            generateStudentQuestionBank();
        } else if (choice == "3") {
            std::cout << "Goodbye.\n";
            return 0;
        } else {
            std::cout << "Invalid menu choice. Please select 1, 2, or 3.\n";
        }
    }
}
