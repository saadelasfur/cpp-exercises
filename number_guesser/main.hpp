/*
 * Number Guesser Game
 * @saadelasfur
 */

#ifndef MAIN_HPP
#define MAIN_HPP

#include <iostream>
#include <cstdlib>
#include <ctime>

namespace Logging {
    void printGameIntro() { std::cout << "------ Number Guesser Game ------\n"; }
    void printGameOutro() { std::cout << "------ Thanks for playing! ------\n"; }
}

namespace Utils {
    int getRandomNumber(const int &range) {
        srand(time(NULL));
        return (rand() % range) + 1;
    }

    int readNumber(const std::string &prompt) {
        int value;

        while (true) {
            std::cout << prompt;

            if (std::cin >> value) {
                if (value >= 0)
                    return value;
                std::cout << "Input must be greater than or equal to zero!\n";
            } else {
                std::cin.clear();
                std::cin.ignore(10000, '\n');
                std::cout << "Invalid input!\n";
            }
        }
    }

    bool getReplayStatus() {
        char answer;

        while (true) {
            std::cout << "\nDo you want to play again? (y/n): ";
            std::cin >> answer;
            answer = std::tolower(answer);

            if (answer == 'y')
                return true;
            else if (answer == 'n')
                return false;
            else
                std::cout << "Invalid input. Please enter 'y' or 'n'\n";
        }
    }
}

namespace Game {
    void playNumberGuesser();
}

#endif // MAIN_HPP
