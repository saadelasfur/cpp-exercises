/*
 * Number Guesser Game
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
            std::cout << "------ Number Guesser Game ------\n";
        }

        static void printGameOutro() {
            std::cout << "------ Thanks for playing! ------\n";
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

        static int readNumber(const std::string &prompt) {
            int value;

            while (true) {
                std::cout << prompt;

                if (std::cin >> value) {
                    if (value >= 0) {
                        return value;
                    }
                    std::cout << "Input must be greater than or equal to zero!\n";
                } else {
                    std::cin.clear();
                    std::cin.ignore(10000, '\n');
                    std::cout << "Invalid input!\n";
                }
            }
        }
};

class Game {
    public:
        static void playNumberGuesser();
        static bool getReplayStatus();
};

#endif // MAIN_HPP
