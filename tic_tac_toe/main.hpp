/*
 * Tic-Tac-Toe Game
 * @saadelasfur
 */

#ifndef MAIN_HPP
#define MAIN_HPP

#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

namespace Logging {
    void printGameIntro() { std::cout << "********** Tic-Tac-Toe Game **********\n"; }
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
            std::cout << "\nWould you like to play again? (y/n): ";
            std::cin >> answer;
            answer = std::tolower(answer);

            if (answer == 'y')
                return true;
            else if (answer == 'n')
                return false;
            else
                std::cout << "Invalid input! Please enter 'y' or 'n'.\n";
        }
    }
}

namespace Game {
    void printBoard();
    void resetBoard();
    void playTicTacToe();
    void playVsComputer();
    void playVsOpponent();
    char getPlayerSymbol(const std::string &prompt);
    char getOpponentSymbol(const char &playerSymbol);
    int getPlayerMove(const std::string &prompt);
    int getRandomMove();
    bool isGameComplete();
    bool checkWinner(const char &symbol);
}

#endif // MAIN_HPP
