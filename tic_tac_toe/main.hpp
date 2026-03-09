/*
 * Tic-Tac-Toe Game
 * @saadelasfur
 */

#ifndef MAIN_HPP
#define MAIN_HPP

#include <iostream>
#include <cstdlib>
#include <ctime>

class Logging {
    public:
        static void printGameIntro() { std::cout << "********** Tic-Tac-Toe Game **********\n"; }
        static void printGameOutro() { std::cout << "********* Thanks for playing! ********\n"; }
};

class Utils {
    public:
        static int getRandomNumber(const int &range) {
            srand(time(NULL));
            return (rand() % range) + 1;
        }
};

class Game {
    public:
        static void printBoard();
        static void playTicTacToe();
        static void playVsComputer();
        static void playVsOpponent();
        static char getPlayerSymbol(const std::string &prompt);
        static char getOpponentSymbol(const char &playerSymbol);
        static int getPlayerMove(const std::string &prompt);
        static int getRandomMove();
        static bool isGameComplete();
        static bool checkWinner(const char &symbol);
        static bool getReplayStatus();
        static void resetBoard();
};

#endif // MAIN_HPP
