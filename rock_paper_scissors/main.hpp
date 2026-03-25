/*
 * Rock-Paper-Scissors Game
 * @saadelasfur
 */

#ifndef MAIN_HPP
#define MAIN_HPP

#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

namespace Logging {
    void printGameIntro() { std::cout << "****** Rock-Paper-Scissors Game ******\n"; }
    void printGameOutro() { std::cout << "********* Thanks for playing! ********\n"; }
}

namespace Utils {
    int getRandomNumber(const int &range) {
        srand(time(NULL));
        return (rand() % range) + 1;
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
    void playRockPaperScissors();
    char getPlayerMove();
    char getComputerMove();
    std::string getMoveLong(const char &move);
    void printGameResult(const char &player, const char &computer);
}

#endif // MAIN_HPP
