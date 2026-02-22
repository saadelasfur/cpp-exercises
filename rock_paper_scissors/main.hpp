/*
 * Rock-Paper-Scissors Game
 * @saadelasfur
 */

#ifndef MAIN_HPP
#define MAIN_HPP

#include <iostream>
#include <cstdlib>
#include <ctime>

class Logging {
    public:
        static void printGameIntro() {
            std::cout << "****** Rock-Paper-Scissors Game ******\n";
        }

        static void printGameOutro() {
            std::cout << "********* Thanks for playing! ********\n";
        }
};

class Utils {
    public:
        static int getRandomNumber(int range) {
            int num;

            srand(time(NULL));
            num = (rand() % range) + 1;
            return num;
        }
};

class Game {
    public:
        static void playRockPaperScissors();
        static char getPlayerMove();
        static char getComputerMove();
        static std::string getMoveLong(char move);
        static bool getReplayStatus();
        static void printGameResult(const char &player, const char &computer);
};

#endif // MAIN_HPP
